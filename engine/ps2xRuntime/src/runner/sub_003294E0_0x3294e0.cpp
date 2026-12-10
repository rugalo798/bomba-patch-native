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

// Function: sub_003294E0
// Address: 0x3294e0 - 0x3295c0
void sub_003294E0_0x3294e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003294E0_0x3294e0");
#endif

    switch (ctx->pc) {
        case 0x329500u: goto label_329500;
        case 0x329510u: goto label_329510;
        case 0x329524u: goto label_329524;
        case 0x329534u: goto label_329534;
        case 0x329540u: goto label_329540;
        case 0x32956cu: goto label_32956c;
        case 0x329578u: goto label_329578;
        case 0x329598u: goto label_329598;
        default: break;
    }

    ctx->pc = 0x3294e0u;

    // 0x3294e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3294e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3294e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3294e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3294e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3294e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3294ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3294ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3294f0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3294f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3294f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3294f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3294f8: 0xc0bcfb4  jal         func_2F3ED0
    ctx->pc = 0x3294F8u;
    SET_GPR_U32(ctx, 31, 0x329500u);
    ctx->pc = 0x3294FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3294F8u;
    // 0x3294fc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3ED0u, 0x3294F8u, 0x329500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329500u;
label_329500:
    // 0x329500: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x329500u;
    {
        const bool branch_taken_0x329500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x329500) {
            ctx->pc = 0x329504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329500u;
            // 0x329504: 0x8e72003c  lw          $s2, 0x3C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329510u;
            goto label_329510;
        }
    }
    ctx->pc = 0x329508u;
    // 0x329508: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x329508u;
    {
        const bool branch_taken_0x329508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329508u;
        // 0x32950c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329508) {
            ctx->pc = 0x32959Cu;
            goto label_32959c;
        }
    }
    ctx->pc = 0x329510u;
label_329510:
    // 0x329510: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x329510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x329514: 0x8e710048  lw          $s1, 0x48($s3)
    ctx->pc = 0x329514u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x329518: 0x8e700044  lw          $s0, 0x44($s3)
    ctx->pc = 0x329518u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x32951c: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x32951Cu;
    SET_GPR_U32(ctx, 31, 0x329524u);
    ctx->pc = 0x329520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32951Cu;
    // 0x329520: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x32951Cu, 0x329524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329524u;
label_329524:
    // 0x329524: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x329524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x329528: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x329528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32952c: 0xc0bff80  jal         func_2FFE00
    ctx->pc = 0x32952Cu;
    SET_GPR_U32(ctx, 31, 0x329534u);
    ctx->pc = 0x329530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32952Cu;
    // 0x329530: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FFE00u, 0x32952Cu, 0x329534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329534u;
label_329534:
    // 0x329534: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329538: 0xc0ca3ac  jal         func_328EB0
    ctx->pc = 0x329538u;
    SET_GPR_U32(ctx, 31, 0x329540u);
    ctx->pc = 0x32953Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329538u;
    // 0x32953c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328EB0u, 0x329538u, 0x329540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329540u;
label_329540:
    // 0x329540: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x329540u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x329544: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x329544u;
    {
        const bool branch_taken_0x329544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x329544) {
            ctx->pc = 0x329578u;
            goto label_329578;
        }
    }
    ctx->pc = 0x32954Cu;
    // 0x32954c: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x32954cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x329550: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x329550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x329554: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x329554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x329558: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x329558u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32955c: 0x24a591f0  addiu       $a1, $a1, -0x6E10
    ctx->pc = 0x32955cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939120));
    // 0x329560: 0x3444001c  ori         $a0, $v0, 0x1C
    ctx->pc = 0x329560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x329564: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x329564u;
    SET_GPR_U32(ctx, 31, 0x32956Cu);
    ctx->pc = 0x329568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329564u;
    // 0x329568: 0x24e76aa0  addiu       $a3, $a3, 0x6AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x329564u, 0x32956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32956Cu;
label_32956c:
    // 0x32956c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32956cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329570: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x329570u;
    SET_GPR_U32(ctx, 31, 0x329578u);
    ctx->pc = 0x329574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329570u;
    // 0x329574: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x329570u, 0x329578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329578u;
label_329578:
    // 0x329578: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x329578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32957c: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x32957cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x329580: 0xae60002c  sw          $zero, 0x2C($s3)
    ctx->pc = 0x329580u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 0));
    // 0x329584: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x329584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329588: 0x24a59360  addiu       $a1, $a1, -0x6CA0
    ctx->pc = 0x329588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939488));
    // 0x32958c: 0x24c66aa0  addiu       $a2, $a2, 0x6AA0
    ctx->pc = 0x32958cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27296));
    // 0x329590: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x329590u;
    SET_GPR_U32(ctx, 31, 0x329598u);
    ctx->pc = 0x329594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329590u;
    // 0x329594: 0xae600030  sw          $zero, 0x30($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x329590u, 0x329598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329598u;
label_329598:
    // 0x329598: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x329598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32959c:
    // 0x32959c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x32959cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3295a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3295a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3295a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3295a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3295a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3295a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3295ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3295acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3295b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3295B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3295B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3295B0u;
        // 0x3295b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3295B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3295B8u;
    // 0x3295b8: 0x0  nop
    ctx->pc = 0x3295b8u;
    // NOP
    // 0x3295bc: 0x0  nop
    ctx->pc = 0x3295bcu;
    // NOP
    ctx->pc = 0x3295c0u;
}
