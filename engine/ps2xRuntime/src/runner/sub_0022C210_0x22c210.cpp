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

// Function: sub_0022C210
// Address: 0x22c210 - 0x22c470
void sub_0022C210_0x22c210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C210_0x22c210");
#endif

    switch (ctx->pc) {
        case 0x22c234u: goto label_22c234;
        case 0x22c248u: goto label_22c248;
        case 0x22c250u: goto label_22c250;
        case 0x22c260u: goto label_22c260;
        case 0x22c268u: goto label_22c268;
        case 0x22c270u: goto label_22c270;
        case 0x22c278u: goto label_22c278;
        case 0x22c280u: goto label_22c280;
        case 0x22c294u: goto label_22c294;
        case 0x22c2a8u: goto label_22c2a8;
        case 0x22c2b0u: goto label_22c2b0;
        case 0x22c2c4u: goto label_22c2c4;
        case 0x22c308u: goto label_22c308;
        case 0x22c310u: goto label_22c310;
        case 0x22c318u: goto label_22c318;
        case 0x22c320u: goto label_22c320;
        case 0x22c334u: goto label_22c334;
        case 0x22c370u: goto label_22c370;
        case 0x22c408u: goto label_22c408;
        case 0x22c450u: goto label_22c450;
        default: break;
    }

    ctx->pc = 0x22c210u;

    // 0x22c210: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22c210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x22c214: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x22c214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x22c218: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22c218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22c21c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22c21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22c220: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22c220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22c224: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22c224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22c228: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22c228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22c22c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C22Cu;
    SET_GPR_U32(ctx, 31, 0x22C234u);
    ctx->pc = 0x22C230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C22Cu;
    // 0x22c230: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C22Cu, 0x22C234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C234u;
label_22c234:
    // 0x22c234: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c238: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C238u;
    {
        const bool branch_taken_0x22c238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c238) {
            ctx->pc = 0x22C248u;
            goto label_22c248;
        }
    }
    ctx->pc = 0x22C240u;
    // 0x22c240: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x22C240u;
    {
        const bool branch_taken_0x22c240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C240u;
        // 0x22c244: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c240) {
            ctx->pc = 0x22C450u;
            goto label_22c450;
        }
    }
    ctx->pc = 0x22C248u;
label_22c248:
    // 0x22c248: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C248u;
    SET_GPR_U32(ctx, 31, 0x22C250u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C248u, 0x22C250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C250u;
label_22c250:
    // 0x22c250: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c254: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22C254u;
    {
        const bool branch_taken_0x22c254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c254) {
            ctx->pc = 0x22C270u;
            goto label_22c270;
        }
    }
    ctx->pc = 0x22C25Cu;
    // 0x22c25c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22c25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22c260:
    // 0x22c260: 0xc088390  jal         func_220E40
    ctx->pc = 0x22C260u;
    SET_GPR_U32(ctx, 31, 0x22C268u);
    ctx->pc = 0x220E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220E40u, 0x22C260u, 0x22C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C268u;
label_22c268:
    // 0x22c268: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x22C268u;
    {
        const bool branch_taken_0x22c268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C268u;
        // 0x22c26c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c268) {
            ctx->pc = 0x22C454u;
            goto label_22c454;
        }
    }
    ctx->pc = 0x22C270u;
label_22c270:
    // 0x22c270: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22C270u;
    SET_GPR_U32(ctx, 31, 0x22C278u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22C270u, 0x22C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C278u;
label_22c278:
    // 0x22c278: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C278u;
    SET_GPR_U32(ctx, 31, 0x22C280u);
    ctx->pc = 0x22C27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C278u;
    // 0x22c27c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C278u, 0x22C280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C280u;
label_22c280:
    // 0x22c280: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c284: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C284u;
    {
        const bool branch_taken_0x22c284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c284) {
            ctx->pc = 0x22C294u;
            goto label_22c294;
        }
    }
    ctx->pc = 0x22C28Cu;
    // 0x22c28c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22C28Cu;
    {
        const bool branch_taken_0x22c28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C28Cu;
        // 0x22c290: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c28c) {
            ctx->pc = 0x22C2A0u;
            goto label_22c2a0;
        }
    }
    ctx->pc = 0x22C294u;
