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

// Function: sub_001A1D40
// Address: 0x1a1d40 - 0x1a1e50
void sub_001A1D40_0x1a1d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1D40_0x1a1d40");
#endif

    switch (ctx->pc) {
        case 0x1a1da0u: goto label_1a1da0;
        case 0x1a1da8u: goto label_1a1da8;
        case 0x1a1db4u: goto label_1a1db4;
        case 0x1a1dd0u: goto label_1a1dd0;
        case 0x1a1ddcu: goto label_1a1ddc;
        case 0x1a1df4u: goto label_1a1df4;
        case 0x1a1e30u: goto label_1a1e30;
        default: break;
    }

    ctx->pc = 0x1a1d40u;

    // 0x1a1d40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a1d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a1d44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a1d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a1d48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a1d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a1d4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a1d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a1d50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a1d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a1d54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1a1d54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1d58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a1d5c: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x1a1d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1a1d60: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x1a1d60u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a1d64: 0x8c930048  lw          $s3, 0x48($a0)
    ctx->pc = 0x1a1d64u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1a1d68: 0x92240003  lbu         $a0, 0x3($s1)
    ctx->pc = 0x1a1d68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x1a1d6c: 0x28810003  slti        $at, $a0, 0x3
    ctx->pc = 0x1a1d6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a1d70: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A1D70u;
    {
        const bool branch_taken_0x1a1d70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1d70) {
            ctx->pc = 0x1A1DA0u;
            goto label_1a1da0;
        }
    }
    ctx->pc = 0x1A1D78u;
    // 0x1a1d78: 0x9f839ba8  lwu         $v1, -0x6458($gp)
    ctx->pc = 0x1a1d78u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 28), 4294941608)));
    // 0x1a1d7c: 0x41180  sll         $v0, $a0, 6
    ctx->pc = 0x1a1d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1a1d80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a1d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a1d84: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a1d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a1d88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a1d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a1d8c: 0x212c0  sll         $v0, $v0, 11
    ctx->pc = 0x1a1d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x1a1d90: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x1a1d90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x1a1d94: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1a1d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1a1d98: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A1D98u;
    {
        const bool branch_taken_0x1a1d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D98u;
        // 0x1a1d9c: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d98) {
            ctx->pc = 0x1A1DB4u;
            goto label_1a1db4;
        }
    }
    ctx->pc = 0x1A1DA0u;
label_1a1da0:
    // 0x1a1da0: 0xc06ae4c  jal         func_1AB930
    ctx->pc = 0x1A1DA0u;
    SET_GPR_U32(ctx, 31, 0x1A1DA8u);
    ctx->pc = 0x1AB930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB930u, 0x1A1DA0u, 0x1A1DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1DA8u;
label_1a1da8:
    // 0x1a1da8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1a1da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1dac: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1A1DACu;
    SET_GPR_U32(ctx, 31, 0x1A1DB4u);
    ctx->pc = 0x1A1DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1DACu;
    // 0x1a1db0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1A1DACu, 0x1A1DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1DB4u;
label_1a1db4:
    // 0x1a1db4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1a1db4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x1a1db8: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x1a1db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x1a1dbc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1a1dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1a1dc0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1a1dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1a1dc4: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x1a1dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1a1dc8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A1DC8u;
    SET_GPR_U32(ctx, 31, 0x1A1DD0u);
    ctx->pc = 0x1A1DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1DC8u;
    // 0x1a1dcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A1DC8u, 0x1A1DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1DD0u;
label_1a1dd0:
    // 0x1a1dd0: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x1a1dd0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1a1dd4: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1A1DD4u;
    SET_GPR_U32(ctx, 31, 0x1A1DDCu);
    ctx->pc = 0x1A1DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1DD4u;
    // 0x1a1dd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1A1DD4u, 0x1A1DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1DDCu;
label_1a1ddc:
    // 0x1a1ddc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a1ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a1de0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1a1de0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a1de4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1A1DE4u;
    {
        const bool branch_taken_0x1a1de4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1DE4u;
        // 0x1a1de8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1de4) {
            ctx->pc = 0x1A1E20u;
            goto label_1a1e20;
        }
    }
    ctx->pc = 0x1A1DECu;
    // 0x1a1dec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a1decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1df0: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x1a1df0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a1df4:
    // 0x1a1df4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a1df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a1df8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1a1df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a1dfc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a1dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a1e00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a1e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a1e04: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1a1e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1a1e08: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x1a1e08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x1a1e0c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a1e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a1e10: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x1a1e10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a1e14: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A1E14u;
    {
        const bool branch_taken_0x1a1e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E14u;
        // 0x1a1e18: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1e14) {
            ctx->pc = 0x1A1DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1df4;
        }
    }
    ctx->pc = 0x1A1E1Cu;
    // 0x1a1e1c: 0x0  nop
    ctx->pc = 0x1a1e1cu;
    // NOP
label_1a1e20:
    // 0x1a1e20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a1e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1e24: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x1a1e24u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a1e28: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A1E28u;
    SET_GPR_U32(ctx, 31, 0x1A1E30u);
    ctx->pc = 0x1A1E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1E28u;
    // 0x1a1e2c: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A1E28u, 0x1A1E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E30u;
label_1a1e30:
    // 0x1a1e30: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a1e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a1e34: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a1e34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a1e38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a1e38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a1e3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a1e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1e40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1e40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1e44: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E44u;
        // 0x1a1e48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1E4Cu;
    // 0x1a1e4c: 0x0  nop
    ctx->pc = 0x1a1e4cu;
    // NOP
    ctx->pc = 0x1a1e50u;
}
