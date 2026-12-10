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

// Function: sub_0025CC40
// Address: 0x25cc40 - 0x25cee0
void sub_0025CC40_0x25cc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CC40_0x25cc40");
#endif

    switch (ctx->pc) {
        case 0x25cc74u: goto label_25cc74;
        case 0x25cc7cu: goto label_25cc7c;
        case 0x25cc84u: goto label_25cc84;
        case 0x25cc8cu: goto label_25cc8c;
        case 0x25cc94u: goto label_25cc94;
        case 0x25cc9cu: goto label_25cc9c;
        case 0x25cca4u: goto label_25cca4;
        case 0x25ccb0u: goto label_25ccb0;
        case 0x25ccbcu: goto label_25ccbc;
        case 0x25ccc4u: goto label_25ccc4;
        case 0x25ccd0u: goto label_25ccd0;
        case 0x25ccf0u: goto label_25ccf0;
        case 0x25ccf4u: goto label_25ccf4;
        case 0x25cd04u: goto label_25cd04;
        case 0x25cd1cu: goto label_25cd1c;
        case 0x25cd24u: goto label_25cd24;
        case 0x25cd2cu: goto label_25cd2c;
        case 0x25cd38u: goto label_25cd38;
        case 0x25cd40u: goto label_25cd40;
        case 0x25cd4cu: goto label_25cd4c;
        case 0x25cd6cu: goto label_25cd6c;
        case 0x25cd70u: goto label_25cd70;
        case 0x25cd80u: goto label_25cd80;
        case 0x25cd98u: goto label_25cd98;
        case 0x25cda0u: goto label_25cda0;
        case 0x25cda8u: goto label_25cda8;
        case 0x25cdb4u: goto label_25cdb4;
        case 0x25cdbcu: goto label_25cdbc;
        case 0x25cdc8u: goto label_25cdc8;
        case 0x25cde8u: goto label_25cde8;
        case 0x25cdecu: goto label_25cdec;
        case 0x25cdfcu: goto label_25cdfc;
        case 0x25ce14u: goto label_25ce14;
        case 0x25ce1cu: goto label_25ce1c;
        case 0x25ce24u: goto label_25ce24;
        case 0x25ce30u: goto label_25ce30;
        case 0x25ce38u: goto label_25ce38;
        case 0x25ce44u: goto label_25ce44;
        case 0x25ce64u: goto label_25ce64;
        case 0x25ce68u: goto label_25ce68;
        case 0x25ce78u: goto label_25ce78;
        case 0x25ce90u: goto label_25ce90;
        case 0x25ce98u: goto label_25ce98;
        case 0x25cea0u: goto label_25cea0;
        case 0x25ceacu: goto label_25ceac;
        case 0x25ceb4u: goto label_25ceb4;
        case 0x25ced0u: goto label_25ced0;
        default: break;
    }

    ctx->pc = 0x25cc40u;

    // 0x25cc40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25cc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25cc44: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x25cc44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x25cc48: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x25cc48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25cc4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25cc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25cc50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25cc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25cc54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25cc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25cc58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25cc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25cc5c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25cc5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25cc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25cc64: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25cc64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc68: 0x245026d4  addiu       $s0, $v0, 0x26D4
    ctx->pc = 0x25cc68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 9940));
    // 0x25cc6c: 0xc050250  jal         func_140940
    ctx->pc = 0x25CC6Cu;
    SET_GPR_U32(ctx, 31, 0x25CC74u);
    ctx->pc = 0x25CC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC6Cu;
    // 0x25cc70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25CC6Cu, 0x25CC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC74u;
label_25cc74:
    // 0x25cc74: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x25CC74u;
    {
        const bool branch_taken_0x25cc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cc74) {
            ctx->pc = 0x25CC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CC74u;
            // 0x25cc78: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25CCC4u;
            goto label_25ccc4;
        }
    }
    ctx->pc = 0x25CC7Cu;
label_25cc7c:
    // 0x25cc7c: 0xc050250  jal         func_140940
    ctx->pc = 0x25CC7Cu;
    SET_GPR_U32(ctx, 31, 0x25CC84u);
    ctx->pc = 0x25CC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC7Cu;
    // 0x25cc80: 0x26040001  addiu       $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25CC7Cu, 0x25CC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC84u;