label_22c294:
    // 0x22c294: 0x52200002  beql        $s1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x22C294u;
    {
        const bool branch_taken_0x22c294 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c294) {
            ctx->pc = 0x22C298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C294u;
            // 0x22c298: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C2A0u;
            goto label_22c2a0;
        }
    }
    ctx->pc = 0x22C29Cu;
    // 0x22c29c: 0x923116f1  lbu         $s1, 0x16F1($s1)
    ctx->pc = 0x22c29cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5873)));
label_22c2a0:
    // 0x22c2a0: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22C2A0u;
    SET_GPR_U32(ctx, 31, 0x22C2A8u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22C2A0u, 0x22C2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C2A8u;
label_22c2a8:
    // 0x22c2a8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C2A8u;
    SET_GPR_U32(ctx, 31, 0x22C2B0u);
    ctx->pc = 0x22C2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C2A8u;
    // 0x22c2ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C2A8u, 0x22C2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C2B0u;
label_22c2b0:
    // 0x22c2b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c2b4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C2B4u;
    {
        const bool branch_taken_0x22c2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c2b4) {
            ctx->pc = 0x22C2C4u;
            goto label_22c2c4;
        }
    }
    ctx->pc = 0x22C2BCu;
    // 0x22c2bc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x22C2BCu;
    {
        const bool branch_taken_0x22c2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C2BCu;
        // 0x22c2c0: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c2bc) {
            ctx->pc = 0x22C308u;
            goto label_22c308;
        }
    }
    ctx->pc = 0x22C2C4u;
label_22c2c4:
    // 0x22c2c4: 0x52400010  beql        $s2, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x22C2C4u;
    {
        const bool branch_taken_0x22c2c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c2c4) {
            ctx->pc = 0x22C2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C2C4u;
            // 0x22c2c8: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C308u;
            goto label_22c308;
        }
    }
    ctx->pc = 0x22C2CCu;
    // 0x22c2cc: 0x92421363  lbu         $v0, 0x1363($s2)
    ctx->pc = 0x22c2ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4963)));
    // 0x22c2d0: 0x323300ff  andi        $s3, $s1, 0xFF
    ctx->pc = 0x22c2d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22c2d4: 0x262082a  slt         $at, $s3, $v0
    ctx->pc = 0x22c2d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22c2d8: 0x5020000b  beql        $at, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22C2D8u;
    {
        const bool branch_taken_0x22c2d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c2d8) {
            ctx->pc = 0x22C2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C2D8u;
            // 0x22c2dc: 0x640200ff  daddiu      $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C308u;
            goto label_22c308;
        }
    }
    ctx->pc = 0x22C2E0u;
    // 0x22c2e0: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x22c2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x22c2e4: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x22c2e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22c2e8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x22c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x22c2ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22c2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c2f0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x22c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x22c2f4: 0x90424ac1  lbu         $v0, 0x4AC1($v0)
    ctx->pc = 0x22c2f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19137)));
    // 0x22c2f8: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x22c2f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22c2fc: 0x54200004  bnel        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x22C2FCu;
    {
        const bool branch_taken_0x22c2fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c2fc) {
            ctx->pc = 0x22C300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C2FCu;
            // 0x22c300: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C310u;
            goto label_22c310;
        }
    }
    ctx->pc = 0x22C304u;
    // 0x22c304: 0x640200ff  daddiu      $v0, $zero, 0xFF
    ctx->pc = 0x22c304u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_22c308:
    // 0x22c308: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x22C308u;
    {
        const bool branch_taken_0x22c308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C308u;
        // 0x22c30c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c308) {
            ctx->pc = 0x22C260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c260;
        }
    }
    ctx->pc = 0x22C310u;
