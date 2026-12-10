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

// Function: sub_00105C58
// Address: 0x105c58 - 0x105cf0
void sub_00105C58_0x105c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105C58_0x105c58");
#endif

    switch (ctx->pc) {
        case 0x105c90u: goto label_105c90;
        case 0x105ca4u: goto label_105ca4;
        case 0x105cc0u: goto label_105cc0;
        default: break;
    }

    ctx->pc = 0x105c58u;

    // 0x105c58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x105c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x105c5c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x105c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x105c60: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x105c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x105c64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x105c64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105c68: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x105c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x105c6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x105c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105c70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x105c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x105c74: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x105c74u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x105c78: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x105c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x105c7c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x105c7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x105c80: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x105C80u;
    {
        const bool branch_taken_0x105c80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x105c80) {
            ctx->pc = 0x105C90u;
            goto label_105c90;
        }
    }
    ctx->pc = 0x105C88u;
    // 0x105c88: 0xc043d08  jal         func_10F420
    ctx->pc = 0x105C88u;
    SET_GPR_U32(ctx, 31, 0x105C90u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x105C88u, 0x105C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105C90u;
label_105c90:
    // 0x105c90: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x105c90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x105c94: 0x3484ffc0  ori         $a0, $a0, 0xFFC0
    ctx->pc = 0x105c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65472);
    // 0x105c98: 0x2242824  and         $a1, $s1, $a0
    ctx->pc = 0x105c98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x105c9c: 0xc0416ec  jal         func_105BB0
    ctx->pc = 0x105C9Cu;
    SET_GPR_U32(ctx, 31, 0x105CA4u);
    ctx->pc = 0x105CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105C9Cu;
    // 0x105ca0: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105BB0u, 0x105C9Cu, 0x105CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105CA4u;
label_105ca4:
    // 0x105ca4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x105CA4u;
    {
        const bool branch_taken_0x105ca4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x105CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105CA4u;
        // 0x105ca8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105ca4) {
            ctx->pc = 0x105CC0u;
            goto label_105cc0;
        }
    }
    ctx->pc = 0x105CACu;
    // 0x105cac: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x105cacu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105cb0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105cb0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105cb4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105cb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105cb8: 0x8043d1c  j           func_10F470
    ctx->pc = 0x105CB8u;
    ctx->pc = 0x105CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105CB8u;
    // 0x105cbc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    sub_0010F470_0x10f470(rdram, ctx, runtime); return;
    ctx->pc = 0x105CC0u;
label_105cc0:
    // 0x105cc0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x105cc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x105cc4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x105cc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x105cc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x105cc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x105CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105CCCu;
        // 0x105cd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105CD4u;
    // 0x105cd4: 0x0  nop
    ctx->pc = 0x105cd4u;
    // NOP
    // 0x105cd8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x105cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x105cdc: 0x3442ffc0  ori         $v0, $v0, 0xFFC0
    ctx->pc = 0x105cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65472);
    // 0x105ce0: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x105ce0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x105ce4: 0x80416ec  j           func_105BB0
    ctx->pc = 0x105CE4u;
    ctx->pc = 0x105CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105CE4u;
    // 0x105ce8: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105BB0u;
    sub_00105BB0_0x105bb0(rdram, ctx, runtime); return;
    ctx->pc = 0x105CECu;
    // 0x105cec: 0x0  nop
    ctx->pc = 0x105cecu;
    // NOP
    ctx->pc = 0x105cf0u;
}
