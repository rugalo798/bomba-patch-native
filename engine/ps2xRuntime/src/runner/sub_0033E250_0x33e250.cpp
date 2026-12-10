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

// Function: sub_0033E250
// Address: 0x33e250 - 0x33e5a0
void sub_0033E250_0x33e250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033E250_0x33e250");
#endif

    switch (ctx->pc) {
        case 0x33e284u: goto label_33e284;
        case 0x33e298u: goto label_33e298;
        case 0x33e2bcu: goto label_33e2bc;
        case 0x33e2e0u: goto label_33e2e0;
        case 0x33e304u: goto label_33e304;
        case 0x33e324u: goto label_33e324;
        case 0x33e32cu: goto label_33e32c;
        case 0x33e34cu: goto label_33e34c;
        case 0x33e358u: goto label_33e358;
        case 0x33e370u: goto label_33e370;
        case 0x33e378u: goto label_33e378;
        case 0x33e388u: goto label_33e388;
        case 0x33e3a8u: goto label_33e3a8;
        case 0x33e3b4u: goto label_33e3b4;
        case 0x33e3ecu: goto label_33e3ec;
        case 0x33e404u: goto label_33e404;
        case 0x33e428u: goto label_33e428;
        case 0x33e440u: goto label_33e440;
        case 0x33e448u: goto label_33e448;
        case 0x33e44cu: goto label_33e44c;
        case 0x33e470u: goto label_33e470;
        case 0x33e48cu: goto label_33e48c;
        case 0x33e498u: goto label_33e498;
        case 0x33e4b0u: goto label_33e4b0;
        case 0x33e4b4u: goto label_33e4b4;
        case 0x33e4d8u: goto label_33e4d8;
        case 0x33e4f4u: goto label_33e4f4;
        case 0x33e500u: goto label_33e500;
        case 0x33e518u: goto label_33e518;
        case 0x33e51cu: goto label_33e51c;
        case 0x33e540u: goto label_33e540;
        case 0x33e55cu: goto label_33e55c;
        case 0x33e568u: goto label_33e568;
        case 0x33e580u: goto label_33e580;
        default: break;
    }

    ctx->pc = 0x33e250u;

    // 0x33e250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33e250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x33e254: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e258: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x33e258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x33e25c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33e25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x33e260: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33e260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33e264: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33e264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33e268: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33e268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33e26c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e270: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e274: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e278: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e27c: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33E27Cu;
    SET_GPR_U32(ctx, 31, 0x33E284u);
    ctx->pc = 0x33E280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E27Cu;
    // 0x33e280: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33E27Cu, 0x33E284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E284u;
label_33e284:
    // 0x33e284: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33e284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e288: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x33e288u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e28c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x33E28Cu;
    {
        const bool branch_taken_0x33e28c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E28Cu;
        // 0x33e290: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e28c) {
            ctx->pc = 0x33E32Cu;
            goto label_33e32c;
        }
    }
    ctx->pc = 0x33E294u;
    // 0x33e294: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33e298:
    // 0x33e298: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e29c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e29cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e2a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e2a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x33e2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e2a8: 0x90620274  lbu         $v0, 0x274($v1)
    ctx->pc = 0x33e2a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 628)));
    // 0x33e2ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x33e2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x33e2b0: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x33E2B0u;
    {
        const bool branch_taken_0x33e2b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33e2b0) {
            ctx->pc = 0x33E2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33E2B0u;
            // 0x33e2b4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33E370u;
            goto label_33e370;
        }
    }
    ctx->pc = 0x33E2B8u;
    // 0x33e2b8: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33e2bc:
    // 0x33e2bc: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e2c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e2c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e2c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e2cc: 0x8c500358  lw          $s0, 0x358($v0)
    ctx->pc = 0x33e2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 856)));
    // 0x33e2d0: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x33e2d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e2d4: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x33E2D4u;
    {
        const bool branch_taken_0x33e2d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E2D4u;
        // 0x33e2d8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e2d4) {
            ctx->pc = 0x33E448u;
            goto label_33e448;
        }
    }
    ctx->pc = 0x33E2DCu;
    // 0x33e2dc: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33e2e0:
    // 0x33e2e0: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e2e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e2e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e2ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e2f0: 0x8c500358  lw          $s0, 0x358($v0)
    ctx->pc = 0x33e2f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 856)));
    // 0x33e2f4: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x33e2f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e2f8: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x33E2F8u;
    {
        const bool branch_taken_0x33e2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E2F8u;
        // 0x33e2fc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e2f8) {
            ctx->pc = 0x33E4B0u;
            goto label_33e4b0;
        }
    }
    ctx->pc = 0x33E300u;
    // 0x33e300: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
