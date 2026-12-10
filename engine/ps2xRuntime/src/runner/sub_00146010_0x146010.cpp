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

// Function: sub_00146010
// Address: 0x146010 - 0x1460d0
void sub_00146010_0x146010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146010_0x146010");
#endif

    switch (ctx->pc) {
        case 0x146054u: goto label_146054;
        case 0x14606cu: goto label_14606c;
        case 0x146074u: goto label_146074;
        case 0x146084u: goto label_146084;
        case 0x14609cu: goto label_14609c;
        case 0x1460acu: goto label_1460ac;
        default: break;
    }

    ctx->pc = 0x146010u;

    // 0x146010: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x146010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x146014: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x146014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146018: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x146018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x14601c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14601cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x146020: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x146020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x146024: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x146024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x146028: 0x9c900004  lwu         $s0, 0x4($a0)
    ctx->pc = 0x146028u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14602c: 0x9c830008  lwu         $v1, 0x8($a0)
    ctx->pc = 0x14602cu;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x146030: 0xffa30048  sd          $v1, 0x48($sp)
    ctx->pc = 0x146030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 3));
    // 0x146034: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x146034u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x146038: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x146038u;
    {
        const bool branch_taken_0x146038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x14603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146038u;
        // 0x14603c: 0x24910020  addiu       $s1, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146038) {
            ctx->pc = 0x146074u;
            goto label_146074;
        }
    }
    ctx->pc = 0x146040u;
    // 0x146040: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x146040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x146044: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x146044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146048: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x146048u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x14604c: 0xc053d08  jal         func_14F420
    ctx->pc = 0x14604Cu;
    SET_GPR_U32(ctx, 31, 0x146054u);
    ctx->pc = 0x146050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14604Cu;
    // 0x146050: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x14604Cu, 0x146054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146054u;
label_146054:
    // 0x146054: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x146054u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146058: 0x10303c  dsll32      $a2, $s0, 0
    ctx->pc = 0x146058u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 0));
    // 0x14605c: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x14605cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x146060: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x146060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146064: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x146064u;
    SET_GPR_U32(ctx, 31, 0x14606Cu);
    ctx->pc = 0x146068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146064u;
    // 0x146068: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x146064u, 0x14606Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14606Cu;
label_14606c:
    // 0x14606c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14606Cu;
    {
        const bool branch_taken_0x14606c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14606Cu;
        // 0x146070: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14606c) {
            ctx->pc = 0x1460B0u;
            goto label_1460b0;
        }
    }
    ctx->pc = 0x146074u;
label_146074:
    // 0x146074: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x146074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x146078: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x146078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14607c: 0xc053d08  jal         func_14F420
    ctx->pc = 0x14607Cu;
    SET_GPR_U32(ctx, 31, 0x146084u);
    ctx->pc = 0x146080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14607Cu;
    // 0x146080: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x14607Cu, 0x146084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146084u;
label_146084:
    // 0x146084: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x146084u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146088: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x146088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14608c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14608cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146090: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x146090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146094: 0xc051878  jal         func_1461E0
    ctx->pc = 0x146094u;
    SET_GPR_U32(ctx, 31, 0x14609Cu);
    ctx->pc = 0x146098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146094u;
    // 0x146098: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461E0u, 0x146094u, 0x14609Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14609Cu;
label_14609c:
    // 0x14609c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x14609cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1460a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1460a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1460a4: 0xc041716  jal         func_105C58
    ctx->pc = 0x1460A4u;
    SET_GPR_U32(ctx, 31, 0x1460ACu);
    ctx->pc = 0x1460A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1460A4u;
    // 0x1460a8: 0x2422821  addu        $a1, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x1460A4u, 0x1460ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1460ACu;
label_1460ac:
    // 0x1460ac: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1460acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1460b0:
    // 0x1460b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1460b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1460b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1460b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1460b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1460b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1460bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1460bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1460c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1460C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1460C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1460C0u;
        // 0x1460c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1460C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1460C8u;
    // 0x1460c8: 0x0  nop
    ctx->pc = 0x1460c8u;
    // NOP
    // 0x1460cc: 0x0  nop
    ctx->pc = 0x1460ccu;
    // NOP
    ctx->pc = 0x1460d0u;
}
