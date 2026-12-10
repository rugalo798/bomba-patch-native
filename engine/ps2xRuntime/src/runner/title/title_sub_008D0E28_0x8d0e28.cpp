#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D0E28
// Address: 0x8d0e28 - 0x8d0ea0
void title_sub_008D0E28_0x8d0e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D0E28_0x8d0e28");
#endif

    switch (ctx->pc) {
        case 0x8d0e28u: goto label_8d0e28;
        case 0x8d0e2cu: goto label_8d0e2c;
        case 0x8d0e30u: goto label_8d0e30;
        case 0x8d0e34u: goto label_8d0e34;
        case 0x8d0e38u: goto label_8d0e38;
        case 0x8d0e3cu: goto label_8d0e3c;
        case 0x8d0e40u: goto label_8d0e40;
        case 0x8d0e44u: goto label_8d0e44;
        case 0x8d0e48u: goto label_8d0e48;
        case 0x8d0e4cu: goto label_8d0e4c;
        case 0x8d0e50u: goto label_8d0e50;
        case 0x8d0e54u: goto label_8d0e54;
        case 0x8d0e58u: goto label_8d0e58;
        case 0x8d0e5cu: goto label_8d0e5c;
        case 0x8d0e60u: goto label_8d0e60;
        case 0x8d0e64u: goto label_8d0e64;
        case 0x8d0e68u: goto label_8d0e68;
        case 0x8d0e6cu: goto label_8d0e6c;
        case 0x8d0e70u: goto label_8d0e70;
        case 0x8d0e74u: goto label_8d0e74;
        case 0x8d0e78u: goto label_8d0e78;
        case 0x8d0e7cu: goto label_8d0e7c;
        case 0x8d0e80u: goto label_8d0e80;
        case 0x8d0e84u: goto label_8d0e84;
        case 0x8d0e88u: goto label_8d0e88;
        case 0x8d0e8cu: goto label_8d0e8c;
        case 0x8d0e90u: goto label_8d0e90;
        case 0x8d0e94u: goto label_8d0e94;
        case 0x8d0e98u: goto label_8d0e98;
        case 0x8d0e9cu: goto label_8d0e9c;
        default: break;
    }

    ctx->pc = 0x8d0e28u;

label_8d0e28:
    // 0x8d0e28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8d0e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_8d0e2c:
    // 0x8d0e2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0e30:
    // 0x8d0e30: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8d0e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_8d0e34:
    // 0x8d0e34: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x8d0e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_8d0e38:
    // 0x8d0e38: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_8d0e3c:
    if (ctx->pc == 0x8D0E3Cu) {
        ctx->pc = 0x8D0E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E38u;
        // 0x8d0e3c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0E40u;
        goto label_8d0e40;
    }
    ctx->pc = 0x8D0E38u;
    {
        const bool branch_taken_0x8d0e38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E38u;
        // 0x8d0e3c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0e38) {
            ctx->pc = 0x8D0E88u;
            goto label_8d0e88;
        }
    }
    ctx->pc = 0x8D0E40u;
label_8d0e40:
    // 0x8d0e40: 0x8c860040  lw          $a2, 0x40($a0)
    ctx->pc = 0x8d0e40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_8d0e44:
    // 0x8d0e44: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_8d0e48:
    if (ctx->pc == 0x8D0E48u) {
        ctx->pc = 0x8D0E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E44u;
        // 0x8d0e48: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0E4Cu;
        goto label_8d0e4c;
    }
    ctx->pc = 0x8D0E44u;
    {
        const bool branch_taken_0x8d0e44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E44u;
        // 0x8d0e48: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0e44) {
            ctx->pc = 0x8D0E90u;
            goto label_8d0e90;
        }
    }
    ctx->pc = 0x8D0E4Cu;
label_8d0e4c:
    // 0x8d0e4c: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x8d0e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_8d0e50:
    // 0x8d0e50: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
label_8d0e54:
    if (ctx->pc == 0x8D0E54u) {
        ctx->pc = 0x8D0E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E50u;
        // 0x8d0e54: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0E58u;
        goto label_8d0e58;
    }
    ctx->pc = 0x8D0E50u;
    {
        const bool branch_taken_0x8d0e50 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D0E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E50u;
        // 0x8d0e54: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d0e50) {
            ctx->pc = 0x8D0E94u;
            goto label_8d0e94;
        }
    }
    ctx->pc = 0x8D0E58u;
label_8d0e58:
    // 0x8d0e58: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x8d0e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_8d0e5c:
    // 0x8d0e5c: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x8d0e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d0e60:
    // 0x8d0e60: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x8d0e60u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8d0e64:
    // 0x8d0e64: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x8d0e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_8d0e68:
    // 0x8d0e68: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x8d0e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_8d0e6c:
    // 0x8d0e6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8d0e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_8d0e70:
    // 0x8d0e70: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x8d0e70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_8d0e74:
    // 0x8d0e74: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x8d0e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_8d0e78:
    // 0x8d0e78: 0xe0f809  jalr        $a3
label_8d0e7c:
    if (ctx->pc == 0x8D0E7Cu) {
        ctx->pc = 0x8D0E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E78u;
        // 0x8d0e7c: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0E80u;
        goto label_8d0e80;
    }
    ctx->pc = 0x8D0E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x8D0E80u);
        ctx->pc = 0x8D0E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E78u;
        // 0x8d0e7c: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0E78u, 0x8D0E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8D0E80u;
label_8d0e80:
    // 0x8d0e80: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x8d0e80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_8d0e84:
    // 0x8d0e84: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x8d0e84u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8d0e88:
    // 0x8d0e88: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x8d0e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_8d0e8c:
    // 0x8d0e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d0e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8d0e90:
    // 0x8d0e90: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x8d0e90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_8d0e94:
    // 0x8d0e94: 0x3e00008  jr          $ra
label_8d0e98:
    if (ctx->pc == 0x8D0E98u) {
        ctx->pc = 0x8D0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E94u;
        // 0x8d0e98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8D0E9Cu;
        goto label_8d0e9c;
    }
    ctx->pc = 0x8D0E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D0E94u;
        // 0x8d0e98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D0E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D0E9Cu;
label_8d0e9c:
    // 0x8d0e9c: 0x0  nop
    ctx->pc = 0x8d0e9cu;
    // NOP
    ctx->pc = 0x8d0ea0u;
}
