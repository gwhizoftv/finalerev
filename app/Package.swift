// swift-tools-version:6.0
import PackageDescription

let package = Package(
    name: "FinaleRev",
    platforms: [.macOS(.v14)],
    products: [
        .library(name: "MusxKit", targets: ["MusxKit"]),
        .executable(name: "FinaleRev", targets: ["FinaleRev"]),
        .executable(name: "musx-inventory", targets: ["musx-inventory"]),
    ],
    targets: [
        .target(name: "MusxKit"),
        .executableTarget(name: "FinaleRev", dependencies: ["MusxKit"]),
        .executableTarget(name: "musx-inventory", dependencies: ["MusxKit"]),
        .testTarget(name: "MusxKitTests", dependencies: ["MusxKit"]),
    ]
)