label_22c310:
    // 0x22c310: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22C310u;
    SET_GPR_U32(ctx, 31, 0x22C318u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22C310u, 0x22C318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C318u;
label_22c318:
    // 0x22c318: 0xc08a010  jal         func_228040
    ctx->pc = 0x22C318u;
    SET_GPR_U32(ctx, 31, 0x22C320u);
    ctx->pc = 0x22C31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C318u;
    // 0x22c31c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22C318u, 0x22C320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C320u;
label_22c320:
    // 0x22c320: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c324: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C324u;
    {
        const bool branch_taken_0x22c324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22c324) {
            ctx->pc = 0x22C334u;
            goto label_22c334;
        }
    }
    ctx->pc = 0x22C32Cu;
    // 0x22c32c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x22C32Cu;
    {
        const bool branch_taken_0x22c32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C32Cu;
        // 0x22c330: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c32c) {
            ctx->pc = 0x22C43Cu;
            goto label_22c43c;
        }
    }
    ctx->pc = 0x22C334u;
label_22c334:
    // 0x22c334: 0x52000041  beql        $s0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x22C334u;
    {
        const bool branch_taken_0x22c334 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c334) {
            ctx->pc = 0x22C338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C334u;
            // 0x22c338: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C43Cu;
            goto label_22c43c;
        }
    }
    ctx->pc = 0x22C33Cu;
    // 0x22c33c: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x22c33cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22c340: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x22C340u;
    {
        const bool branch_taken_0x22c340 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c340) {
            ctx->pc = 0x22C438u;
            goto label_22c438;
        }
    }
    ctx->pc = 0x22C348u;
    // 0x22c348: 0x2a610014  slti        $at, $s3, 0x14
    ctx->pc = 0x22c348u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22c34c: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x22C34Cu;
    {
        const bool branch_taken_0x22c34c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c34c) {
            ctx->pc = 0x22C438u;
            goto label_22c438;
        }
    }
    ctx->pc = 0x22C354u;
    // 0x22c354: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x22c354u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22c358: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x22C358u;
    {
        const bool branch_taken_0x22c358 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C358u;
        // 0x22c35c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c358) {
            ctx->pc = 0x22C438u;
            goto label_22c438;
        }
    }
    ctx->pc = 0x22C360u;
    // 0x22c360: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x22c360u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22c364: 0x2c810009  sltiu       $at, $a0, 0x9
    ctx->pc = 0x22c364u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x22c368: 0x14200023  bnez        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x22C368u;
    {
        const bool branch_taken_0x22c368 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C368u;
        // 0x22c36c: 0x2662fff8  addiu       $v0, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c368) {
            ctx->pc = 0x22C3F8u;
            goto label_22c3f8;
        }
    }
    ctx->pc = 0x22C370u;
