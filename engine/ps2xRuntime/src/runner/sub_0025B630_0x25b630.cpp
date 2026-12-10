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

// Function: sub_0025B630
// Address: 0x25b630 - 0x25b780
void sub_0025B630_0x25b630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B630_0x25b630");
#endif

    switch (ctx->pc) {
        case 0x25b678u: goto label_25b678;
        case 0x25b694u: goto label_25b694;
        case 0x25b69cu: goto label_25b69c;
        case 0x25b6a4u: goto label_25b6a4;
        case 0x25b6c8u: goto label_25b6c8;
        case 0x25b6d0u: goto label_25b6d0;
        case 0x25b6f0u: goto label_25b6f0;
        case 0x25b708u: goto label_25b708;
        case 0x25b710u: goto label_25b710;
        case 0x25b728u: goto label_25b728;
        case 0x25b730u: goto label_25b730;
        case 0x25b748u: goto label_25b748;
        case 0x25b754u: goto label_25b754;
        case 0x25b75cu: goto label_25b75c;
        case 0x25b770u: goto label_25b770;
        case 0x25b778u: goto label_25b778;
        default: break;
    }

    ctx->pc = 0x25b630u;

    // 0x25b630: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25b630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25b634: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b638: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25b638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25b63c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25b63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25b640: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25b644: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25b644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25b648: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25b648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b64c: 0xac51ce40  sw          $s1, -0x31C0($v0)
    ctx->pc = 0x25b64cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x56CE40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE40u, _value); } while (0);
    // 0x25b650: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25b650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b654: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b658: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25b658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25b65c: 0xac50ce44  sw          $s0, -0x31BC($v0)
    ctx->pc = 0x25b65cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x56CE44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE44u, _value); } while (0);
    // 0x25b660: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b664: 0xac40ce48  sw          $zero, -0x31B8($v0)
    ctx->pc = 0x25b664u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56CE48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE48u, _value); } while (0);
    // 0x25b668: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b66c: 0x8c44ce50  lw          $a0, -0x31B0($v0)
    ctx->pc = 0x25b66cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CE50u));
    // 0x25b670: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x25B670u;
    SET_GPR_U32(ctx, 31, 0x25B678u);
    ctx->pc = 0x25B674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B670u;
    // 0x25b674: 0x24a5bd60  addiu       $a1, $a1, -0x42A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x25B670u, 0x25B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B678u;
label_25b678:
    // 0x25b678: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b67c: 0x8c52ce48  lw          $s2, -0x31B8($v0)
    ctx->pc = 0x25b67cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x56CE48u));
    // 0x25b680: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x25B680u;
    {
        const bool branch_taken_0x25b680 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b680) {
            ctx->pc = 0x25B684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B680u;
            // 0x25b684: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B69Cu;
            goto label_25b69c;
        }
    }
    ctx->pc = 0x25B688u;
    // 0x25b688: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x25b688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x25b68c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25b68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25b690: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x25b690u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_25b694:
    // 0x25b694: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x25B694u;
    {
        const bool branch_taken_0x25b694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B694u;
        // 0x25b698: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b694) {
            ctx->pc = 0x25B6D0u;
            goto label_25b6d0;
        }
    }
    ctx->pc = 0x25B69Cu;
label_25b69c:
    // 0x25b69c: 0xc096df8  jal         func_25B7E0
    ctx->pc = 0x25B69Cu;
    SET_GPR_U32(ctx, 31, 0x25B6A4u);
    ctx->pc = 0x25B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B69Cu;
    // 0x25b6a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B7E0u, 0x25B69Cu, 0x25B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B6A4u;
label_25b6a4:
    // 0x25b6a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25b6a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b6a8: 0x1240fffa  beqz        $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25B6A8u;
    {
        const bool branch_taken_0x25b6a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b6a8) {
            ctx->pc = 0x25B694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b694;
        }
    }
    ctx->pc = 0x25B6B0u;
    // 0x25b6b0: 0x1240fff8  beqz        $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x25B6B0u;
    {
        const bool branch_taken_0x25b6b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b6b0) {
            ctx->pc = 0x25B694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b694;
        }
    }
    ctx->pc = 0x25B6B8u;
    // 0x25b6b8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b6bc: 0x8c44ce50  lw          $a0, -0x31B0($v0)
    ctx->pc = 0x25b6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CE50u));
    // 0x25b6c0: 0xc06db48  jal         func_1B6D20
    ctx->pc = 0x25B6C0u;
    SET_GPR_U32(ctx, 31, 0x25B6C8u);
    ctx->pc = 0x25B6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B6C0u;
    // 0x25b6c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D20u, 0x25B6C0u, 0x25B6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B6C8u;