label_33e304:
    // 0x33e304: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e308: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e30c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e310: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e314: 0x8c500358  lw          $s0, 0x358($v0)
    ctx->pc = 0x33e314u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 856)));
    // 0x33e318: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x33e318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e31c: 0x1440007e  bnez        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x33E31Cu;
    {
        const bool branch_taken_0x33e31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E31Cu;
        // 0x33e320: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e31c) {
            ctx->pc = 0x33E518u;
            goto label_33e518;
        }
    }
    ctx->pc = 0x33E324u;
label_33e324:
    // 0x33e324: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x33E324u;
    {
        const bool branch_taken_0x33e324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E324u;
        // 0x33e328: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e324) {
            ctx->pc = 0x33E580u;
            goto label_33e580;
        }
    }
    ctx->pc = 0x33E32Cu;
label_33e32c:
    // 0x33e32c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e330: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e334: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e338: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e33c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e340: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33e340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e344: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E344u;
    SET_GPR_U32(ctx, 31, 0x33E34Cu);
    ctx->pc = 0x33E348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E344u;
    // 0x33e348: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E344u, 0x33E34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E34Cu;
label_33e34c:
    // 0x33e34c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33e34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e350: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x33E350u;
    SET_GPR_U32(ctx, 31, 0x33E358u);
    ctx->pc = 0x33E354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E350u;
    // 0x33e354: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x33E350u, 0x33E358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E358u;
label_33e358:
    // 0x33e358: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x33e358u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x33e35c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x33e35cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e360: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33E360u;
    {
        const bool branch_taken_0x33e360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33e360) {
            ctx->pc = 0x33E32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e32c;
        }
    }
    ctx->pc = 0x33E368u;
    // 0x33e368: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x33E368u;
    {
        const bool branch_taken_0x33e368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E368u;
        // 0x33e36c: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e368) {
            ctx->pc = 0x33E298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e298;
        }
    }
    ctx->pc = 0x33E370u;
label_33e370:
    // 0x33e370: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x33E370u;
    SET_GPR_U32(ctx, 31, 0x33E378u);
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x33E370u, 0x33E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E378u;
label_33e378:
    // 0x33e378: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33e378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e37c: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x33e37cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e380: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x33E380u;
    {
        const bool branch_taken_0x33e380 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E380u;
        // 0x33e384: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e380) {
            ctx->pc = 0x33E3C8u;
            goto label_33e3c8;
        }
    }
    ctx->pc = 0x33E388u;
label_33e388:
    // 0x33e388: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e38c: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e390: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e394: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e398: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e39c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x33e39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e3a0: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E3A0u;
    SET_GPR_U32(ctx, 31, 0x33E3A8u);
    ctx->pc = 0x33E3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E3A0u;
    // 0x33e3a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E3A0u, 0x33E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E3A8u;
label_33e3a8:
    // 0x33e3a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33e3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e3ac: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x33E3ACu;
    SET_GPR_U32(ctx, 31, 0x33E3B4u);
    ctx->pc = 0x33E3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E3ACu;
    // 0x33e3b0: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x33E3ACu, 0x33E3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E3B4u;
label_33e3b4:
    // 0x33e3b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x33e3b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x33e3b8: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x33e3b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e3bc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x33E3BCu;
    {
        const bool branch_taken_0x33e3bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33e3bc) {
            ctx->pc = 0x33E388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e388;
        }
    }
    ctx->pc = 0x33E3C4u;
    // 0x33e3c4: 0x0  nop
    ctx->pc = 0x33e3c4u;
    // NOP
label_33e3c8:
    // 0x33e3c8: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e3cc: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e3d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e3d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e3d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e3d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e3dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e3e0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33e3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33e3e4: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E3E4u;
    SET_GPR_U32(ctx, 31, 0x33E3ECu);
    ctx->pc = 0x33E3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E3E4u;
    // 0x33e3e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E3E4u, 0x33E3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E3ECu;
