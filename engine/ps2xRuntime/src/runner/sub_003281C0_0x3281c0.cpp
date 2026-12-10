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

// Function: sub_003281C0
// Address: 0x3281c0 - 0x3282b0
void sub_003281C0_0x3281c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003281C0_0x3281c0");
#endif

    switch (ctx->pc) {
        case 0x3281e8u: goto label_3281e8;
        case 0x3281f4u: goto label_3281f4;
        case 0x328204u: goto label_328204;
        case 0x328220u: goto label_328220;
        case 0x32822cu: goto label_32822c;
        case 0x32823cu: goto label_32823c;
        case 0x328244u: goto label_328244;
        case 0x32824cu: goto label_32824c;
        case 0x32825cu: goto label_32825c;
        case 0x32827cu: goto label_32827c;
        case 0x328284u: goto label_328284;
        case 0x32828cu: goto label_32828c;
        case 0x328294u: goto label_328294;
        default: break;
    }

    ctx->pc = 0x3281c0u;

    // 0x3281c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3281c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3281c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3281c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3281c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3281c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3281cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3281ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3281d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3281d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3281d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3281d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3281d8: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x3281d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x3281dc: 0x8c910044  lw          $s1, 0x44($a0)
    ctx->pc = 0x3281dcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x3281e0: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x3281E0u;
    SET_GPR_U32(ctx, 31, 0x3281E8u);
    ctx->pc = 0x3281E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3281E0u;
    // 0x3281e4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x3281E0u, 0x3281E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3281E8u;
label_3281e8:
    // 0x3281e8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3281E8u;
    {
        const bool branch_taken_0x3281e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3281e8) {
            ctx->pc = 0x3281ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3281E8u;
            // 0x3281ec: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x328204u;
            goto label_328204;
        }
    }
    ctx->pc = 0x3281F0u;
    // 0x3281f0: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x3281f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_3281f4:
    // 0x3281f4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3281F4u;
    {
        const bool branch_taken_0x3281f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3281f4) {
            ctx->pc = 0x328244u;
            goto label_328244;
        }
    }
    ctx->pc = 0x3281FCu;
    // 0x3281fc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x3281FCu;
    {
        const bool branch_taken_0x3281fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3281FCu;
        // 0x328200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3281fc) {
            ctx->pc = 0x328294u;
            goto label_328294;
        }
    }
    ctx->pc = 0x328204u;
label_328204:
    // 0x328204: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x328204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x328208: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x328208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32820c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32820cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x328210: 0x24a582b0  addiu       $a1, $a1, -0x7D50
    ctx->pc = 0x328210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935216));
    // 0x328214: 0x34440047  ori         $a0, $v0, 0x47
    ctx->pc = 0x328214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)71);
    // 0x328218: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x328218u;
    SET_GPR_U32(ctx, 31, 0x328220u);
    ctx->pc = 0x32821Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328218u;
    // 0x32821c: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x328218u, 0x328220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328220u;
label_328220:
    // 0x328220: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x328220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328224: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x328224u;
    SET_GPR_U32(ctx, 31, 0x32822Cu);
    ctx->pc = 0x328228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328224u;
    // 0x328228: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x328224u, 0x32822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32822Cu;
label_32822c:
    // 0x32822c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32822cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328230: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x328230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328234: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x328234u;
    SET_GPR_U32(ctx, 31, 0x32823Cu);
    ctx->pc = 0x328238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328234u;
    // 0x328238: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x328234u, 0x32823Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32823Cu;
label_32823c:
    // 0x32823c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x32823Cu;
    {
        const bool branch_taken_0x32823c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32823Cu;
        // 0x328240: 0x92020008  lbu         $v0, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32823c) {
            ctx->pc = 0x3281F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3281f4;
        }
    }
    ctx->pc = 0x328244u;
label_328244:
    // 0x328244: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x328244u;
    SET_GPR_U32(ctx, 31, 0x32824Cu);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x328244u, 0x32824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32824Cu;
label_32824c:
    // 0x32824c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x32824Cu;
    {
        const bool branch_taken_0x32824c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32824c) {
            ctx->pc = 0x328284u;
            goto label_328284;
        }
    }
    ctx->pc = 0x328254u;
    // 0x328254: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x328254u;
    SET_GPR_U32(ctx, 31, 0x32825Cu);
    ctx->pc = 0x328258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328254u;
    // 0x328258: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x328254u, 0x32825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32825Cu;
label_32825c:
    // 0x32825c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x32825Cu;
    {
        const bool branch_taken_0x32825c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32825c) {
            ctx->pc = 0x328284u;
            goto label_328284;
        }
    }
    ctx->pc = 0x328264u;
    // 0x328264: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x328264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x328268: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x328268u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x32826c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32826cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328270: 0x24a58140  addiu       $a1, $a1, -0x7EC0
    ctx->pc = 0x328270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934848));
    // 0x328274: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x328274u;
    SET_GPR_U32(ctx, 31, 0x32827Cu);
    ctx->pc = 0x328278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328274u;
    // 0x328278: 0x24c66aa0  addiu       $a2, $a2, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x328274u, 0x32827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32827Cu;
label_32827c:
    // 0x32827c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x32827Cu;
    {
        const bool branch_taken_0x32827c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x328280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32827Cu;
        // 0x328280: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32827c) {
            ctx->pc = 0x328294u;
            goto label_328294;
        }
    }
    ctx->pc = 0x328284u;
label_328284:
    // 0x328284: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x328284u;
    SET_GPR_U32(ctx, 31, 0x32828Cu);
    ctx->pc = 0x328288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328284u;
    // 0x328288: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x328284u, 0x32828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32828Cu;
label_32828c:
    // 0x32828c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x32828Cu;
    {
        const bool branch_taken_0x32828c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32828c) {
            ctx->pc = 0x32827Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32827c;
        }
    }
    ctx->pc = 0x328294u;
label_328294:
    // 0x328294: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x328294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x328298: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x328298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32829c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32829cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3282a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3282a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3282a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3282A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3282A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3282A4u;
        // 0x3282a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3282A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3282ACu;
    // 0x3282ac: 0x0  nop
    ctx->pc = 0x3282acu;
    // NOP
    ctx->pc = 0x3282b0u;
}