label_25cc84:
    // 0x25cc84: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x25CC84u;
    {
        const bool branch_taken_0x25cc84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cc84) {
            ctx->pc = 0x25CC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CC84u;
            // 0x25cc88: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25CD40u;
            goto label_25cd40;
        }
    }
    ctx->pc = 0x25CC8Cu;
label_25cc8c:
    // 0x25cc8c: 0xc050250  jal         func_140940
    ctx->pc = 0x25CC8Cu;
    SET_GPR_U32(ctx, 31, 0x25CC94u);
    ctx->pc = 0x25CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC8Cu;
    // 0x25cc90: 0x26040002  addiu       $a0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25CC8Cu, 0x25CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC94u;
label_25cc94:
    // 0x25cc94: 0x50400049  beql        $v0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x25CC94u;
    {
        const bool branch_taken_0x25cc94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cc94) {
            ctx->pc = 0x25CC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CC94u;
            // 0x25cc98: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25CDBCu;
            goto label_25cdbc;
        }
    }
    ctx->pc = 0x25CC9Cu;
label_25cc9c:
    // 0x25cc9c: 0xc050250  jal         func_140940
    ctx->pc = 0x25CC9Cu;
    SET_GPR_U32(ctx, 31, 0x25CCA4u);
    ctx->pc = 0x25CCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC9Cu;
    // 0x25cca0: 0x26040003  addiu       $a0, $s0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25CC9Cu, 0x25CCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CCA4u;
label_25cca4:
    // 0x25cca4: 0x50400064  beql        $v0, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x25CCA4u;
    {
        const bool branch_taken_0x25cca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cca4) {
            ctx->pc = 0x25CCA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CCA4u;
            // 0x25cca8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25CE38u;
            goto label_25ce38;
        }
    }
    ctx->pc = 0x25CCACu;
    // 0x25ccac: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x25ccacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_25ccb0:
    // 0x25ccb0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x25ccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x25ccb4: 0xc050250  jal         func_140940
    ctx->pc = 0x25CCB4u;
    SET_GPR_U32(ctx, 31, 0x25CCBCu);
    ctx->pc = 0x25CCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CCB4u;
    // 0x25ccb8: 0x2222021  addu        $a0, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x25CCB4u, 0x25CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CCBCu;
label_25ccbc:
    // 0x25ccbc: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x25CCBCu;
    {
        const bool branch_taken_0x25ccbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCBCu;
        // 0x25ccc0: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ccbc) {
            ctx->pc = 0x25CEB4u;
            goto label_25ceb4;
        }
    }
    ctx->pc = 0x25CCC4u;
label_25ccc4:
    // 0x25ccc4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25ccc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25ccc8: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x25CCC8u;
    SET_GPR_U32(ctx, 31, 0x25CCD0u);
    ctx->pc = 0x25CCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CCC8u;
    // 0x25cccc: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x25CCC8u, 0x25CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CCD0u;
label_25ccd0:
    // 0x25ccd0: 0x8f848128  lw          $a0, -0x7ED8($gp)
    ctx->pc = 0x25ccd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934824)));
    // 0x25ccd4: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x25ccd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x25ccd8: 0x50830014  beql        $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x25CCD8u;
    {
        const bool branch_taken_0x25ccd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x25ccd8) {
            ctx->pc = 0x25CCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CCD8u;
            // 0x25ccdc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25CD2Cu;
            goto label_25cd2c;
        }
    }
    ctx->pc = 0x25CCE0u;
    // 0x25cce0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25cce0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cce4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25cce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25cce8: 0xc053d04  jal         func_14F410
    ctx->pc = 0x25CCE8u;
    SET_GPR_U32(ctx, 31, 0x25CCF0u);
    ctx->pc = 0x25CCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CCE8u;
    // 0x25ccec: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x25CCE8u, 0x25CCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CCF0u;
label_25ccf0:
    // 0x25ccf0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25ccf0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25ccf4:
    // 0x25ccf4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25ccf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ccf8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25ccf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ccfc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x25CCFCu;
    SET_GPR_U32(ctx, 31, 0x25CD04u);
    ctx->pc = 0x25CD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CCFCu;
    // 0x25cd00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x25CCFCu, 0x25CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD04u;
