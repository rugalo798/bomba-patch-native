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

// Function: sub_0033C690
// Address: 0x33c690 - 0x33c810
void sub_0033C690_0x33c690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033C690_0x33c690");
#endif

    switch (ctx->pc) {
        case 0x33c690u: goto label_33c690;
        case 0x33c694u: goto label_33c694;
        case 0x33c698u: goto label_33c698;
        case 0x33c69cu: goto label_33c69c;
        case 0x33c6a0u: goto label_33c6a0;
        case 0x33c6a4u: goto label_33c6a4;
        case 0x33c6a8u: goto label_33c6a8;
        case 0x33c6acu: goto label_33c6ac;
        case 0x33c6b0u: goto label_33c6b0;
        case 0x33c6b4u: goto label_33c6b4;
        case 0x33c6b8u: goto label_33c6b8;
        case 0x33c6bcu: goto label_33c6bc;
        case 0x33c6c0u: goto label_33c6c0;
        case 0x33c6c4u: goto label_33c6c4;
        case 0x33c6c8u: goto label_33c6c8;
        case 0x33c6ccu: goto label_33c6cc;
        case 0x33c6d0u: goto label_33c6d0;
        case 0x33c6d4u: goto label_33c6d4;
        case 0x33c6d8u: goto label_33c6d8;
        case 0x33c6dcu: goto label_33c6dc;
        case 0x33c6e0u: goto label_33c6e0;
        case 0x33c6e4u: goto label_33c6e4;
        case 0x33c6e8u: goto label_33c6e8;
        case 0x33c6ecu: goto label_33c6ec;
        case 0x33c6f0u: goto label_33c6f0;
        case 0x33c6f4u: goto label_33c6f4;
        case 0x33c6f8u: goto label_33c6f8;
        case 0x33c6fcu: goto label_33c6fc;
        case 0x33c700u: goto label_33c700;
        case 0x33c704u: goto label_33c704;
        case 0x33c708u: goto label_33c708;
        case 0x33c70cu: goto label_33c70c;
        case 0x33c710u: goto label_33c710;
        case 0x33c714u: goto label_33c714;
        case 0x33c718u: goto label_33c718;
        case 0x33c71cu: goto label_33c71c;
        case 0x33c720u: goto label_33c720;
        case 0x33c724u: goto label_33c724;
        case 0x33c728u: goto label_33c728;
        case 0x33c72cu: goto label_33c72c;
        case 0x33c730u: goto label_33c730;
        case 0x33c734u: goto label_33c734;
        case 0x33c738u: goto label_33c738;
        case 0x33c73cu: goto label_33c73c;
        case 0x33c740u: goto label_33c740;
        case 0x33c744u: goto label_33c744;
        case 0x33c748u: goto label_33c748;
        case 0x33c74cu: goto label_33c74c;
        case 0x33c750u: goto label_33c750;
        case 0x33c754u: goto label_33c754;
        case 0x33c758u: goto label_33c758;
        case 0x33c75cu: goto label_33c75c;
        case 0x33c760u: goto label_33c760;
        case 0x33c764u: goto label_33c764;
        case 0x33c768u: goto label_33c768;
        case 0x33c76cu: goto label_33c76c;
        case 0x33c770u: goto label_33c770;
        case 0x33c774u: goto label_33c774;
        case 0x33c778u: goto label_33c778;
        case 0x33c77cu: goto label_33c77c;
        case 0x33c780u: goto label_33c780;
        case 0x33c784u: goto label_33c784;
        case 0x33c788u: goto label_33c788;
        case 0x33c78cu: goto label_33c78c;
        case 0x33c790u: goto label_33c790;
        case 0x33c794u: goto label_33c794;
        case 0x33c798u: goto label_33c798;
        case 0x33c79cu: goto label_33c79c;
        case 0x33c7a0u: goto label_33c7a0;
        case 0x33c7a4u: goto label_33c7a4;
        case 0x33c7a8u: goto label_33c7a8;
        case 0x33c7acu: goto label_33c7ac;
        case 0x33c7b0u: goto label_33c7b0;
        case 0x33c7b4u: goto label_33c7b4;
        case 0x33c7b8u: goto label_33c7b8;
        case 0x33c7bcu: goto label_33c7bc;
        case 0x33c7c0u: goto label_33c7c0;
        case 0x33c7c4u: goto label_33c7c4;
        case 0x33c7c8u: goto label_33c7c8;
        case 0x33c7ccu: goto label_33c7cc;
        case 0x33c7d0u: goto label_33c7d0;
        case 0x33c7d4u: goto label_33c7d4;
        case 0x33c7d8u: goto label_33c7d8;
        case 0x33c7dcu: goto label_33c7dc;
        case 0x33c7e0u: goto label_33c7e0;
        case 0x33c7e4u: goto label_33c7e4;
        case 0x33c7e8u: goto label_33c7e8;
        case 0x33c7ecu: goto label_33c7ec;
        case 0x33c7f0u: goto label_33c7f0;
        case 0x33c7f4u: goto label_33c7f4;
        case 0x33c7f8u: goto label_33c7f8;
        case 0x33c7fcu: goto label_33c7fc;
        case 0x33c800u: goto label_33c800;
        case 0x33c804u: goto label_33c804;
        case 0x33c808u: goto label_33c808;
        case 0x33c80cu: goto label_33c80c;
        default: break;
    }

    ctx->pc = 0x33c690u;