label_22c370:
    // 0x22c370: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x22c370u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c374: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x22c374u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x22c378: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x22c378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x22c37c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x22c37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x22c380: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22c380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c384: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x22c384u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x22c388: 0x62202a  slt         $a0, $v1, $v0
    ctx->pc = 0x22c388u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x22c38c: 0x2056821  addu        $t5, $s0, $a1
    ctx->pc = 0x22c38cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x22c390: 0x91a54ac1  lbu         $a1, 0x4AC1($t5)
    ctx->pc = 0x22c390u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19137)));
    // 0x22c394: 0x91ab4acd  lbu         $t3, 0x4ACD($t5)
    ctx->pc = 0x22c394u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19149)));
    // 0x22c398: 0x91aa4ad9  lbu         $t2, 0x4AD9($t5)
    ctx->pc = 0x22c398u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19161)));
    // 0x22c39c: 0x91a94ae5  lbu         $t1, 0x4AE5($t5)
    ctx->pc = 0x22c39cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19173)));
    // 0x22c3a0: 0x91a84af1  lbu         $t0, 0x4AF1($t5)
    ctx->pc = 0x22c3a0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19185)));
    // 0x22c3a4: 0x91a74afd  lbu         $a3, 0x4AFD($t5)
    ctx->pc = 0x22c3a4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19197)));
    // 0x22c3a8: 0x2852821  addu        $a1, $s4, $a1
    ctx->pc = 0x22c3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x22c3ac: 0x91a64b09  lbu         $a2, 0x4B09($t5)
    ctx->pc = 0x22c3acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19209)));
    // 0x22c3b0: 0x30ac00ff  andi        $t4, $a1, 0xFF
    ctx->pc = 0x22c3b0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x22c3b4: 0x18b5821  addu        $t3, $t4, $t3
    ctx->pc = 0x22c3b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x22c3b8: 0x91a54b15  lbu         $a1, 0x4B15($t5)
    ctx->pc = 0x22c3b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 19221)));
    // 0x22c3bc: 0x316b00ff  andi        $t3, $t3, 0xFF
    ctx->pc = 0x22c3bcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x22c3c0: 0x16a5021  addu        $t2, $t3, $t2
    ctx->pc = 0x22c3c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x22c3c4: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x22c3c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x22c3c8: 0x1494821  addu        $t1, $t2, $t1
    ctx->pc = 0x22c3c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x22c3cc: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x22c3ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x22c3d0: 0x1284021  addu        $t0, $t1, $t0
    ctx->pc = 0x22c3d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x22c3d4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x22c3d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x22c3d8: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x22c3d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x22c3dc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x22c3dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x22c3e0: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x22c3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x22c3e4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x22c3e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x22c3e8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x22c3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x22c3ec: 0x1480ffe0  bnez        $a0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x22C3ECu;
    {
        const bool branch_taken_0x22c3ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C3ECu;
        // 0x22c3f0: 0x30b400ff  andi        $s4, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c3ec) {
            ctx->pc = 0x22C370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c370;
        }
    }
    ctx->pc = 0x22C3F4u;
    // 0x22c3f4: 0x0  nop
    ctx->pc = 0x22c3f4u;
    // NOP
label_22c3f8:
    // 0x22c3f8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x22c3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c3fc: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x22c3fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22c400: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x22C400u;
    {
        const bool branch_taken_0x22c400 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c400) {
            ctx->pc = 0x22C438u;
            goto label_22c438;
        }
    }
    ctx->pc = 0x22C408u;
label_22c408:
    // 0x22c408: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22c408u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22c40c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x22c40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22c410: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22c410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c414: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x22c414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22c418: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x22c418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22c41c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x22c41cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22c420: 0x73102a  slt         $v0, $v1, $s3
    ctx->pc = 0x22c420u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x22c424: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x22c424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x22c428: 0x90844ac1  lbu         $a0, 0x4AC1($a0)
    ctx->pc = 0x22c428u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19137)));
    // 0x22c42c: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x22c42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x22c430: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x22C430u;
    {
        const bool branch_taken_0x22c430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C430u;
        // 0x22c434: 0x309400ff  andi        $s4, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c430) {
            ctx->pc = 0x22C408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c408;
        }
    }
    ctx->pc = 0x22C438u;
label_22c438:
    // 0x22c438: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x22c438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_22c43c:
    // 0x22c43c: 0x2321821  addu        $v1, $s1, $s2
    ctx->pc = 0x22c43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x22c440: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22c440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22c444: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c448: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x22C448u;
    {
        const bool branch_taken_0x22c448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C448u;
        // 0x22c44c: 0x90420071  lbu         $v0, 0x71($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 113)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c448) {
            ctx->pc = 0x22C308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c308;
        }
    }
    ctx->pc = 0x22C450u;
label_22c450:
    // 0x22c450: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x22c450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22c454:
    // 0x22c454: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22c454u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c458: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22c458u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c45c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22c45cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c460: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22c460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c464: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22c464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c468: 0x3e00008  jr          $ra
    ctx->pc = 0x22C468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C468u;
        // 0x22c46c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C470u;
}
