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

// Function: sub_0019D670
// Address: 0x19d670 - 0x19d720
void sub_0019D670_0x19d670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D670_0x19d670");
#endif

    switch (ctx->pc) {
        case 0x19d6a4u: goto label_19d6a4;
        case 0x19d6b8u: goto label_19d6b8;
        case 0x19d6c0u: goto label_19d6c0;
        case 0x19d6dcu: goto label_19d6dc;
        case 0x19d6e4u: goto label_19d6e4;
        case 0x19d6ecu: goto label_19d6ec;
        case 0x19d6f4u: goto label_19d6f4;
        case 0x19d6fcu: goto label_19d6fc;
        case 0x19d704u: goto label_19d704;
        default: break;
    }

    ctx->pc = 0x19d670u;

    // 0x19d670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19d670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19d674: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19d674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19d678: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19d678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19d67c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19d67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19d680: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19d680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19d684: 0x8c42f9f8  lw          $v0, -0x608($v0)
    ctx->pc = 0x19d684u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FF9F8u));
    // 0x19d688: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19d688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d68c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x19d68cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x19d690: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x19d690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x19d694: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19d694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d698: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x19d698u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d69c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x19D69Cu;
    SET_GPR_U32(ctx, 31, 0x19D6A4u);
    ctx->pc = 0x19D6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D69Cu;
    // 0x19d6a0: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x19D69Cu, 0x19D6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D6A4u;
label_19d6a4:
    // 0x19d6a4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19d6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19d6a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19d6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d6ac: 0xac62f9fc  sw          $v0, -0x604($v1)
    ctx->pc = 0x19d6acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FF9FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9FCu, _value); } while (0);
    // 0x19d6b0: 0xc0517cc  jal         func_145F30
    ctx->pc = 0x19D6B0u;
    SET_GPR_U32(ctx, 31, 0x19D6B8u);
    ctx->pc = 0x19D6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D6B0u;
    // 0x19d6b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F30u, 0x19D6B0u, 0x19D6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D6B8u;
label_19d6b8:
    // 0x19d6b8: 0xc066bec  jal         func_19AFB0
    ctx->pc = 0x19D6B8u;
    SET_GPR_U32(ctx, 31, 0x19D6C0u);
    ctx->pc = 0x19AFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AFB0u, 0x19D6B8u, 0x19D6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D6C0u;
label_19d6c0:
    // 0x19d6c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19d6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d6c4: 0x12040009  beq         $s0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19D6C4u;
    {
        const bool branch_taken_0x19d6c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x19d6c4) {
            ctx->pc = 0x19D6ECu;
            goto label_19d6ec;
        }
    }
    ctx->pc = 0x19D6CCu;
    // 0x19d6cc: 0x52000003  beql        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D6CCu;
    {
        const bool branch_taken_0x19d6cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d6cc) {
            ctx->pc = 0x19D6D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D6CCu;
            // 0x19d6d0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D6DCu;
            goto label_19d6dc;
        }
    }
    ctx->pc = 0x19D6D4u;
    // 0x19d6d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19D6D4u;
    {
        const bool branch_taken_0x19d6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6D4u;
        // 0x19d6d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6d4) {
            ctx->pc = 0x19D6FCu;
            goto label_19d6fc;
        }
    }
    ctx->pc = 0x19D6DCu;
label_19d6dc:
    // 0x19d6dc: 0xc066be8  jal         func_19AFA0
    ctx->pc = 0x19D6DCu;
    SET_GPR_U32(ctx, 31, 0x19D6E4u);
    ctx->pc = 0x19AFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AFA0u, 0x19D6DCu, 0x19D6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D6E4u;
label_19d6e4:
    // 0x19d6e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19D6E4u;
    {
        const bool branch_taken_0x19d6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6E4u;
        // 0x19d6e8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6e4) {
            ctx->pc = 0x19D708u;
            goto label_19d708;
        }
    }
    ctx->pc = 0x19D6ECu;
label_19d6ec:
    // 0x19d6ec: 0xc066be8  jal         func_19AFA0
    ctx->pc = 0x19D6ECu;
    SET_GPR_U32(ctx, 31, 0x19D6F4u);
    ctx->pc = 0x19AFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AFA0u, 0x19D6ECu, 0x19D6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D6F4u;
label_19d6f4:
    // 0x19d6f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19D6F4u;
    {
        const bool branch_taken_0x19d6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d6f4) {
            ctx->pc = 0x19D704u;
            goto label_19d704;
        }
    }
    ctx->pc = 0x19D6FCu;
label_19d6fc:
    // 0x19d6fc: 0xc066be8  jal         func_19AFA0
    ctx->pc = 0x19D6FCu;
    SET_GPR_U32(ctx, 31, 0x19D704u);
    ctx->pc = 0x19AFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AFA0u, 0x19D6FCu, 0x19D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D704u;
label_19d704:
    // 0x19d704: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19d704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19d708:
    // 0x19d708: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19d708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d70c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d70cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d710: 0x3e00008  jr          $ra
    ctx->pc = 0x19D710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D710u;
        // 0x19d714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D718u;
    // 0x19d718: 0x0  nop
    ctx->pc = 0x19d718u;
    // NOP
    // 0x19d71c: 0x0  nop
    ctx->pc = 0x19d71cu;
    // NOP
    ctx->pc = 0x19d720u;
}