label_33c690:
    // 0x33c690: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c694:
    // 0x33c694: 0x8c646ef0  lw          $a0, 0x6EF0($v1)
    ctx->pc = 0x33c694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28400)));
label_33c698:
    // 0x33c698: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x33c698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
label_33c69c:
    // 0x33c69c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_33c6a0:
    if (ctx->pc == 0x33C6A0u) {
        ctx->pc = 0x33C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C69Cu;
        // 0x33c6a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C6A4u;
        goto label_33c6a4;
    }
    ctx->pc = 0x33C69Cu;
    {
        const bool branch_taken_0x33c69c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x33C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C69Cu;
        // 0x33c6a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c69c) {
            ctx->pc = 0x33C6ACu;
            goto label_33c6ac;
        }
    }
    ctx->pc = 0x33C6A4u;
label_33c6a4:
    // 0x33c6a4: 0x10000007  b           . + 4 + (0x7 << 2)
label_33c6a8:
    if (ctx->pc == 0x33C6A8u) {
        ctx->pc = 0x33C6ACu;
        goto label_33c6ac;
    }
    ctx->pc = 0x33C6A4u;
    {
        const bool branch_taken_0x33c6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c6a4) {
            ctx->pc = 0x33C6C4u;
            goto label_33c6c4;
        }
    }
    ctx->pc = 0x33C6ACu;
label_33c6ac:
    // 0x33c6ac: 0x34820002  ori         $v0, $a0, 0x2
    ctx->pc = 0x33c6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
label_33c6b0:
    // 0x33c6b0: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c6b4:
    // 0x33c6b4: 0x38440002  xori        $a0, $v0, 0x2
    ctx->pc = 0x33c6b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_33c6b8:
    // 0x33c6b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c6bc:
    // 0x33c6bc: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_33c6c0:
    if (ctx->pc == 0x33C6C0u) {
        ctx->pc = 0x33C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C6BCu;
        // 0x33c6c0: 0xac646ef0  sw          $a0, 0x6EF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C6C4u;
        goto label_33c6c4;
    }
    ctx->pc = 0x33C6BCu;
    {
        const bool branch_taken_0x33c6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C6BCu;
        // 0x33c6c0: 0xac646ef0  sw          $a0, 0x6EF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28400), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c6bc) {
            ctx->pc = 0x33C6A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c6a4;
        }
    }
    ctx->pc = 0x33C6C4u;
label_33c6c4:
    // 0x33c6c4: 0x3e00008  jr          $ra
label_33c6c8:
    if (ctx->pc == 0x33C6C8u) {
        ctx->pc = 0x33C6CCu;
        goto label_33c6cc;
    }
    ctx->pc = 0x33C6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C6CCu;
