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

// Function: sub_00109C40
// Address: 0x109c40 - 0x109cb0
void sub_00109C40_0x109c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109C40_0x109c40");
#endif

    switch (ctx->pc) {
        case 0x109c5cu: goto label_109c5c;
        case 0x109c64u: goto label_109c64;
        case 0x109c78u: goto label_109c78;
        case 0x109c80u: goto label_109c80;
        case 0x109c94u: goto label_109c94;
        default: break;
    }

    ctx->pc = 0x109c40u;

    // 0x109c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x109c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x109c44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x109c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x109c48: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x109c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x109c4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x109c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109c50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x109c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x109c54: 0xc042676  jal         func_1099D8
    ctx->pc = 0x109C54u;
    SET_GPR_U32(ctx, 31, 0x109C5Cu);
    ctx->pc = 0x109C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109C54u;
    // 0x109c58: 0x3c110035  lui         $s1, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1099D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1099D8u, 0x109C54u, 0x109C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109C5Cu;
label_109c5c:
    // 0x109c5c: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x109C5Cu;
    SET_GPR_U32(ctx, 31, 0x109C64u);
    ctx->pc = 0x109C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109C5Cu;
    // 0x109c60: 0x8e243c18  lw          $a0, 0x3C18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 15384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x109C5Cu, 0x109C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109C64u;
label_109c64:
    // 0x109c64: 0x2e030020  sltiu       $v1, $s0, 0x20
    ctx->pc = 0x109c64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x109c68: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x109C68u;
    {
        const bool branch_taken_0x109c68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x109C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109C68u;
        // 0x109c6c: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109c68) {
            ctx->pc = 0x109C80u;
            goto label_109c80;
        }
    }
    ctx->pc = 0x109C70u;
    // 0x109c70: 0xc0414e0  jal         func_105380
    ctx->pc = 0x109C70u;
    SET_GPR_U32(ctx, 31, 0x109C78u);
    ctx->pc = 0x109C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109C70u;
    // 0x109c74: 0x8e243c18  lw          $a0, 0x3C18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 15384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x109C70u, 0x109C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109C78u;
label_109c78:
    // 0x109c78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x109C78u;
    {
        const bool branch_taken_0x109c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109C78u;
        // 0x109c7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109c78) {
            ctx->pc = 0x109C98u;
            goto label_109c98;
        }
    }
    ctx->pc = 0x109C80u;
label_109c80:
    // 0x109c80: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x109c80u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x109c84: 0x2442ed00  addiu       $v0, $v0, -0x1300
    ctx->pc = 0x109c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962432));
    // 0x109c88: 0x8e243c18  lw          $a0, 0x3C18($s1)
    ctx->pc = 0x109c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 15384)));
    // 0x109c8c: 0xc0414e0  jal         func_105380
    ctx->pc = 0x109C8Cu;
    SET_GPR_U32(ctx, 31, 0x109C94u);
    ctx->pc = 0x109C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x109C8Cu;
    // 0x109c90: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x109C8Cu, 0x109C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109C94u;
label_109c94:
    // 0x109c94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x109c94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_109c98:
    // 0x109c98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x109c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x109c9c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x109c9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109ca0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x109ca0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x109CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109CA4u;
        // 0x109ca8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109CACu;
    // 0x109cac: 0x0  nop
    ctx->pc = 0x109cacu;
    // NOP
    ctx->pc = 0x109cb0u;
}
