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

// Function: sub_00204130
// Address: 0x204130 - 0x2041e0
void sub_00204130_0x204130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204130_0x204130");
#endif

    switch (ctx->pc) {
        case 0x20414cu: goto label_20414c;
        case 0x204154u: goto label_204154;
        case 0x20415cu: goto label_20415c;
        case 0x204168u: goto label_204168;
        case 0x204170u: goto label_204170;
        case 0x20417cu: goto label_20417c;
        case 0x204184u: goto label_204184;
        case 0x2041a0u: goto label_2041a0;
        case 0x2041b0u: goto label_2041b0;
        default: break;
    }

    ctx->pc = 0x204130u;

    // 0x204130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x204130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x204134: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x204134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x204138: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x204138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20413c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20413cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204140: 0x8f839cf4  lw          $v1, -0x630C($gp)
    ctx->pc = 0x204140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941940)));
    // 0x204144: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x204144u;
    {
        const bool branch_taken_0x204144 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x204144) {
            ctx->pc = 0x204154u;
            goto label_204154;
        }
    }
    ctx->pc = 0x20414Cu;
label_20414c:
    // 0x20414c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x20414Cu;
    {
        const bool branch_taken_0x20414c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20414Cu;
        // 0x204150: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20414c) {
            ctx->pc = 0x2041A0u;
            goto label_2041a0;
        }
    }
    ctx->pc = 0x204154u;
label_204154:
    // 0x204154: 0xc080cfc  jal         func_2033F0
    ctx->pc = 0x204154u;
    SET_GPR_U32(ctx, 31, 0x20415Cu);
    ctx->pc = 0x2033F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2033F0u, 0x204154u, 0x20415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20415Cu;
label_20415c:
    // 0x20415c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20415Cu;
    {
        const bool branch_taken_0x20415c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20415c) {
            ctx->pc = 0x204170u;
            goto label_204170;
        }
    }
    ctx->pc = 0x204164u;
    // 0x204164: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x204164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_204168:
    // 0x204168: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x204168u;
    {
        const bool branch_taken_0x204168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204168u;
        // 0x20416c: 0xaf839cf4  sw          $v1, -0x630C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941940), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204168) {
            ctx->pc = 0x20414Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20414c;
        }
    }
    ctx->pc = 0x204170u;
label_204170:
    // 0x204170: 0x3c10003b  lui         $s0, 0x3B
    ctx->pc = 0x204170u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)59 << 16));
    // 0x204174: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x204174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204178: 0x26105f50  addiu       $s0, $s0, 0x5F50
    ctx->pc = 0x204178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24400));
label_20417c:
    // 0x20417c: 0xc074320  jal         func_1D0C80
    ctx->pc = 0x20417Cu;
    SET_GPR_U32(ctx, 31, 0x204184u);
    ctx->pc = 0x204180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20417Cu;
    // 0x204180: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0C80u, 0x20417Cu, 0x204184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204184u;
label_204184:
    // 0x204184: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x204184u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x204188: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x204188u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x20418c: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x20418cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x204190: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x204190u;
    {
        const bool branch_taken_0x204190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x204190) {
            ctx->pc = 0x20417Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20417c;
        }
    }
    ctx->pc = 0x204198u;
    // 0x204198: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x204198u;
    {
        const bool branch_taken_0x204198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20419Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204198u;
        // 0x20419c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204198) {
            ctx->pc = 0x204168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204168;
        }
    }
    ctx->pc = 0x2041A0u;
label_2041a0:
    // 0x2041a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2041a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2041a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2041a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2041a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2041A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2041ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2041A8u;
        // 0x2041ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2041A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2041B0u;
label_2041b0:
    // 0x2041b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2041b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2041b4: 0x808067c  j           func_2019F0
    ctx->pc = 0x2041B4u;
    ctx->pc = 0x2041B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2041B4u;
    // 0x2041b8: 0x8f849cf8  lw          $a0, -0x6308($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941944)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2019F0u;
    sub_002019F0_0x2019f0(rdram, ctx, runtime); return;
    ctx->pc = 0x2041BCu;
    // 0x2041bc: 0x0  nop
    ctx->pc = 0x2041bcu;
    // NOP
    // 0x2041c0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2041c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2041c4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2041c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2041c8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2041c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2041cc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x2041ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2041d0: 0x8f849cf8  lw          $a0, -0x6308($gp)
    ctx->pc = 0x2041d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941944)));
    // 0x2041d4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2041d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2041d8: 0x80807a0  j           func_201E80
    ctx->pc = 0x2041D8u;
    ctx->pc = 0x2041DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2041D8u;
    // 0x2041dc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201E80u;
    sub_00201E80_0x201e80(rdram, ctx, runtime); return;
    ctx->pc = 0x2041E0u;
}