label_33c6cc:
    // 0x33c6cc: 0x0  nop
    ctx->pc = 0x33c6ccu;
    // NOP
label_33c6d0:
    // 0x33c6d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33c6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33c6d4:
    // 0x33c6d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x33c6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_33c6d8:
    // 0x33c6d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33c6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33c6dc:
    // 0x33c6dc: 0xc0d2108  jal         func_348420
label_33c6e0:
    if (ctx->pc == 0x33C6E0u) {
        ctx->pc = 0x33C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C6DCu;
        // 0x33c6e0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C6E4u;
        goto label_33c6e4;
    }
    ctx->pc = 0x33C6DCu;
    SET_GPR_U32(ctx, 31, 0x33C6E4u);
    ctx->pc = 0x33C6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C6DCu;
    // 0x33c6e0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x348420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x348420u, 0x33C6DCu, 0x33C6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C6E4u;
label_33c6e4:
    // 0x33c6e4: 0xc0d20f4  jal         func_3483D0
label_33c6e8:
    if (ctx->pc == 0x33C6E8u) {
        ctx->pc = 0x33C6ECu;
        goto label_33c6ec;
    }
    ctx->pc = 0x33C6E4u;
    SET_GPR_U32(ctx, 31, 0x33C6ECu);
    ctx->pc = 0x3483D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3483D0u, 0x33C6E4u, 0x33C6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C6ECu;
label_33c6ec:
    // 0x33c6ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x33c6ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c6f0:
    // 0x33c6f0: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_33c6f4:
    // 0x33c6f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33c6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c6f8:
    // 0x33c6f8: 0x8c426ef4  lw          $v0, 0x6EF4($v0)
    ctx->pc = 0x33c6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28404)));
label_33c6fc:
    // 0x33c6fc: 0x2238004  sllv        $s0, $v1, $s1
    ctx->pc = 0x33c6fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
label_33c700:
    // 0x33c700: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x33c700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
label_33c704:
    // 0x33c704: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_33c708:
    if (ctx->pc == 0x33C708u) {
        ctx->pc = 0x33C70Cu;
        goto label_33c70c;
    }
    ctx->pc = 0x33C704u;
    {
        const bool branch_taken_0x33c704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c704) {
            ctx->pc = 0x33C758u;
            goto label_33c758;
        }
    }
    ctx->pc = 0x33C70Cu;
label_33c70c:
    // 0x33c70c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_33c710:
    if (ctx->pc == 0x33C710u) {
        ctx->pc = 0x33C714u;
        goto label_33c714;
    }
    ctx->pc = 0x33C70Cu;
    {
        const bool branch_taken_0x33c70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c70c) {
            ctx->pc = 0x33C758u;
            goto label_33c758;
        }
    }
    ctx->pc = 0x33C714u;
label_33c714:
    // 0x33c714: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x33c714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_33c718:
    // 0x33c718: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x33c718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
label_33c71c:
    // 0x33c71c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x33c71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_33c720:
    // 0x33c720: 0x24426d50  addiu       $v0, $v0, 0x6D50
    ctx->pc = 0x33c720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27984));
label_33c724:
    // 0x33c724: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33c724u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_33c728:
    // 0x33c728: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33c728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_33c72c:
    // 0x33c72c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x33c72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_33c730:
    // 0x33c730: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33c734:
    if (ctx->pc == 0x33C734u) {
        ctx->pc = 0x33C738u;
        goto label_33c738;
    }
    ctx->pc = 0x33C730u;
    {
        const bool branch_taken_0x33c730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c730) {
            ctx->pc = 0x33C740u;
            goto label_33c740;
        }
    }
    ctx->pc = 0x33C738u;
label_33c738:
    // 0x33c738: 0x40f809  jalr        $v0
label_33c73c:
    if (ctx->pc == 0x33C73Cu) {
        ctx->pc = 0x33C740u;
        goto label_33c740;
    }
    ctx->pc = 0x33C738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33C740u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C738u, 0x33C740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C740u;
