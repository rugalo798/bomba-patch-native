#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001992E0
// Address: 0x1992e0 - 0x199420
void sub_001992E0_0x1992e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001992E0_0x1992e0");
#endif

    switch (ctx->pc) {
        case 0x199308u: goto label_199308;
        case 0x1993d0u: goto label_1993d0;
        default: break;
    }

    ctx->pc = 0x1992e0u;

    // 0x1992e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1992e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1992e4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1992e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1992e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1992e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1992ec: 0x8c63fd60  lw          $v1, -0x2A0($v1)
    ctx->pc = 0x1992ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x1992f0: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x1992F0u;
    {
        const bool branch_taken_0x1992f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1992f0) {
            ctx->pc = 0x199410u;
            goto label_199410;
        }
    }
    ctx->pc = 0x1992F8u;
    // 0x1992f8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1992f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1992fc: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x1992fcu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x199300: 0xc053d08  jal         func_14F420
    ctx->pc = 0x199300u;
    SET_GPR_U32(ctx, 31, 0x199308u);
    ctx->pc = 0x199304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199300u;
    // 0x199304: 0x240500e4  addiu       $a1, $zero, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x199300u, 0x199308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199308u;
label_199308:
    // 0x199308: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x199308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19930c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19930cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199310: 0xac82fd60  sw          $v0, -0x2A0($a0)
    ctx->pc = 0x199310u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD60u, _value); } while (0);
    // 0x199314: 0x3c0b0050  lui         $t3, 0x50
    ctx->pc = 0x199314u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)80 << 16));
    // 0x199318: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x199318u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x19931c: 0x240e0063  addiu       $t6, $zero, 0x63
    ctx->pc = 0x19931cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x199320: 0x8c6ffd60  lw          $t7, -0x2A0($v1)
    ctx->pc = 0x199320u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x199324: 0x3c0a0050  lui         $t2, 0x50
    ctx->pc = 0x199324u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)80 << 16));
    // 0x199328: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x199328u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19932c: 0x3c090050  lui         $t1, 0x50
    ctx->pc = 0x19932cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)80 << 16));
    // 0x199330: 0x240c00ff  addiu       $t4, $zero, 0xFF
    ctx->pc = 0x199330u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x199334: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x199334u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x199338: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x199338u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x19933c: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x19933cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x199340: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x199340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x199344: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x199344u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x199348: 0xa1e00001  sb          $zero, 0x1($t7)
    ctx->pc = 0x199348u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x19934c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x19934cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199350: 0x8d6bfd60  lw          $t3, -0x2A0($t3)
    ctx->pc = 0x199350u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x199354: 0xa56e000c  sh          $t6, 0xC($t3)
    ctx->pc = 0x199354u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 12), (uint16_t)GPR_U32(ctx, 14));
    // 0x199358: 0x8d4afd60  lw          $t2, -0x2A0($t2)
    ctx->pc = 0x199358u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x19935c: 0xa54d000e  sh          $t5, 0xE($t2)
    ctx->pc = 0x19935cu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 14), (uint16_t)GPR_U32(ctx, 13));
    // 0x199360: 0x8d29fd60  lw          $t1, -0x2A0($t1)
    ctx->pc = 0x199360u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x199364: 0xa12c0010  sb          $t4, 0x10($t1)
    ctx->pc = 0x199364u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 16), (uint8_t)GPR_U32(ctx, 12));
    // 0x199368: 0x8d08fd60  lw          $t0, -0x2A0($t0)
    ctx->pc = 0x199368u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x19936c: 0xa10c0011  sb          $t4, 0x11($t0)
    ctx->pc = 0x19936cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 17), (uint8_t)GPR_U32(ctx, 12));
    // 0x199370: 0x8ce7fd60  lw          $a3, -0x2A0($a3)
    ctx->pc = 0x199370u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x199374: 0xa0ec0012  sb          $t4, 0x12($a3)
    ctx->pc = 0x199374u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 18), (uint8_t)GPR_U32(ctx, 12));
    // 0x199378: 0x8cc6fd60  lw          $a2, -0x2A0($a2)
    ctx->pc = 0x199378u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x19937c: 0xa0c00013  sb          $zero, 0x13($a2)
    ctx->pc = 0x19937cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x199380: 0x8ca5fd60  lw          $a1, -0x2A0($a1)
    ctx->pc = 0x199380u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x199384: 0xaca00018  sw          $zero, 0x18($a1)
    ctx->pc = 0x199384u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
    // 0x199388: 0x8c84fd60  lw          $a0, -0x2A0($a0)
    ctx->pc = 0x199388u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD60u));
    // 0x19938c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x19938cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x199390: 0xc4a79f80  lwc1        $f7, -0x6080($a1)
    ctx->pc = 0x199390u;
    { uint32_t bits = FAST_READ32(0x379F80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x199394: 0x2486001c  addiu       $a2, $a0, 0x1C
    ctx->pc = 0x199394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x199398: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x199398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x19939c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x19939cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1993a0: 0xc4869f84  lwc1        $f6, -0x607C($a0)
    ctx->pc = 0x1993a0u;
    { uint32_t bits = FAST_READ32(0x379F84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1993a4: 0xc4a59f88  lwc1        $f5, -0x6078($a1)
    ctx->pc = 0x1993a4u;
    { uint32_t bits = FAST_READ32(0x379F88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1993a8: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1993a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1993ac: 0xc4849f8c  lwc1        $f4, -0x6074($a0)
    ctx->pc = 0x1993acu;
    { uint32_t bits = FAST_READ32(0x379F8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1993b0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1993b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1993b4: 0xc4a39f90  lwc1        $f3, -0x6070($a1)
    ctx->pc = 0x1993b4u;
    { uint32_t bits = FAST_READ32(0x379F90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1993b8: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1993b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1993bc: 0xc4829f94  lwc1        $f2, -0x606C($a0)
    ctx->pc = 0x1993bcu;
    { uint32_t bits = FAST_READ32(0x379F94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1993c0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1993c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1993c4: 0xc4a19f98  lwc1        $f1, -0x6068($a1)
    ctx->pc = 0x1993c4u;
    { uint32_t bits = FAST_READ32(0x379F98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1993c8: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1993c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1993cc: 0xc4809f9c  lwc1        $f0, -0x6064($a0)
    ctx->pc = 0x1993ccu;
    { uint32_t bits = FAST_READ32(0x379F9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1993d0:
    // 0x1993d0: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x1993d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x1993d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1993d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1993d8: 0xe4c70014  swc1        $f7, 0x14($a2)
    ctx->pc = 0x1993d8u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 20), bits); }
    // 0x1993dc: 0x2c640002  sltiu       $a0, $v1, 0x2
    ctx->pc = 0x1993dcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1993e0: 0xe4c60018  swc1        $f6, 0x18($a2)
    ctx->pc = 0x1993e0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 24), bits); }
    // 0x1993e4: 0xacc00020  sw          $zero, 0x20($a2)
    ctx->pc = 0x1993e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 0));
    // 0x1993e8: 0xe4c5002c  swc1        $f5, 0x2C($a2)
    ctx->pc = 0x1993e8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 44), bits); }
    // 0x1993ec: 0xe4c40030  swc1        $f4, 0x30($a2)
    ctx->pc = 0x1993ecu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 48), bits); }
    // 0x1993f0: 0xacc00038  sw          $zero, 0x38($a2)
    ctx->pc = 0x1993f0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 56), GPR_U32(ctx, 0));
    // 0x1993f4: 0xe4c30044  swc1        $f3, 0x44($a2)
    ctx->pc = 0x1993f4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 68), bits); }
    // 0x1993f8: 0xe4c20048  swc1        $f2, 0x48($a2)
    ctx->pc = 0x1993f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 72), bits); }
    // 0x1993fc: 0xacc00050  sw          $zero, 0x50($a2)
    ctx->pc = 0x1993fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 80), GPR_U32(ctx, 0));
    // 0x199400: 0xe4c1005c  swc1        $f1, 0x5C($a2)
    ctx->pc = 0x199400u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 92), bits); }
    // 0x199404: 0xe4c00060  swc1        $f0, 0x60($a2)
    ctx->pc = 0x199404u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 96), bits); }
    // 0x199408: 0x1480fff1  bnez        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x199408u;
    {
        const bool branch_taken_0x199408 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x19940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199408u;
        // 0x19940c: 0x24c60064  addiu       $a2, $a2, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199408) {
            ctx->pc = 0x1993D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1993d0;
        }
    }
    ctx->pc = 0x199410u;
label_199410:
    // 0x199410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199414: 0x3e00008  jr          $ra
    ctx->pc = 0x199414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199414u;
        // 0x199418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19941Cu;
    // 0x19941c: 0x0  nop
    ctx->pc = 0x19941cu;
    // NOP
    ctx->pc = 0x199420u;
}