label_33e3ec:
    // 0x33e3ec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33E3ECu;
    {
        const bool branch_taken_0x33e3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e3ec) {
            ctx->pc = 0x33E3F8u;
            goto label_33e3f8;
        }
    }
    ctx->pc = 0x33E3F4u;
    // 0x33e3f4: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33e3f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33e3f8:
    // 0x33e3f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33e3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e3fc: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x33E3FCu;
    SET_GPR_U32(ctx, 31, 0x33E404u);
    ctx->pc = 0x33E400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E3FCu;
    // 0x33e400: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x33E3FCu, 0x33E404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E404u;
label_33e404:
    // 0x33e404: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e408: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e40c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33e40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33e410: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e414: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e418: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e41c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33e41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33e420: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E420u;
    SET_GPR_U32(ctx, 31, 0x33E428u);
    ctx->pc = 0x33E424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E420u;
    // 0x33e424: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E420u, 0x33E428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E428u;
label_33e428:
    // 0x33e428: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x33E428u;
    {
        const bool branch_taken_0x33e428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e428) {
            ctx->pc = 0x33E434u;
            goto label_33e434;
        }
    }
    ctx->pc = 0x33E430u;
    // 0x33e430: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x33e430u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33e434:
    // 0x33e434: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33e434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e438: 0xc075644  jal         func_1D5910
    ctx->pc = 0x33E438u;
    SET_GPR_U32(ctx, 31, 0x33E440u);
    ctx->pc = 0x33E43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E438u;
    // 0x33e43c: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x33E438u, 0x33E440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E440u;
label_33e440:
    // 0x33e440: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x33E440u;
    {
        const bool branch_taken_0x33e440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E440u;
        // 0x33e444: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e440) {
            ctx->pc = 0x33E2BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e2bc;
        }
    }
    ctx->pc = 0x33E448u;
label_33e448:
    // 0x33e448: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x33e448u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e44c:
    // 0x33e44c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e450: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e454: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e458: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e458u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e45c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e460: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e464: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33e464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33e468: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E468u;
    SET_GPR_U32(ctx, 31, 0x33E470u);
    ctx->pc = 0x33E46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E468u;
    // 0x33e46c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E468u, 0x33E470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E470u;
label_33e470:
    // 0x33e470: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33E470u;
    {
        const bool branch_taken_0x33e470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e470) {
            ctx->pc = 0x33E480u;
            goto label_33e480;
        }
    }
    ctx->pc = 0x33E478u;
    // 0x33e478: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33e478u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x33e47c: 0x0  nop
    ctx->pc = 0x33e47cu;
    // NOP
label_33e480:
    // 0x33e480: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33e480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e484: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33E484u;
    SET_GPR_U32(ctx, 31, 0x33E48Cu);
    ctx->pc = 0x33E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E484u;
    // 0x33e488: 0x26250003  addiu       $a1, $s1, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33E484u, 0x33E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E48Cu;
label_33e48c:
    // 0x33e48c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33e48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e490: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x33E490u;
    SET_GPR_U32(ctx, 31, 0x33E498u);
    ctx->pc = 0x33E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E490u;
    // 0x33e494: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x33E490u, 0x33E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E498u;
label_33e498:
    // 0x33e498: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33e498u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x33e49c: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x33e49cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e4a0: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x33E4A0u;
    {
        const bool branch_taken_0x33e4a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E4A0u;
        // 0x33e4a4: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e4a0) {
            ctx->pc = 0x33E44Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e44c;
        }
    }
    ctx->pc = 0x33E4A8u;
    // 0x33e4a8: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x33E4A8u;
    {
        const bool branch_taken_0x33e4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E4A8u;
        // 0x33e4ac: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e4a8) {
            ctx->pc = 0x33E2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e2e0;
        }
    }
    ctx->pc = 0x33E4B0u;
label_33e4b0:
    // 0x33e4b0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x33e4b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33e4b4:
    // 0x33e4b4: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e4b8: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e4bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e4c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e4c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e4c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e4cc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33e4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33e4d0: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E4D0u;
    SET_GPR_U32(ctx, 31, 0x33E4D8u);
    ctx->pc = 0x33E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E4D0u;
    // 0x33e4d4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E4D0u, 0x33E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E4D8u;