label_33c740:
    // 0x33c740: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33c740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_33c744:
    // 0x33c744: 0x8c436ef4  lw          $v1, 0x6EF4($v0)
    ctx->pc = 0x33c744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28404)));
label_33c748:
    // 0x33c748: 0x701825  or          $v1, $v1, $s0
    ctx->pc = 0x33c748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 16));
label_33c74c:
    // 0x33c74c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33c74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_33c750:
    // 0x33c750: 0x701826  xor         $v1, $v1, $s0
    ctx->pc = 0x33c750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 16));
label_33c754:
    // 0x33c754: 0xac436ef4  sw          $v1, 0x6EF4($v0)
    ctx->pc = 0x33c754u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28404), GPR_U32(ctx, 3));
label_33c758:
    // 0x33c758: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x33c758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_33c75c:
    // 0x33c75c: 0x2a220010  slti        $v0, $s1, 0x10
    ctx->pc = 0x33c75cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
label_33c760:
    // 0x33c760: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_33c764:
    if (ctx->pc == 0x33C764u) {
        ctx->pc = 0x33C768u;
        goto label_33c768;
    }
    ctx->pc = 0x33C760u;
    {
        const bool branch_taken_0x33c760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33c760) {
            ctx->pc = 0x33C6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33c6f0;
        }
    }
    ctx->pc = 0x33C768u;
label_33c768:
    // 0x33c768: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33c768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_33c76c:
    // 0x33c76c: 0x8c446efc  lw          $a0, 0x6EFC($v0)
    ctx->pc = 0x33c76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28412)));
label_33c770:
    // 0x33c770: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_33c774:
    if (ctx->pc == 0x33C774u) {
        ctx->pc = 0x33C778u;
        goto label_33c778;
    }
    ctx->pc = 0x33C770u;
    {
        const bool branch_taken_0x33c770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c770) {
            ctx->pc = 0x33C788u;
            goto label_33c788;
        }
    }
    ctx->pc = 0x33C778u;
label_33c778:
    // 0x33c778: 0xc06c180  jal         func_1B0600
label_33c77c:
    if (ctx->pc == 0x33C77Cu) {
        ctx->pc = 0x33C780u;
        goto label_33c780;
    }
    ctx->pc = 0x33C778u;
    SET_GPR_U32(ctx, 31, 0x33C780u);
    ctx->pc = 0x1B0600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0600u, 0x33C778u, 0x33C780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C780u;
label_33c780:
    // 0x33c780: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33c780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_33c784:
    // 0x33c784: 0xac406efc  sw          $zero, 0x6EFC($v0)
    ctx->pc = 0x33c784u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28412), GPR_U32(ctx, 0));
label_33c788:
    // 0x33c788: 0xc0cf2bc  jal         func_33CAF0
label_33c78c:
    if (ctx->pc == 0x33C78Cu) {
        ctx->pc = 0x33C790u;
        goto label_33c790;
    }
    ctx->pc = 0x33C788u;
    SET_GPR_U32(ctx, 31, 0x33C790u);
    ctx->pc = 0x33CAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33CAF0u, 0x33C788u, 0x33C790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C790u;
label_33c790:
    // 0x33c790: 0xc0ae3f8  jal         func_2B8FE0
label_33c794:
    if (ctx->pc == 0x33C794u) {
        ctx->pc = 0x33C798u;
        goto label_33c798;
    }
    ctx->pc = 0x33C790u;
    SET_GPR_U32(ctx, 31, 0x33C798u);
    ctx->pc = 0x2B8FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8FE0u, 0x33C790u, 0x33C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C798u;
label_33c798:
    // 0x33c798: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x33c798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_33c79c:
    // 0x33c79c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c79cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c7a0:
    // 0x33c7a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33c7a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_33c7a4:
    // 0x33c7a4: 0x3e00008  jr          $ra
label_33c7a8:
    if (ctx->pc == 0x33C7A8u) {
        ctx->pc = 0x33C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C7A4u;
        // 0x33c7a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C7ACu;
        goto label_33c7ac;
    }
    ctx->pc = 0x33C7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C7A4u;
        // 0x33c7a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C7ACu;