label_25cd04:
    // 0x25cd04: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x25cd04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x25cd08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25cd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25cd0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd10: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x25cd10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25cd14: 0xc053298  jal         func_14CA60
    ctx->pc = 0x25CD14u;
    SET_GPR_U32(ctx, 31, 0x25CD1Cu);
    ctx->pc = 0x25CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD14u;
    // 0x25cd18: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x25CD14u, 0x25CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD1Cu;
label_25cd1c:
    // 0x25cd1c: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x25CD1Cu;
    SET_GPR_U32(ctx, 31, 0x25CD24u);
    ctx->pc = 0x25CD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD1Cu;
    // 0x25cd20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x25CD1Cu, 0x25CD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD24u;
label_25cd24:
    // 0x25cd24: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x25CD24u;
    {
        const bool branch_taken_0x25cd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cd24) {
            ctx->pc = 0x25CC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cc7c;
        }
    }
    ctx->pc = 0x25CD2Cu;
label_25cd2c:
    // 0x25cd2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25cd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25cd30: 0xc053d10  jal         func_14F440
    ctx->pc = 0x25CD30u;
    SET_GPR_U32(ctx, 31, 0x25CD38u);
    ctx->pc = 0x25CD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD30u;
    // 0x25cd34: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x25CD30u, 0x25CD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD38u;
label_25cd38:
    // 0x25cd38: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x25CD38u;
    {
        const bool branch_taken_0x25cd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD38u;
        // 0x25cd3c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd38) {
            ctx->pc = 0x25CCF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ccf4;
        }
    }
    ctx->pc = 0x25CD40u;
label_25cd40:
    // 0x25cd40: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25cd40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25cd44: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x25CD44u;
    SET_GPR_U32(ctx, 31, 0x25CD4Cu);
    ctx->pc = 0x25CD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD44u;
    // 0x25cd48: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x25CD44u, 0x25CD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD4Cu;
label_25cd4c:
    // 0x25cd4c: 0x8f848128  lw          $a0, -0x7ED8($gp)
    ctx->pc = 0x25cd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934824)));
    // 0x25cd50: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x25cd50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x25cd54: 0x50830014  beql        $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x25CD54u;
    {
        const bool branch_taken_0x25cd54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x25cd54) {
            ctx->pc = 0x25CD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CD54u;
            // 0x25cd58: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25CDA8u;
            goto label_25cda8;
        }
    }
    ctx->pc = 0x25CD5Cu;
    // 0x25cd5c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25cd5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25cd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25cd64: 0xc053d04  jal         func_14F410
    ctx->pc = 0x25CD64u;
    SET_GPR_U32(ctx, 31, 0x25CD6Cu);
    ctx->pc = 0x25CD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD64u;
    // 0x25cd68: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x25CD64u, 0x25CD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD6Cu;
label_25cd6c:
    // 0x25cd6c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25cd6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25cd70:
    // 0x25cd70: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25cd70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25cd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd78: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x25CD78u;
    SET_GPR_U32(ctx, 31, 0x25CD80u);
    ctx->pc = 0x25CD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD78u;
    // 0x25cd7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x25CD78u, 0x25CD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD80u;
label_25cd80:
    // 0x25cd80: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x25cd80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x25cd84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25cd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd88: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x25cd88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25cd8c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x25cd8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25cd90: 0xc053298  jal         func_14CA60
    ctx->pc = 0x25CD90u;
    SET_GPR_U32(ctx, 31, 0x25CD98u);
    ctx->pc = 0x25CD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD90u;
    // 0x25cd94: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x25CD90u, 0x25CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD98u;
label_25cd98:
    // 0x25cd98: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x25CD98u;
    SET_GPR_U32(ctx, 31, 0x25CDA0u);
    ctx->pc = 0x25CD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD98u;
    // 0x25cd9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x25CD98u, 0x25CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDA0u;
label_25cda0:
    // 0x25cda0: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x25CDA0u;
    {
        const bool branch_taken_0x25cda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cda0) {
            ctx->pc = 0x25CC8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cc8c;
        }
    }
    ctx->pc = 0x25CDA8u;
