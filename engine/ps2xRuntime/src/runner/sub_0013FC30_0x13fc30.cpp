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

// Function: sub_0013FC30
// Address: 0x13fc30 - 0x13fce0
void sub_0013FC30_0x13fc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FC30_0x13fc30");
#endif

    switch (ctx->pc) {
        case 0x13fcbcu: goto label_13fcbc;
        default: break;
    }

    ctx->pc = 0x13fc30u;

    // 0x13fc30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13fc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13fc34: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13fc34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13fc38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13fc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13fc3c: 0x3c0a6c04  lui         $t2, 0x6C04
    ctx->pc = 0x13fc3cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)27652 << 16));
    // 0x13fc40: 0x8c4d0940  lw          $t5, 0x940($v0)
    ctx->pc = 0x13fc40u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x4E0940u));
    // 0x13fc44: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x13fc44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
    // 0x13fc48: 0x8f8c9b18  lw          $t4, -0x64E8($gp)
    ctx->pc = 0x13fc48u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941464)));
    // 0x13fc4c: 0x3c086c01  lui         $t0, 0x6C01
    ctx->pc = 0x13fc4cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)27649 << 16));
    // 0x13fc50: 0x3c090400  lui         $t1, 0x400
    ctx->pc = 0x13fc50u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1024 << 16));
    // 0x13fc54: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x13fc54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13fc58: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x13fc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x13fc5c: 0x1aa6825  or          $t5, $t5, $t2
    ctx->pc = 0x13fc5cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 10));
    // 0x13fc60: 0x344b0004  ori         $t3, $v0, 0x4
    ctx->pc = 0x13fc60u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x13fc64: 0x346a0016  ori         $t2, $v1, 0x16
    ctx->pc = 0x13fc64u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22);
    // 0x13fc68: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x13fc68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x13fc6c: 0xacab0000  sw          $t3, 0x0($a1)
    ctx->pc = 0x13fc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 11));
    // 0x13fc70: 0x25830540  addiu       $v1, $t4, 0x540
    ctx->pc = 0x13fc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 1344));
    // 0x13fc74: 0x34470101  ori         $a3, $v0, 0x101
    ctx->pc = 0x13fc74u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x13fc78: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x13fc78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x13fc7c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13fc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13fc80: 0xaca70008  sw          $a3, 0x8($a1)
    ctx->pc = 0x13fc80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 7));
    // 0x13fc84: 0xacad000c  sw          $t5, 0xC($a1)
    ctx->pc = 0x13fc84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 13));
    // 0x13fc88: 0xdc4b0940  ld          $t3, 0x940($v0)
    ctx->pc = 0x13fc88u;
    SET_GPR_U64(ctx, 11, FAST_READ64(0x4E0940u));
    // 0x13fc8c: 0xc4800050  lwc1        $f0, 0x50($a0)
    ctx->pc = 0x13fc8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13fc90: 0x65620004  daddiu      $v0, $t3, 0x4
    ctx->pc = 0x13fc90u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 11) + (int64_t)(int32_t)4);
    // 0x13fc94: 0x24a40010  addiu       $a0, $a1, 0x10
    ctx->pc = 0x13fc94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x13fc98: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13fc98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13fc9c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x13fc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x13fca0: 0xb103c  dsll32      $v0, $t3, 0
    ctx->pc = 0x13fca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
    // 0x13fca4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13fca4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13fca8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13fca8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13fcac: 0x684025  or          $t0, $v1, $t0
    ctx->pc = 0x13fcacu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x13fcb0: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13fcb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x13fcb4: 0xc04ff68  jal         func_13FDA0
    ctx->pc = 0x13FCB4u;
    SET_GPR_U32(ctx, 31, 0x13FCBCu);
    ctx->pc = 0x13FCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FCB4u;
    // 0x13fcb8: 0x494825  or          $t1, $v0, $t1 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDA0u, 0x13FCB4u, 0x13FCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FCBCu;
label_13fcbc:
    // 0x13fcbc: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13fcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13fcc0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13fcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13fcc4: 0xdc840940  ld          $a0, 0x940($a0)
    ctx->pc = 0x13fcc4u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x4E0940u));
    // 0x13fcc8: 0x38840200  xori        $a0, $a0, 0x200
    ctx->pc = 0x13fcc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)512);
    // 0x13fccc: 0xfc640940  sd          $a0, 0x940($v1)
    ctx->pc = 0x13fcccu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4E0940u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4E0940u, _value); } while (0);
    // 0x13fcd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13fcd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13fcd4: 0x3e00008  jr          $ra
    ctx->pc = 0x13FCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FCD4u;
        // 0x13fcd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FCDCu;
    // 0x13fcdc: 0x0  nop
    ctx->pc = 0x13fcdcu;
    // NOP
    ctx->pc = 0x13fce0u;
}