label_25b6c8:
    // 0x25b6c8: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x25B6C8u;
    {
        const bool branch_taken_0x25b6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b6c8) {
            ctx->pc = 0x25B694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b694;
        }
    }
    ctx->pc = 0x25B6D0u;
label_25b6d0:
    // 0x25b6d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25b6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b6d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25b6d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b6d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b6d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b6dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25b6dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x25B6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B6E0u;
        // 0x25b6e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B6E8u;
    // 0x25b6e8: 0x0  nop
    ctx->pc = 0x25b6e8u;
    // NOP
    // 0x25b6ec: 0x0  nop
    ctx->pc = 0x25b6ecu;
    // NOP
label_25b6f0:
    // 0x25b6f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25b6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25b6f4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25b6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25b6f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b6fc: 0x8c63ce54  lw          $v1, -0x31AC($v1)
    ctx->pc = 0x25b6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CE54u));
    // 0x25b700: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B700u;
    {
        const bool branch_taken_0x25b700 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b700) {
            ctx->pc = 0x25B710u;
            goto label_25b710;
        }
    }
    ctx->pc = 0x25B708u;
label_25b708:
    // 0x25b708: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x25B708u;
    {
        const bool branch_taken_0x25b708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B708u;
        // 0x25b70c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b708) {
            ctx->pc = 0x25B778u;
            goto label_25b778;
        }
    }
    ctx->pc = 0x25B710u;
label_25b710:
    // 0x25b710: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b714: 0x8c44ce50  lw          $a0, -0x31B0($v0)
    ctx->pc = 0x25b714u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CE50u));
    // 0x25b718: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B718u;
    {
        const bool branch_taken_0x25b718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b718) {
            ctx->pc = 0x25B728u;
            goto label_25b728;
        }
    }
    ctx->pc = 0x25B720u;
    // 0x25b720: 0xc06dbd8  jal         func_1B6F60
    ctx->pc = 0x25B720u;
    SET_GPR_U32(ctx, 31, 0x25B728u);
    ctx->pc = 0x1B6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F60u, 0x25B720u, 0x25B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B728u;
label_25b728:
    // 0x25b728: 0xc06dbe0  jal         func_1B6F80
    ctx->pc = 0x25B728u;
    SET_GPR_U32(ctx, 31, 0x25B730u);
    ctx->pc = 0x1B6F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6F80u, 0x25B728u, 0x25B730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B730u;
label_25b730:
    // 0x25b730: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25b730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25b734: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25b734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25b738: 0x8c63ce54  lw          $v1, -0x31AC($v1)
    ctx->pc = 0x25b738u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CE54u));
    // 0x25b73c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x25B73Cu;
    {
        const bool branch_taken_0x25b73c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B73Cu;
        // 0x25b740: 0xac82ce50  sw          $v0, -0x31B0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294954576), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b73c) {
            ctx->pc = 0x25B754u;
            goto label_25b754;
        }
    }
    ctx->pc = 0x25B744u;
    // 0x25b744: 0x240401ca  addiu       $a0, $zero, 0x1CA
    ctx->pc = 0x25b744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 458));
label_25b748:
    // 0x25b748: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25b748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25b74c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x25B74Cu;
    {
        const bool branch_taken_0x25b74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B74Cu;
        // 0x25b750: 0xac64ce30  sw          $a0, -0x31D0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294954544), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b74c) {
            ctx->pc = 0x25B708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b708;
        }
    }
    ctx->pc = 0x25B754u;
label_25b754:
    // 0x25b754: 0xc07461c  jal         func_1D1870
    ctx->pc = 0x25B754u;
    SET_GPR_U32(ctx, 31, 0x25B75Cu);
    ctx->pc = 0x1D1870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1870u, 0x25B754u, 0x25B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B75Cu;
label_25b75c:
    // 0x25b75c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25b75cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25b760: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25b760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b764: 0xac62ce54  sw          $v0, -0x31AC($v1)
    ctx->pc = 0x25b764u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CE54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE54u, _value); } while (0);
    // 0x25b768: 0xc0745d4  jal         func_1D1750
    ctx->pc = 0x25B768u;
    SET_GPR_U32(ctx, 31, 0x25B770u);
    ctx->pc = 0x25B76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B768u;
    // 0x25b76c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1750u, 0x25B768u, 0x25B770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B770u;
label_25b770:
    // 0x25b770: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x25B770u;
    {
        const bool branch_taken_0x25b770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B770u;
        // 0x25b774: 0x240401ca  addiu       $a0, $zero, 0x1CA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 458));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b770) {
            ctx->pc = 0x25B748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b748;
        }
    }
    ctx->pc = 0x25B778u;
label_25b778:
    // 0x25b778: 0x3e00008  jr          $ra
    ctx->pc = 0x25B778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B778u;
        // 0x25b77c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B780u;
}