label_25cda8:
    // 0x25cda8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25cda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25cdac: 0xc053d10  jal         func_14F440
    ctx->pc = 0x25CDACu;
    SET_GPR_U32(ctx, 31, 0x25CDB4u);
    ctx->pc = 0x25CDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CDACu;
    // 0x25cdb0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x25CDACu, 0x25CDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDB4u;
label_25cdb4:
    // 0x25cdb4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x25CDB4u;
    {
        const bool branch_taken_0x25cdb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDB4u;
        // 0x25cdb8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cdb4) {
            ctx->pc = 0x25CD70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cd70;
        }
    }
    ctx->pc = 0x25CDBCu;
label_25cdbc:
    // 0x25cdbc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25cdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25cdc0: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x25CDC0u;
    SET_GPR_U32(ctx, 31, 0x25CDC8u);
    ctx->pc = 0x25CDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CDC0u;
    // 0x25cdc4: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x25CDC0u, 0x25CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDC8u;
label_25cdc8:
    // 0x25cdc8: 0x8f848128  lw          $a0, -0x7ED8($gp)
    ctx->pc = 0x25cdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934824)));
    // 0x25cdcc: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x25cdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x25cdd0: 0x50830014  beql        $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x25CDD0u;
    {
        const bool branch_taken_0x25cdd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x25cdd0) {
            ctx->pc = 0x25CDD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CDD0u;
            // 0x25cdd4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25CE24u;
            goto label_25ce24;
        }
    }
    ctx->pc = 0x25CDD8u;
    // 0x25cdd8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25cdd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cddc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25cddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25cde0: 0xc053d04  jal         func_14F410
    ctx->pc = 0x25CDE0u;
    SET_GPR_U32(ctx, 31, 0x25CDE8u);
    ctx->pc = 0x25CDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CDE0u;
    // 0x25cde4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x25CDE0u, 0x25CDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDE8u;
label_25cde8:
    // 0x25cde8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25cde8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25cdec:
    // 0x25cdec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25cdecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cdf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25cdf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cdf4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x25CDF4u;
    SET_GPR_U32(ctx, 31, 0x25CDFCu);
    ctx->pc = 0x25CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CDF4u;
    // 0x25cdf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x25CDF4u, 0x25CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CDFCu;
label_25cdfc:
    // 0x25cdfc: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x25cdfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x25ce00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25ce00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce04: 0x26050002  addiu       $a1, $s0, 0x2
    ctx->pc = 0x25ce04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x25ce08: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x25ce08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25ce0c: 0xc053298  jal         func_14CA60
    ctx->pc = 0x25CE0Cu;
    SET_GPR_U32(ctx, 31, 0x25CE14u);
    ctx->pc = 0x25CE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE0Cu;
    // 0x25ce10: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x25CE0Cu, 0x25CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE14u;
label_25ce14:
    // 0x25ce14: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x25CE14u;
    SET_GPR_U32(ctx, 31, 0x25CE1Cu);
    ctx->pc = 0x25CE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE14u;
    // 0x25ce18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x25CE14u, 0x25CE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE1Cu;
label_25ce1c:
    // 0x25ce1c: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x25CE1Cu;
    {
        const bool branch_taken_0x25ce1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ce1c) {
            ctx->pc = 0x25CC9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cc9c;
        }
    }
    ctx->pc = 0x25CE24u;
label_25ce24:
    // 0x25ce24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25ce24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ce28: 0xc053d10  jal         func_14F440
    ctx->pc = 0x25CE28u;
    SET_GPR_U32(ctx, 31, 0x25CE30u);
    ctx->pc = 0x25CE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE28u;
    // 0x25ce2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x25CE28u, 0x25CE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE30u;
label_25ce30:
    // 0x25ce30: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x25CE30u;
    {
        const bool branch_taken_0x25ce30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE30u;
        // 0x25ce34: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ce30) {
            ctx->pc = 0x25CDECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25cdec;
        }
    }
    ctx->pc = 0x25CE38u;
