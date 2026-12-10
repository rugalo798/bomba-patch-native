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

// Function: sub_00156A28
// Address: 0x156a28 - 0x156ab0
void sub_00156A28_0x156a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156A28_0x156a28");
#endif

    switch (ctx->pc) {
        case 0x156a54u: goto label_156a54;
        case 0x156a5cu: goto label_156a5c;
        case 0x156a74u: goto label_156a74;
        case 0x156a7cu: goto label_156a7c;
        case 0x156a88u: goto label_156a88;
        default: break;
    }

    ctx->pc = 0x156a28u;

    // 0x156a28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x156a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x156a2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x156a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x156a30: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x156a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156a34: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x156a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x156a38: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x156a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156a3c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x156a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x156a40: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x156a40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156a44: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x156a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156a48: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x156a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x156a4c: 0xc055a48  jal         func_156920
    ctx->pc = 0x156A4Cu;
    SET_GPR_U32(ctx, 31, 0x156A54u);
    ctx->pc = 0x156A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156A4Cu;
    // 0x156a50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156920u, 0x156A4Cu, 0x156A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156A54u;
label_156a54:
    // 0x156a54: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x156A54u;
    SET_GPR_U32(ctx, 31, 0x156A5Cu);
    ctx->pc = 0x156A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156A54u;
    // 0x156a58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x156A54u, 0x156A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156A5Cu;
label_156a5c:
    // 0x156a5c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x156a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x156a60: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x156a60u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x156a64: 0x24a59e40  addiu       $a1, $a1, -0x61C0
    ctx->pc = 0x156a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942272));
    // 0x156a68: 0x2626ffff  addiu       $a2, $s1, -0x1
    ctx->pc = 0x156a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x156a6c: 0xc070516  jal         func_1C1458
    ctx->pc = 0x156A6Cu;
    SET_GPR_U32(ctx, 31, 0x156A74u);
    ctx->pc = 0x156A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156A6Cu;
    // 0x156a70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1458u, 0x156A6Cu, 0x156A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156A74u;
label_156a74:
    // 0x156a74: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x156A74u;
    SET_GPR_U32(ctx, 31, 0x156A7Cu);
    ctx->pc = 0x156A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156A74u;
    // 0x156a78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x156A74u, 0x156A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156A7Cu;
label_156a7c:
    // 0x156a7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x156a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156a80: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x156A80u;
    SET_GPR_U32(ctx, 31, 0x156A88u);
    ctx->pc = 0x156A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156A80u;
    // 0x156a84: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x156A80u, 0x156A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156A88u;
label_156a88:
    // 0x156a88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x156a88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156a8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x156a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156a90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x156a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156a94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x156a94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156a98: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x156a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x156a9c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x156a9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x156aa0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x156aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x156aa4: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x156aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x156aa8: 0x8055a48  j           func_156920
    ctx->pc = 0x156AA8u;
    ctx->pc = 0x156AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156AA8u;
    // 0x156aac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156920u;
    sub_00156920_0x156920(rdram, ctx, runtime); return;
    ctx->pc = 0x156AB0u;
}
