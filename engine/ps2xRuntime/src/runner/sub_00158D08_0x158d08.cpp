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

// Function: sub_00158D08
// Address: 0x158d08 - 0x158dd0
void sub_00158D08_0x158d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158D08_0x158d08");
#endif

    switch (ctx->pc) {
        case 0x158d38u: goto label_158d38;
        case 0x158d44u: goto label_158d44;
        case 0x158d70u: goto label_158d70;
        case 0x158d88u: goto label_158d88;
        case 0x158d9cu: goto label_158d9c;
        case 0x158db0u: goto label_158db0;
        default: break;
    }

    ctx->pc = 0x158d08u;

    // 0x158d08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158d0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x158d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x158d10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158d14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158d18: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x158d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158d1c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x158d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x158d20: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x158d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x158d24: 0x82020001  lb          $v0, 0x1($s0)
    ctx->pc = 0x158d24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x158d28: 0x54430012  bnel        $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x158D28u;
    {
        const bool branch_taken_0x158d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x158d28) {
            ctx->pc = 0x158D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158D28u;
            // 0x158d2c: 0x82110003  lb          $s1, 0x3($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158D74u;
            goto label_158d74;
        }
    }
    ctx->pc = 0x158D30u;
    // 0x158d30: 0xc057a14  jal         func_15E850
    ctx->pc = 0x158D30u;
    SET_GPR_U32(ctx, 31, 0x158D38u);
    ctx->pc = 0x158D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158D30u;
    // 0x158d34: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E850u, 0x158D30u, 0x158D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158D38u;
label_158d38:
    // 0x158d38: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x158d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x158d3c: 0xc057a3e  jal         func_15E8F8
    ctx->pc = 0x158D3Cu;
    SET_GPR_U32(ctx, 31, 0x158D44u);
    ctx->pc = 0x158D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158D3Cu;
    // 0x158d40: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E8F8u, 0x158D3Cu, 0x158D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158D44u;
label_158d44:
    // 0x158d44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x158d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158d48: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x158d48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x158d4c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x158d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x158d50: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x158d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x158d54: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x158d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x158d58: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x158d58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x158d5c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x158d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x158d60: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x158D60u;
    {
        const bool branch_taken_0x158d60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x158D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158D60u;
        // 0x158d64: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158d60) {
            ctx->pc = 0x158D70u;
            goto label_158d70;
        }
    }
    ctx->pc = 0x158D68u;
    // 0x158d68: 0xc05610a  jal         func_158428
    ctx->pc = 0x158D68u;
    SET_GPR_U32(ctx, 31, 0x158D70u);
    ctx->pc = 0x158D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158D68u;
    // 0x158d6c: 0xae050014  sw          $a1, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158428u, 0x158D68u, 0x158D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158D70u;
label_158d70:
    // 0x158d70: 0x82110003  lb          $s1, 0x3($s0)
    ctx->pc = 0x158d70u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
label_158d74:
    // 0x158d74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x158d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158d78: 0x56220010  bnel        $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x158D78u;
    {
        const bool branch_taken_0x158d78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x158d78) {
            ctx->pc = 0x158D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158D78u;
            // 0x158d7c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158DBCu;
            goto label_158dbc;
        }
    }
    ctx->pc = 0x158D80u;
    // 0x158d80: 0xc057a14  jal         func_15E850
    ctx->pc = 0x158D80u;
    SET_GPR_U32(ctx, 31, 0x158D88u);
    ctx->pc = 0x158D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158D80u;
    // 0x158d84: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E850u, 0x158D80u, 0x158D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158D88u;
label_158d88:
    // 0x158d88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x158d88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158d8c: 0x5651000b  bnel        $s2, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x158D8Cu;
    {
        const bool branch_taken_0x158d8c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x158d8c) {
            ctx->pc = 0x158D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158D8Cu;
            // 0x158d90: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158DBCu;
            goto label_158dbc;
        }
    }
    ctx->pc = 0x158D94u;
    // 0x158d94: 0xc057a3e  jal         func_15E8F8
    ctx->pc = 0x158D94u;
    SET_GPR_U32(ctx, 31, 0x158D9Cu);
    ctx->pc = 0x158D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158D94u;
    // 0x158d98: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E8F8u, 0x158D94u, 0x158D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158D9Cu;
label_158d9c:
    // 0x158d9c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x158d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x158da0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x158da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158da4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x158da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158da8: 0xc05610a  jal         func_158428
    ctx->pc = 0x158DA8u;
    SET_GPR_U32(ctx, 31, 0x158DB0u);
    ctx->pc = 0x158DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158DA8u;
    // 0x158dac: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158428u, 0x158DA8u, 0x158DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158DB0u;
label_158db0:
    // 0x158db0: 0xa2120001  sb          $s2, 0x1($s0)
    ctx->pc = 0x158db0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x158db4: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x158db4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x158db8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158db8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_158dbc:
    // 0x158dbc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158dbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158dc0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x158dc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158dc4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x158dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x158DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158DC8u;
        // 0x158dcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158DD0u;
}
