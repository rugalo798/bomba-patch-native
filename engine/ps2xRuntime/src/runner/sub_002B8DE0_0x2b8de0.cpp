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

// Function: sub_002B8DE0
// Address: 0x2b8de0 - 0x2b8e70
void sub_002B8DE0_0x2b8de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8DE0_0x2b8de0");
#endif

    switch (ctx->pc) {
        case 0x2b8df4u: goto label_2b8df4;
        case 0x2b8dfcu: goto label_2b8dfc;
        case 0x2b8e04u: goto label_2b8e04;
        case 0x2b8e18u: goto label_2b8e18;
        case 0x2b8e20u: goto label_2b8e20;
        case 0x2b8e40u: goto label_2b8e40;
        case 0x2b8e54u: goto label_2b8e54;
        case 0x2b8e5cu: goto label_2b8e5c;
        default: break;
    }

    ctx->pc = 0x2b8de0u;

    // 0x2b8de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b8de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b8de4: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x2b8de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2b8de8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b8de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b8dec: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B8DECu;
    SET_GPR_U32(ctx, 31, 0x2B8DF4u);
    ctx->pc = 0x2B8DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8DECu;
    // 0x2b8df0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B8DECu, 0x2B8DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8DF4u;
label_2b8df4:
    // 0x2b8df4: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B8DF4u;
    SET_GPR_U32(ctx, 31, 0x2B8DFCu);
    ctx->pc = 0x2B8DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8DF4u;
    // 0x2b8df8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B8DF4u, 0x2B8DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8DFCu;
label_2b8dfc:
    // 0x2b8dfc: 0xc08db8c  jal         func_236E30
    ctx->pc = 0x2B8DFCu;
    SET_GPR_U32(ctx, 31, 0x2B8E04u);
    ctx->pc = 0x236E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236E30u, 0x2B8DFCu, 0x2B8E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8E04u;
label_2b8e04:
    // 0x2b8e04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b8e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8e08: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B8E08u;
    {
        const bool branch_taken_0x2b8e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b8e08) {
            ctx->pc = 0x2B8E18u;
            goto label_2b8e18;
        }
    }
    ctx->pc = 0x2B8E10u;
    // 0x2b8e10: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B8E10u;
    SET_GPR_U32(ctx, 31, 0x2B8E18u);
    ctx->pc = 0x2B8E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8E10u;
    // 0x2b8e14: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B8E10u, 0x2B8E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8E18u;
label_2b8e18:
    // 0x2b8e18: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B8E18u;
    SET_GPR_U32(ctx, 31, 0x2B8E20u);
    ctx->pc = 0x2B8E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8E18u;
    // 0x2b8e1c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B8E18u, 0x2B8E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8E20u;
label_2b8e20:
    // 0x2b8e20: 0x3c0300d1  lui         $v1, 0xD1
    ctx->pc = 0x2b8e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)209 << 16));
    // 0x2b8e24: 0x2402f800  addiu       $v0, $zero, -0x800
    ctx->pc = 0x2b8e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x2b8e28: 0x2463a000  addiu       $v1, $v1, -0x6000
    ctx->pc = 0x2b8e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942720));
    // 0x2b8e2c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2b8e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b8e30: 0x246307ff  addiu       $v1, $v1, 0x7FF
    ctx->pc = 0x2b8e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2047));
    // 0x2b8e34: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2b8e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2b8e38: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B8E38u;
    SET_GPR_U32(ctx, 31, 0x2B8E40u);
    ctx->pc = 0x2B8E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8E38u;
    // 0x2b8e3c: 0x34500800  ori         $s0, $v0, 0x800 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B8E38u, 0x2B8E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8E40u;
label_2b8e40:
    // 0x2b8e40: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2b8e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2b8e44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b8e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8e48: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2b8e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b8e4c: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B8E4Cu;
    SET_GPR_U32(ctx, 31, 0x2B8E54u);
    ctx->pc = 0x2B8E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8E4Cu;
    // 0x2b8e50: 0x3446e000  ori         $a2, $v0, 0xE000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B8E4Cu, 0x2B8E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8E54u;
label_2b8e54:
    // 0x2b8e54: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8E54u;
    SET_GPR_U32(ctx, 31, 0x2B8E5Cu);
    ctx->pc = 0x2B8E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8E54u;
    // 0x2b8e58: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8E54u, 0x2B8E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8E5Cu;
label_2b8e5c:
    // 0x2b8e5c: 0xa380a018  sb          $zero, -0x5FE8($gp)
    ctx->pc = 0x2b8e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942744), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8e60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b8e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8e64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b8e64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8e68: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8E68u;
        // 0x2b8e6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8E70u;
}