label_25ce38:
    // 0x25ce38: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25ce38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25ce3c: 0xc0533cc  jal         func_14CF30
    ctx->pc = 0x25CE3Cu;
    SET_GPR_U32(ctx, 31, 0x25CE44u);
    ctx->pc = 0x25CE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE3Cu;
    // 0x25ce40: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CF30u, 0x25CE3Cu, 0x25CE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE44u;
label_25ce44:
    // 0x25ce44: 0x8f848128  lw          $a0, -0x7ED8($gp)
    ctx->pc = 0x25ce44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934824)));
    // 0x25ce48: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x25ce48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x25ce4c: 0x50830014  beql        $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x25CE4Cu;
    {
        const bool branch_taken_0x25ce4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x25ce4c) {
            ctx->pc = 0x25CE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CE4Cu;
            // 0x25ce50: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25CEA0u;
            goto label_25cea0;
        }
    }
    ctx->pc = 0x25CE54u;
    // 0x25ce54: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25ce54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce58: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25ce58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ce5c: 0xc053d04  jal         func_14F410
    ctx->pc = 0x25CE5Cu;
    SET_GPR_U32(ctx, 31, 0x25CE64u);
    ctx->pc = 0x25CE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE5Cu;
    // 0x25ce60: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x25CE5Cu, 0x25CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE64u;
label_25ce64:
    // 0x25ce64: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x25ce64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25ce68:
    // 0x25ce68: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25ce68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce6c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25ce6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce70: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x25CE70u;
    SET_GPR_U32(ctx, 31, 0x25CE78u);
    ctx->pc = 0x25CE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE70u;
    // 0x25ce74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x25CE70u, 0x25CE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE78u;
label_25ce78:
    // 0x25ce78: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x25ce78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x25ce7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x25ce7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ce80: 0x26050003  addiu       $a1, $s0, 0x3
    ctx->pc = 0x25ce80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x25ce84: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x25ce84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25ce88: 0xc053298  jal         func_14CA60
    ctx->pc = 0x25CE88u;
    SET_GPR_U32(ctx, 31, 0x25CE90u);
    ctx->pc = 0x25CE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE88u;
    // 0x25ce8c: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x25CE88u, 0x25CE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE90u;
label_25ce90:
    // 0x25ce90: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x25CE90u;
    SET_GPR_U32(ctx, 31, 0x25CE98u);
    ctx->pc = 0x25CE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE90u;
    // 0x25ce94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x25CE90u, 0x25CE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE98u;
label_25ce98:
    // 0x25ce98: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x25CE98u;
    {
        const bool branch_taken_0x25ce98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE98u;
        // 0x25ce9c: 0x121040  sll         $v0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ce98) {
            ctx->pc = 0x25CCB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ccb0;
        }
    }
    ctx->pc = 0x25CEA0u;
label_25cea0:
    // 0x25cea0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25cea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25cea4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x25CEA4u;
    SET_GPR_U32(ctx, 31, 0x25CEACu);
    ctx->pc = 0x25CEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CEA4u;
    // 0x25cea8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x25CEA4u, 0x25CEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CEACu;
label_25ceac:
    // 0x25ceac: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x25CEACu;
    {
        const bool branch_taken_0x25ceac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CEACu;
        // 0x25ceb0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ceac) {
            ctx->pc = 0x25CE68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ce68;
        }
    }
    ctx->pc = 0x25CEB4u;
label_25ceb4:
    // 0x25ceb4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25ceb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25ceb8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25ceb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25cebc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25cebcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25cec0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25cec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cec4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25cec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cec8: 0x3e00008  jr          $ra
    ctx->pc = 0x25CEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CEC8u;
        // 0x25cecc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CEC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CED0u;
label_25ced0:
    // 0x25ced0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25ced0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25ced4: 0x80973b8  j           func_25CEE0
    ctx->pc = 0x25CED4u;
    ctx->pc = 0x25CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CED4u;
    // 0x25ced8: 0x2484ce60  addiu       $a0, $a0, -0x31A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE0u;
    sub_0025CEE0_0x25cee0(rdram, ctx, runtime); return;
    ctx->pc = 0x25CEDCu;
    // 0x25cedc: 0x0  nop
    ctx->pc = 0x25cedcu;
    // NOP
    ctx->pc = 0x25cee0u;
}