label_33e4d8:
    // 0x33e4d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33E4D8u;
    {
        const bool branch_taken_0x33e4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e4d8) {
            ctx->pc = 0x33E4E8u;
            goto label_33e4e8;
        }
    }
    ctx->pc = 0x33E4E0u;
    // 0x33e4e0: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33e4e0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x33e4e4: 0x0  nop
    ctx->pc = 0x33e4e4u;
    // NOP
label_33e4e8:
    // 0x33e4e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33e4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e4ec: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33E4ECu;
    SET_GPR_U32(ctx, 31, 0x33E4F4u);
    ctx->pc = 0x33E4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E4ECu;
    // 0x33e4f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33E4ECu, 0x33E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E4F4u;
label_33e4f4:
    // 0x33e4f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33e4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e4f8: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x33E4F8u;
    SET_GPR_U32(ctx, 31, 0x33E500u);
    ctx->pc = 0x33E4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E4F8u;
    // 0x33e4fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x33E4F8u, 0x33E500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E500u;
label_33e500:
    // 0x33e500: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33e500u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x33e504: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x33e504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e508: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x33E508u;
    {
        const bool branch_taken_0x33e508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E508u;
        // 0x33e50c: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e508) {
            ctx->pc = 0x33E4B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e4b4;
        }
    }
    ctx->pc = 0x33E510u;
    // 0x33e510: 0x1000ff7c  b           . + 4 + (-0x84 << 2)
    ctx->pc = 0x33E510u;
    {
        const bool branch_taken_0x33e510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E510u;
        // 0x33e514: 0x8f83a1e0  lw          $v1, -0x5E20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e510) {
            ctx->pc = 0x33E304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e304;
        }
    }
    ctx->pc = 0x33E518u;
label_33e518:
    // 0x33e518: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x33e518u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33e51c:
    // 0x33e51c: 0x8f83a1e0  lw          $v1, -0x5E20($gp)
    ctx->pc = 0x33e51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943200)));
    // 0x33e520: 0x2782a1e4  addiu       $v0, $gp, -0x5E1C
    ctx->pc = 0x33e520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943204));
    // 0x33e524: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e528: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33e528u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33e52c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33e52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33e530: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33e530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33e534: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x33e534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x33e538: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x33E538u;
    SET_GPR_U32(ctx, 31, 0x33E540u);
    ctx->pc = 0x33E53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E538u;
    // 0x33e53c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x33E538u, 0x33E540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E540u;
label_33e540:
    // 0x33e540: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33E540u;
    {
        const bool branch_taken_0x33e540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e540) {
            ctx->pc = 0x33E550u;
            goto label_33e550;
        }
    }
    ctx->pc = 0x33E548u;
    // 0x33e548: 0x8c52000c  lw          $s2, 0xC($v0)
    ctx->pc = 0x33e548u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x33e54c: 0x0  nop
    ctx->pc = 0x33e54cu;
    // NOP
label_33e550:
    // 0x33e550: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33e550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e554: 0xc0790a0  jal         func_1E4280
    ctx->pc = 0x33E554u;
    SET_GPR_U32(ctx, 31, 0x33E55Cu);
    ctx->pc = 0x33E558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E554u;
    // 0x33e558: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4280u, 0x33E554u, 0x33E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E55Cu;
label_33e55c:
    // 0x33e55c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33e55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33e560: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x33E560u;
    SET_GPR_U32(ctx, 31, 0x33E568u);
    ctx->pc = 0x33E564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E560u;
    // 0x33e564: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x33E560u, 0x33E568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E568u;
label_33e568:
    // 0x33e568: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x33e568u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x33e56c: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x33e56cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x33e570: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x33E570u;
    {
        const bool branch_taken_0x33e570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E570u;
        // 0x33e574: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e570) {
            ctx->pc = 0x33E51Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e51c;
        }
    }
    ctx->pc = 0x33E578u;
    // 0x33e578: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x33E578u;
    {
        const bool branch_taken_0x33e578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33e578) {
            ctx->pc = 0x33E324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33e324;
        }
    }
    ctx->pc = 0x33E580u;
label_33e580:
    // 0x33e580: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x33e580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33e584: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33e584u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33e588: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33e588u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33e58c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33e58cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33e590: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33e590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33e594: 0x3e00008  jr          $ra
    ctx->pc = 0x33E594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33E598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E594u;
        // 0x33e598: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33E59Cu;
    // 0x33e59c: 0x0  nop
    ctx->pc = 0x33e59cu;
    // NOP
    ctx->pc = 0x33e5a0u;
}