label_33c7ac:
    // 0x33c7ac: 0x0  nop
    ctx->pc = 0x33c7acu;
    // NOP
label_33c7b0:
    // 0x33c7b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x33c7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_33c7b4:
    // 0x33c7b4: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x33c7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
label_33c7b8:
    // 0x33c7b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33c7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33c7bc:
    // 0x33c7bc: 0x24846ef0  addiu       $a0, $a0, 0x6EF0
    ctx->pc = 0x33c7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28400));
label_33c7c0:
    // 0x33c7c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33c7c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c7c4:
    // 0x33c7c4: 0xc06fbc0  jal         func_1BEF00
label_33c7c8:
    if (ctx->pc == 0x33C7C8u) {
        ctx->pc = 0x33C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C7C4u;
        // 0x33c7c8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C7CCu;
        goto label_33c7cc;
    }
    ctx->pc = 0x33C7C4u;
    SET_GPR_U32(ctx, 31, 0x33C7CCu);
    ctx->pc = 0x33C7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C7C4u;
    // 0x33c7c8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x33C7C4u, 0x33C7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C7CCu;
label_33c7cc:
    // 0x33c7cc: 0x3c034780  lui         $v1, 0x4780
    ctx->pc = 0x33c7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18304 << 16));
label_33c7d0:
    // 0x33c7d0: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33c7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_33c7d4:
    // 0x33c7d4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x33c7d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_33c7d8:
    // 0x33c7d8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x33c7d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_33c7dc:
    // 0x33c7dc: 0xc06c198  jal         func_1B0660
label_33c7e0:
    if (ctx->pc == 0x33C7E0u) {
        ctx->pc = 0x33C7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C7DCu;
        // 0x33c7e0: 0xac406ef8  sw          $zero, 0x6EF8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C7E4u;
        goto label_33c7e4;
    }
    ctx->pc = 0x33C7DCu;
    SET_GPR_U32(ctx, 31, 0x33C7E4u);
    ctx->pc = 0x33C7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C7DCu;
    // 0x33c7e0: 0xac406ef8  sw          $zero, 0x6EF8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28408), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0660u, 0x33C7DCu, 0x33C7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C7E4u;
label_33c7e4:
    // 0x33c7e4: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x33c7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
label_33c7e8:
    // 0x33c7e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33c7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c7ec:
    // 0x33c7ec: 0xac626efc  sw          $v0, 0x6EFC($v1)
    ctx->pc = 0x33c7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28412), GPR_U32(ctx, 2));
label_33c7f0:
    // 0x33c7f0: 0xc06c11c  jal         func_1B0470
label_33c7f4:
    if (ctx->pc == 0x33C7F4u) {
        ctx->pc = 0x33C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C7F0u;
        // 0x33c7f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C7F8u;
        goto label_33c7f8;
    }
    ctx->pc = 0x33C7F0u;
    SET_GPR_U32(ctx, 31, 0x33C7F8u);
    ctx->pc = 0x33C7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C7F0u;
    // 0x33c7f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0470u, 0x33C7F0u, 0x33C7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C7F8u;
label_33c7f8:
    // 0x33c7f8: 0xc0d215c  jal         func_348570
label_33c7fc:
    if (ctx->pc == 0x33C7FCu) {
        ctx->pc = 0x33C800u;
        goto label_33c800;
    }
    ctx->pc = 0x33C7F8u;
    SET_GPR_U32(ctx, 31, 0x33C800u);
    ctx->pc = 0x348570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x348570u, 0x33C7F8u, 0x33C800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C800u;
label_33c800:
    // 0x33c800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33c804:
    // 0x33c804: 0x3e00008  jr          $ra
label_33c808:
    if (ctx->pc == 0x33C808u) {
        ctx->pc = 0x33C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C804u;
        // 0x33c808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C80Cu;
        goto label_33c80c;
    }
    ctx->pc = 0x33C804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C804u;
        // 0x33c808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C80Cu;
label_33c80c:
    // 0x33c80c: 0x0  nop
    ctx->pc = 0x33c80cu;
    // NOP
    ctx->pc = 0x33c810u;
}
