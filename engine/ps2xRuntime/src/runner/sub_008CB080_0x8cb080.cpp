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

// Function: sub_008CB080
// Address: 0x8cb080 - 0x8cb610
void sub_008CB080_0x8cb080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CB080_0x8cb080");
#endif

    switch (ctx->pc) {
        case 0x8cb0a0u: goto label_8cb0a0;
        case 0x8cb0a8u: goto label_8cb0a8;
        case 0x8cb0b0u: goto label_8cb0b0;
        case 0x8cb0e0u: goto label_8cb0e0;
        case 0x8cb0e8u: goto label_8cb0e8;
        case 0x8cb104u: goto label_8cb104;
        case 0x8cb10cu: goto label_8cb10c;
        case 0x8cb13cu: goto label_8cb13c;
        case 0x8cb148u: goto label_8cb148;
        case 0x8cb150u: goto label_8cb150;
        case 0x8cb158u: goto label_8cb158;
        case 0x8cb188u: goto label_8cb188;
        case 0x8cb198u: goto label_8cb198;
        case 0x8cb1a0u: goto label_8cb1a0;
        case 0x8cb1b0u: goto label_8cb1b0;
        case 0x8cb1b8u: goto label_8cb1b8;
        case 0x8cb1c8u: goto label_8cb1c8;
        case 0x8cb1dcu: goto label_8cb1dc;
        case 0x8cb1f8u: goto label_8cb1f8;
        case 0x8cb214u: goto label_8cb214;
        case 0x8cb224u: goto label_8cb224;
        case 0x8cb230u: goto label_8cb230;
        case 0x8cb248u: goto label_8cb248;
        case 0x8cb254u: goto label_8cb254;
        case 0x8cb25cu: goto label_8cb25c;
        case 0x8cb284u: goto label_8cb284;
        case 0x8cb28cu: goto label_8cb28c;
        case 0x8cb2a8u: goto label_8cb2a8;
        case 0x8cb2b0u: goto label_8cb2b0;
        case 0x8cb2d4u: goto label_8cb2d4;
        case 0x8cb2e0u: goto label_8cb2e0;
        case 0x8cb2e8u: goto label_8cb2e8;
        case 0x8cb2fcu: goto label_8cb2fc;
        case 0x8cb304u: goto label_8cb304;
        case 0x8cb30cu: goto label_8cb30c;
        case 0x8cb314u: goto label_8cb314;
        case 0x8cb31cu: goto label_8cb31c;
        case 0x8cb324u: goto label_8cb324;
        case 0x8cb32cu: goto label_8cb32c;
        case 0x8cb334u: goto label_8cb334;
        case 0x8cb33cu: goto label_8cb33c;
        case 0x8cb344u: goto label_8cb344;
        case 0x8cb34cu: goto label_8cb34c;
        case 0x8cb368u: goto label_8cb368;
        case 0x8cb390u: goto label_8cb390;
        case 0x8cb398u: goto label_8cb398;
        case 0x8cb3b4u: goto label_8cb3b4;
        case 0x8cb3bcu: goto label_8cb3bc;
        case 0x8cb3c4u: goto label_8cb3c4;
        case 0x8cb3ccu: goto label_8cb3cc;
        case 0x8cb3d4u: goto label_8cb3d4;
        case 0x8cb3dcu: goto label_8cb3dc;
        case 0x8cb3e4u: goto label_8cb3e4;
        case 0x8cb408u: goto label_8cb408;
        case 0x8cb41cu: goto label_8cb41c;
        case 0x8cb42cu: goto label_8cb42c;
        case 0x8cb43cu: goto label_8cb43c;
        case 0x8cb444u: goto label_8cb444;
        case 0x8cb44cu: goto label_8cb44c;
        case 0x8cb454u: goto label_8cb454;
        case 0x8cb45cu: goto label_8cb45c;
        case 0x8cb468u: goto label_8cb468;
        case 0x8cb470u: goto label_8cb470;
        case 0x8cb478u: goto label_8cb478;
        case 0x8cb480u: goto label_8cb480;
        case 0x8cb490u: goto label_8cb490;
        case 0x8cb4a4u: goto label_8cb4a4;
        case 0x8cb4acu: goto label_8cb4ac;
        case 0x8cb4bcu: goto label_8cb4bc;
        case 0x8cb4d0u: goto label_8cb4d0;
        case 0x8cb4d8u: goto label_8cb4d8;
        case 0x8cb4ecu: goto label_8cb4ec;
        case 0x8cb4f4u: goto label_8cb4f4;
        case 0x8cb500u: goto label_8cb500;
        case 0x8cb50cu: goto label_8cb50c;
        case 0x8cb514u: goto label_8cb514;
        case 0x8cb528u: goto label_8cb528;
        case 0x8cb534u: goto label_8cb534;
        case 0x8cb53cu: goto label_8cb53c;
        case 0x8cb548u: goto label_8cb548;
        case 0x8cb554u: goto label_8cb554;
        case 0x8cb560u: goto label_8cb560;
        case 0x8cb568u: goto label_8cb568;
        case 0x8cb584u: goto label_8cb584;
        case 0x8cb594u: goto label_8cb594;
        case 0x8cb5b4u: goto label_8cb5b4;
        case 0x8cb5c4u: goto label_8cb5c4;
        case 0x8cb5ccu: goto label_8cb5cc;
        case 0x8cb5dcu: goto label_8cb5dc;
        case 0x8cb5ecu: goto label_8cb5ec;
        default: break;
    }

    ctx->pc = 0x8cb080u;

    // 0x8cb080: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8cb080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8cb084: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x8cb084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x8cb088: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x8cb088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x8cb08c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8cb08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8cb090: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cb090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cb094: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8cb094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb098: 0xc233164  jal         func_8CC590
    ctx->pc = 0x8CB098u;
    SET_GPR_U32(ctx, 31, 0x8CB0A0u);
    ctx->pc = 0x8CB09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB098u;
    // 0x8cb09c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC590u, 0x8CB098u, 0x8CB0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB0A0u;
label_8cb0a0:
    // 0x8cb0a0: 0xc233268  jal         func_8CC9A0
    ctx->pc = 0x8CB0A0u;
    SET_GPR_U32(ctx, 31, 0x8CB0A8u);
    ctx->pc = 0x8CC9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC9A0u, 0x8CB0A0u, 0x8CB0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB0A8u;
label_8cb0a8:
    // 0x8cb0a8: 0xc233158  jal         func_8CC560
    ctx->pc = 0x8CB0A8u;
    SET_GPR_U32(ctx, 31, 0x8CB0B0u);
    ctx->pc = 0x8CB0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB0A8u;
    // 0x8cb0ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC560u, 0x8CB0A8u, 0x8CB0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB0B0u;
label_8cb0b0:
    // 0x8cb0b0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb0b4: 0x8c42ec08  lw          $v0, -0x13F8($v0)
    ctx->pc = 0x8cb0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CEC08u));
    // 0x8cb0b8: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x8cb0b8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x8cb0bc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CB0BCu;
    {
        const bool branch_taken_0x8cb0bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb0bc) {
            ctx->pc = 0x8CB0E0u;
            goto label_8cb0e0;
        }
    }
    ctx->pc = 0x8CB0C4u;
    // 0x8cb0c4: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cb0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cb0c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x8cb0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x8cb0cc: 0x2463e980  addiu       $v1, $v1, -0x1680
    ctx->pc = 0x8cb0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961536));
    // 0x8cb0d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8cb0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cb0d4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x8cb0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8cb0d8: 0x400008  jr          $v0
    ctx->pc = 0x8CB0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x8CB0E0u: goto label_8cb0e0;
            case 0x8CB1B0u: goto label_8cb1b0;
            case 0x8CB1D4u: goto label_8cb1d4;
            case 0x8CB1F0u: goto label_8cb1f0;
            case 0x8CB20Cu: goto label_8cb20c;
            case 0x8CB254u: goto label_8cb254;
            case 0x8CB284u: goto label_8cb284;
            case 0x8CB2A8u: goto label_8cb2a8;
            case 0x8CB2E0u: goto label_8cb2e0;
            case 0x8CB368u: goto label_8cb368;
            case 0x8CB390u: goto label_8cb390;
            case 0x8CB3ACu: goto label_8cb3ac;
            case 0x8CB42Cu: goto label_8cb42c;
            case 0x8CB43Cu: goto label_8cb43c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CB0D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x8CB0E0u;
label_8cb0e0:
    // 0x8cb0e0: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CB0E0u;
    SET_GPR_U32(ctx, 31, 0x8CB0E8u);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CB0E0u, 0x8CB0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB0E8u;
label_8cb0e8:
    // 0x8cb0e8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x8cb0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x8cb0ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cb0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb0f0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x8cb0f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cb0f4: 0x14440014  bne         $v0, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x8CB0F4u;
    {
        const bool branch_taken_0x8cb0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x8cb0f4) {
            ctx->pc = 0x8CB148u;
            goto label_8cb148;
        }
    }
    ctx->pc = 0x8CB0FCu;
    // 0x8cb0fc: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CB0FCu;
    SET_GPR_U32(ctx, 31, 0x8CB104u);
    ctx->pc = 0x8CB100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB0FCu;
    // 0x8cb100: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CB0FCu, 0x8CB104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB104u;
label_8cb104:
    // 0x8cb104: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CB104u;
    SET_GPR_U32(ctx, 31, 0x8CB10Cu);
    ctx->pc = 0x8CB108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB104u;
    // 0x8cb108: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CB104u, 0x8CB10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB10Cu;
label_8cb10c:
    // 0x8cb10c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cb10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cb110: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CB110u;
    {
        const bool branch_taken_0x8cb110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb110) {
            ctx->pc = 0x8CB114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB110u;
            // 0x8cb114: 0x24130009  addiu       $s3, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB12Cu;
            goto label_8cb12c;
        }
    }
    ctx->pc = 0x8CB118u;
    // 0x8cb118: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cb118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb11c: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB11Cu;
    {
        const bool branch_taken_0x8cb11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb11c) {
            ctx->pc = 0x8CB120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB11Cu;
            // 0x8cb120: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB12Cu;
            goto label_8cb12c;
        }
    }
    ctx->pc = 0x8CB124u;
    // 0x8cb124: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb128: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x8cb128u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cb12c:
    // 0x8cb12c: 0x13102a  slt         $v0, $zero, $s3
    ctx->pc = 0x8cb12cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x8cb130: 0x144000d1  bnez        $v0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x8CB130u;
    {
        const bool branch_taken_0x8cb130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CB134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB130u;
        // 0x8cb134: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb130) {
            ctx->pc = 0x8CB478u;
            goto label_8cb478;
        }
    }
    ctx->pc = 0x8CB138u;
    // 0x8cb138: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8cb138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8cb13c:
    // 0x8cb13c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb140: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x8CB140u;
    {
        const bool branch_taken_0x8cb140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB140u;
        // 0x8cb144: 0xac51ec20  sw          $s1, -0x13E0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962208), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb140) {
            ctx->pc = 0x8CB190u;
            goto label_8cb190;
        }
    }
    ctx->pc = 0x8CB148u;
label_8cb148:
    // 0x8cb148: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CB148u;
    SET_GPR_U32(ctx, 31, 0x8CB150u);
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CB148u, 0x8CB150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB150u;
label_8cb150:
    // 0x8cb150: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CB150u;
    SET_GPR_U32(ctx, 31, 0x8CB158u);
    ctx->pc = 0x8CB154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB150u;
    // 0x8cb154: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CB150u, 0x8CB158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB158u;
label_8cb158:
    // 0x8cb158: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cb158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cb15c: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CB15Cu;
    {
        const bool branch_taken_0x8cb15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb15c) {
            ctx->pc = 0x8CB160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB15Cu;
            // 0x8cb160: 0x24130009  addiu       $s3, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB178u;
            goto label_8cb178;
        }
    }
    ctx->pc = 0x8CB164u;
    // 0x8cb164: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cb164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb168: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB168u;
    {
        const bool branch_taken_0x8cb168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb168) {
            ctx->pc = 0x8CB16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB168u;
            // 0x8cb16c: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB178u;
            goto label_8cb178;
        }
    }
    ctx->pc = 0x8CB170u;
    // 0x8cb170: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb174: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x8cb174u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cb178:
    // 0x8cb178: 0x13102a  slt         $v0, $zero, $s3
    ctx->pc = 0x8cb178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x8cb17c: 0x144000c9  bnez        $v0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x8CB17Cu;
    {
        const bool branch_taken_0x8cb17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CB180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB17Cu;
        // 0x8cb180: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb17c) {
            ctx->pc = 0x8CB4A4u;
            goto label_8cb4a4;
        }
    }
    ctx->pc = 0x8CB184u;
    // 0x8cb184: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8cb184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8cb188:
    // 0x8cb188: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb18c: 0xac51ec20  sw          $s1, -0x13E0($v0)
    ctx->pc = 0x8cb18cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x8CEC20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC20u, _value); } while (0);
label_8cb190:
    // 0x8cb190: 0xc232f64  jal         func_8CBD90
    ctx->pc = 0x8CB190u;
    SET_GPR_U32(ctx, 31, 0x8CB198u);
    ctx->pc = 0x8CBD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBD90u, 0x8CB190u, 0x8CB198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB198u;
label_8cb198:
    // 0x8cb198: 0xc233138  jal         func_8CC4E0
    ctx->pc = 0x8CB198u;
    SET_GPR_U32(ctx, 31, 0x8CB1A0u);
    ctx->pc = 0x8CB19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB198u;
    // 0x8cb19c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC4E0u, 0x8CB198u, 0x8CB1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB1A0u;
label_8cb1a0:
    // 0x8cb1a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb1a4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb1a8: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x8CB1A8u;
    {
        const bool branch_taken_0x8cb1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB1A8u;
        // 0x8cb1ac: 0xac43ec08  sw          $v1, -0x13F8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb1a8) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB1B0u;
label_8cb1b0:
    // 0x8cb1b0: 0xc233784  jal         func_8CDE10
    ctx->pc = 0x8CB1B0u;
    SET_GPR_U32(ctx, 31, 0x8CB1B8u);
    ctx->pc = 0x8CDE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDE10u, 0x8CB1B0u, 0x8CB1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB1B8u;
label_8cb1b8:
    // 0x8cb1b8: 0x104000ab  beqz        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x8CB1B8u;
    {
        const bool branch_taken_0x8cb1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb1b8) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB1C0u;
    // 0x8cb1c0: 0xc23374c  jal         func_8CDD30
    ctx->pc = 0x8CB1C0u;
    SET_GPR_U32(ctx, 31, 0x8CB1C8u);
    ctx->pc = 0x8CB1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB1C0u;
    // 0x8cb1c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD30u, 0x8CB1C0u, 0x8CB1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB1C8u;
label_8cb1c8:
    // 0x8cb1c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cb1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb1cc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb1d0: 0xac43ec08  sw          $v1, -0x13F8($v0)
    ctx->pc = 0x8cb1d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC08u, _value); } while (0);
label_8cb1d4:
    // 0x8cb1d4: 0xc232d84  jal         func_8CB610
    ctx->pc = 0x8CB1D4u;
    SET_GPR_U32(ctx, 31, 0x8CB1DCu);
    ctx->pc = 0x8CB610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CB610u, 0x8CB1D4u, 0x8CB1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB1DCu;
label_8cb1dc:
    // 0x8cb1dc: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x8CB1DCu;
    {
        const bool branch_taken_0x8cb1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb1dc) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB1E4u;
    // 0x8cb1e4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cb1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cb1e8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb1ec: 0xac43ec08  sw          $v1, -0x13F8($v0)
    ctx->pc = 0x8cb1ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC08u, _value); } while (0);
label_8cb1f0:
    // 0x8cb1f0: 0xc233784  jal         func_8CDE10
    ctx->pc = 0x8CB1F0u;
    SET_GPR_U32(ctx, 31, 0x8CB1F8u);
    ctx->pc = 0x8CDE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDE10u, 0x8CB1F0u, 0x8CB1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB1F8u;
label_8cb1f8:
    // 0x8cb1f8: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x8CB1F8u;
    {
        const bool branch_taken_0x8cb1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb1f8) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB200u;
    // 0x8cb200: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x8cb200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8cb204: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb208: 0xac43ec08  sw          $v1, -0x13F8($v0)
    ctx->pc = 0x8cb208u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC08u, _value); } while (0);
label_8cb20c:
    // 0x8cb20c: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CB20Cu;
    SET_GPR_U32(ctx, 31, 0x8CB214u);
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CB20Cu, 0x8CB214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB214u;
label_8cb214:
    // 0x8cb214: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb218: 0x8c44ec20  lw          $a0, -0x13E0($v0)
    ctx->pc = 0x8cb218u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8CEC20u));
    // 0x8cb21c: 0xc233050  jal         func_8CC140
    ctx->pc = 0x8CB21Cu;
    SET_GPR_U32(ctx, 31, 0x8CB224u);
    ctx->pc = 0x8CB220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB21Cu;
    // 0x8cb220: 0x8f90a678  lw          $s0, -0x5988($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC140u, 0x8CB21Cu, 0x8CB224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB224u;
label_8cb224:
    // 0x8cb224: 0x160200aa  bne         $s0, $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x8CB224u;
    {
        const bool branch_taken_0x8cb224 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cb224) {
            ctx->pc = 0x8CB4D0u;
            goto label_8cb4d0;
        }
    }
    ctx->pc = 0x8CB22Cu;
    // 0x8cb22c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8cb22cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8cb230:
    // 0x8cb230: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CB230u;
    {
        const bool branch_taken_0x8cb230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cb230) {
            ctx->pc = 0x8CB234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB230u;
            // 0x8cb234: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB248u;
            goto label_8cb248;
        }
    }
    ctx->pc = 0x8CB238u;
    // 0x8cb238: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x8cb238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x8cb23c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb240: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x8CB240u;
    {
        const bool branch_taken_0x8cb240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB240u;
        // 0x8cb244: 0xac43ec08  sw          $v1, -0x13F8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb240) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB248u;
label_8cb248:
    // 0x8cb248: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb24c: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x8CB24Cu;
    {
        const bool branch_taken_0x8cb24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB24Cu;
        // 0x8cb250: 0xac43ec08  sw          $v1, -0x13F8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb24c) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB254u;
label_8cb254:
    // 0x8cb254: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CB254u;
    SET_GPR_U32(ctx, 31, 0x8CB25Cu);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CB254u, 0x8CB25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB25Cu;
label_8cb25c:
    // 0x8cb25c: 0x38430003  xori        $v1, $v0, 0x3
    ctx->pc = 0x8cb25cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x8cb260: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cb260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb264: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x8cb264u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cb268: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x8CB268u;
    {
        const bool branch_taken_0x8cb268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cb268) {
            ctx->pc = 0x8CB26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB268u;
            // 0x8cb26c: 0xaf82a674  sw          $v0, -0x598C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294944372), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB274u;
            goto label_8cb274;
        }
    }
    ctx->pc = 0x8CB270u;
    // 0x8cb270: 0xaf80a674  sw          $zero, -0x598C($gp)
    ctx->pc = 0x8cb270u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944372), GPR_U32(ctx, 0));
label_8cb274:
    // 0x8cb274: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x8cb274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x8cb278: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb27c: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x8CB27Cu;
    {
        const bool branch_taken_0x8cb27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB27Cu;
        // 0x8cb280: 0xac43ec08  sw          $v1, -0x13F8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb27c) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB284u;
label_8cb284:
    // 0x8cb284: 0xc232ff4  jal         func_8CBFD0
    ctx->pc = 0x8CB284u;
    SET_GPR_U32(ctx, 31, 0x8CB28Cu);
    ctx->pc = 0x8CB288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB284u;
    // 0x8cb288: 0x8f84a674  lw          $a0, -0x598C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944372)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CBFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CBFD0u, 0x8CB284u, 0x8CB28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB28Cu;
label_8cb28c:
    // 0x8cb28c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb290: 0x14430075  bne         $v0, $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x8CB290u;
    {
        const bool branch_taken_0x8cb290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8cb290) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB298u;
    // 0x8cb298: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x8cb298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x8cb29c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb2a0: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x8CB2A0u;
    {
        const bool branch_taken_0x8cb2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB2A0u;
        // 0x8cb2a4: 0xac43ec08  sw          $v1, -0x13F8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb2a0) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB2A8u;
label_8cb2a8:
    // 0x8cb2a8: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CB2A8u;
    SET_GPR_U32(ctx, 31, 0x8CB2B0u);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CB2A8u, 0x8CB2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB2B0u;
label_8cb2b0:
    // 0x8cb2b0: 0x38430003  xori        $v1, $v0, 0x3
    ctx->pc = 0x8cb2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x8cb2b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cb2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb2b8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x8cb2b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cb2bc: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CB2BCu;
    {
        const bool branch_taken_0x8cb2bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cb2bc) {
            ctx->pc = 0x8CB2C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB2BCu;
            // 0x8cb2c0: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB2D4u;
            goto label_8cb2d4;
        }
    }
    ctx->pc = 0x8CB2C4u;
    // 0x8cb2c4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x8cb2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x8cb2c8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb2cc: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x8CB2CCu;
    {
        const bool branch_taken_0x8cb2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB2CCu;
        // 0x8cb2d0: 0xac43ec08  sw          $v1, -0x13F8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb2cc) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB2D4u;
label_8cb2d4:
    // 0x8cb2d4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb2d8: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x8CB2D8u;
    {
        const bool branch_taken_0x8cb2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB2D8u;
        // 0x8cb2dc: 0xac43ec08  sw          $v1, -0x13F8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb2d8) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB2E0u;
label_8cb2e0:
    // 0x8cb2e0: 0xc06c884  jal         func_1B2210
    ctx->pc = 0x8CB2E0u;
    SET_GPR_U32(ctx, 31, 0x8CB2E8u);
    ctx->pc = 0x8CB2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB2E0u;
    // 0x8cb2e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2210u, 0x8CB2E0u, 0x8CB2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB2E8u;
label_8cb2e8:
    // 0x8cb2e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb2ec: 0x1443005e  bne         $v0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x8CB2ECu;
    {
        const bool branch_taken_0x8cb2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8cb2ec) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB2F4u;
    // 0x8cb2f4: 0xc06e210  jal         func_1B8840
    ctx->pc = 0x8CB2F4u;
    SET_GPR_U32(ctx, 31, 0x8CB2FCu);
    ctx->pc = 0x1B8840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8840u, 0x8CB2F4u, 0x8CB2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB2FCu;
label_8cb2fc:
    // 0x8cb2fc: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x8CB2FCu;
    SET_GPR_U32(ctx, 31, 0x8CB304u);
    ctx->pc = 0x8CB300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB2FCu;
    // 0x8cb300: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x8CB2FCu, 0x8CB304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB304u;
label_8cb304:
    // 0x8cb304: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x8CB304u;
    SET_GPR_U32(ctx, 31, 0x8CB30Cu);
    ctx->pc = 0x8CB308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB304u;
    // 0x8cb308: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x8CB304u, 0x8CB30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB30Cu;
label_8cb30c:
    // 0x8cb30c: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x8CB30Cu;
    SET_GPR_U32(ctx, 31, 0x8CB314u);
    ctx->pc = 0x8CB310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB30Cu;
    // 0x8cb310: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x8CB30Cu, 0x8CB314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB314u;
label_8cb314:
    // 0x8cb314: 0xc079a58  jal         func_1E6960
    ctx->pc = 0x8CB314u;
    SET_GPR_U32(ctx, 31, 0x8CB31Cu);
    ctx->pc = 0x8CB318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB314u;
    // 0x8cb318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6960u, 0x8CB314u, 0x8CB31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB31Cu;
label_8cb31c:
    // 0x8cb31c: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x8CB31Cu;
    SET_GPR_U32(ctx, 31, 0x8CB324u);
    ctx->pc = 0x8CB320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB31Cu;
    // 0x8cb320: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x8CB31Cu, 0x8CB324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB324u;
label_8cb324:
    // 0x8cb324: 0xc079a58  jal         func_1E6960
    ctx->pc = 0x8CB324u;
    SET_GPR_U32(ctx, 31, 0x8CB32Cu);
    ctx->pc = 0x8CB328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB324u;
    // 0x8cb328: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6960u, 0x8CB324u, 0x8CB32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB32Cu;
label_8cb32c:
    // 0x8cb32c: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x8CB32Cu;
    SET_GPR_U32(ctx, 31, 0x8CB334u);
    ctx->pc = 0x8CB330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB32Cu;
    // 0x8cb330: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x8CB32Cu, 0x8CB334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB334u;
label_8cb334:
    // 0x8cb334: 0xc077588  jal         func_1DD620
    ctx->pc = 0x8CB334u;
    SET_GPR_U32(ctx, 31, 0x8CB33Cu);
    ctx->pc = 0x8CB338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB334u;
    // 0x8cb338: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD620u, 0x8CB334u, 0x8CB33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB33Cu;
label_8cb33c:
    // 0x8cb33c: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x8CB33Cu;
    SET_GPR_U32(ctx, 31, 0x8CB344u);
    ctx->pc = 0x8CB340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB33Cu;
    // 0x8cb340: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x8CB33Cu, 0x8CB344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB344u;
label_8cb344:
    // 0x8cb344: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x8CB344u;
    SET_GPR_U32(ctx, 31, 0x8CB34Cu);
    ctx->pc = 0x8CB348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB344u;
    // 0x8cb348: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x8CB344u, 0x8CB34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB34Cu;
label_8cb34c:
    // 0x8cb34c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cb34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb350: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb354: 0xac43ec18  sw          $v1, -0x13E8($v0)
    ctx->pc = 0x8cb354u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC18u, _value); } while (0);
    // 0x8cb358: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x8cb358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x8cb35c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb360: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x8CB360u;
    {
        const bool branch_taken_0x8cb360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB360u;
        // 0x8cb364: 0xac43ec08  sw          $v1, -0x13F8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb360) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB368u;
label_8cb368:
    // 0x8cb368: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb36c: 0x8c42ec18  lw          $v0, -0x13E8($v0)
    ctx->pc = 0x8cb36cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CEC18u));
    // 0x8cb370: 0x18400072  blez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x8CB370u;
    {
        const bool branch_taken_0x8cb370 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x8cb370) {
            ctx->pc = 0x8CB53Cu;
            goto label_8cb53c;
        }
    }
    ctx->pc = 0x8CB378u;
    // 0x8cb378: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cb378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cb37c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb380: 0x8c63ec18  lw          $v1, -0x13E8($v1)
    ctx->pc = 0x8cb380u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8CEC18u));
    // 0x8cb384: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x8cb384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x8cb388: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x8CB388u;
    {
        const bool branch_taken_0x8cb388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB388u;
        // 0x8cb38c: 0xac43ec18  sw          $v1, -0x13E8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962200), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb388) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB390u;
label_8cb390:
    // 0x8cb390: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x8CB390u;
    SET_GPR_U32(ctx, 31, 0x8CB398u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x8CB390u, 0x8CB398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB398u;
label_8cb398:
    // 0x8cb398: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x8CB398u;
    {
        const bool branch_taken_0x8cb398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb398) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB3A0u;
    // 0x8cb3a0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x8cb3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x8cb3a4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb3a8: 0xac43ec08  sw          $v1, -0x13F8($v0)
    ctx->pc = 0x8cb3a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC08u, _value); } while (0);
label_8cb3ac:
    // 0x8cb3ac: 0xc07a87c  jal         func_1EA1F0
    ctx->pc = 0x8CB3ACu;
    SET_GPR_U32(ctx, 31, 0x8CB3B4u);
    ctx->pc = 0x8CB3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB3ACu;
    // 0x8cb3b0: 0x24044e20  addiu       $a0, $zero, 0x4E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA1F0u, 0x8CB3ACu, 0x8CB3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB3B4u;
label_8cb3b4:
    // 0x8cb3b4: 0xc0b2448  jal         func_2C9120
    ctx->pc = 0x8CB3B4u;
    SET_GPR_U32(ctx, 31, 0x8CB3BCu);
    ctx->pc = 0x2C9120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9120u, 0x8CB3B4u, 0x8CB3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB3BCu;
label_8cb3bc:
    // 0x8cb3bc: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x8CB3BCu;
    SET_GPR_U32(ctx, 31, 0x8CB3C4u);
    ctx->pc = 0x8CB3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB3BCu;
    // 0x8cb3c0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x8CB3BCu, 0x8CB3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB3C4u;
label_8cb3c4:
    // 0x8cb3c4: 0xc06e220  jal         func_1B8880
    ctx->pc = 0x8CB3C4u;
    SET_GPR_U32(ctx, 31, 0x8CB3CCu);
    ctx->pc = 0x1B8880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8880u, 0x8CB3C4u, 0x8CB3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB3CCu;
label_8cb3cc:
    // 0x8cb3cc: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x8CB3CCu;
    SET_GPR_U32(ctx, 31, 0x8CB3D4u);
    ctx->pc = 0x8CB3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB3CCu;
    // 0x8cb3d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x8CB3CCu, 0x8CB3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB3D4u;
label_8cb3d4:
    // 0x8cb3d4: 0xc072cd4  jal         func_1CB350
    ctx->pc = 0x8CB3D4u;
    SET_GPR_U32(ctx, 31, 0x8CB3DCu);
    ctx->pc = 0x1CB350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB350u, 0x8CB3D4u, 0x8CB3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB3DCu;
label_8cb3dc:
    // 0x8cb3dc: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CB3DCu;
    SET_GPR_U32(ctx, 31, 0x8CB3E4u);
    ctx->pc = 0x8CB3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB3DCu;
    // 0x8cb3e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CB3DCu, 0x8CB3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB3E4u;
label_8cb3e4:
    // 0x8cb3e4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x8cb3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x8cb3e8: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x8cb3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x8cb3ec: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x8cb3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x8cb3f0: 0x2484ad44  addiu       $a0, $a0, -0x52BC
    ctx->pc = 0x8cb3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946116));
    // 0x8cb3f4: 0x2442ad40  addiu       $v0, $v0, -0x52C0
    ctx->pc = 0x8cb3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946112));
    // 0x8cb3f8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x8cb3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8cb3fc: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x8cb3fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8cb400: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x8CB400u;
    SET_GPR_U32(ctx, 31, 0x8CB408u);
    ctx->pc = 0x8CB404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB400u;
    // 0x8cb404: 0x26050044  addiu       $a1, $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x8CB400u, 0x8CB408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB408u;
label_8cb408:
    // 0x8cb408: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x8cb408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x8cb40c: 0x26050164  addiu       $a1, $s0, 0x164
    ctx->pc = 0x8cb40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 356));
    // 0x8cb410: 0x2484ad64  addiu       $a0, $a0, -0x529C
    ctx->pc = 0x8cb410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946148));
    // 0x8cb414: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x8CB414u;
    SET_GPR_U32(ctx, 31, 0x8CB41Cu);
    ctx->pc = 0x8CB418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB414u;
    // 0x8cb418: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x8CB414u, 0x8CB41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB41Cu;
label_8cb41c:
    // 0x8cb41c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x8cb41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x8cb420: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb424: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x8CB424u;
    {
        const bool branch_taken_0x8cb424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB424u;
        // 0x8cb428: 0xac43ec08  sw          $v1, -0x13F8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb424) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB42Cu;
label_8cb42c:
    // 0x8cb42c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x8cb42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x8cb430: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb434: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8CB434u;
    {
        const bool branch_taken_0x8cb434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB434u;
        // 0x8cb438: 0xac43ec08  sw          $v1, -0x13F8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb434) {
            ctx->pc = 0x8CB468u;
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB43Cu;
label_8cb43c:
    // 0x8cb43c: 0xc233680  jal         func_8CDA00
    ctx->pc = 0x8CB43Cu;
    SET_GPR_U32(ctx, 31, 0x8CB444u);
    ctx->pc = 0x8CDA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA00u, 0x8CB43Cu, 0x8CB444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB444u;
label_8cb444:
    // 0x8cb444: 0xc233138  jal         func_8CC4E0
    ctx->pc = 0x8CB444u;
    SET_GPR_U32(ctx, 31, 0x8CB44Cu);
    ctx->pc = 0x8CB448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB444u;
    // 0x8cb448: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC4E0u, 0x8CB444u, 0x8CB44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB44Cu;
label_8cb44c:
    // 0x8cb44c: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CB44Cu;
    SET_GPR_U32(ctx, 31, 0x8CB454u);
    ctx->pc = 0x8CB450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB44Cu;
    // 0x8cb450: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CB44Cu, 0x8CB454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB454u;
label_8cb454:
    // 0x8cb454: 0xc098c30  jal         func_2630C0
    ctx->pc = 0x8CB454u;
    SET_GPR_U32(ctx, 31, 0x8CB45Cu);
    ctx->pc = 0x8CB458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB454u;
    // 0x8cb458: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630C0u, 0x8CB454u, 0x8CB45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB45Cu;
label_8cb45c:
    // 0x8cb45c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb460: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x8cb460u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb464: 0xac40ec08  sw          $zero, -0x13F8($v0)
    ctx->pc = 0x8cb464u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8CEC08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC08u, _value); } while (0);
label_8cb468:
    // 0x8cb468: 0xc2335b0  jal         func_8CD6C0
    ctx->pc = 0x8CB468u;
    SET_GPR_U32(ctx, 31, 0x8CB470u);
    ctx->pc = 0x8CD6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6C0u, 0x8CB468u, 0x8CB470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB470u;
label_8cb470:
    // 0x8cb470: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x8CB470u;
    {
        const bool branch_taken_0x8cb470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB470u;
        // 0x8cb474: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb470) {
            ctx->pc = 0x8CB5ECu;
            goto label_8cb5ec;
        }
    }
    ctx->pc = 0x8CB478u;
label_8cb478:
    // 0x8cb478: 0xc233050  jal         func_8CC140
    ctx->pc = 0x8CB478u;
    SET_GPR_U32(ctx, 31, 0x8CB480u);
    ctx->pc = 0x8CB47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB478u;
    // 0x8cb47c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC140u, 0x8CB478u, 0x8CB480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB480u;
label_8cb480:
    // 0x8cb480: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB480u;
    {
        const bool branch_taken_0x8cb480 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cb480) {
            ctx->pc = 0x8CB484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB480u;
            // 0x8cb484: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB490u;
            goto label_8cb490;
        }
    }
    ctx->pc = 0x8CB488u;
    // 0x8cb488: 0x1000ff2c  b           . + 4 + (-0xD4 << 2)
    ctx->pc = 0x8CB488u;
    {
        const bool branch_taken_0x8cb488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb488) {
            ctx->pc = 0x8CB13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb13c;
        }
    }
    ctx->pc = 0x8CB490u;
label_8cb490:
    // 0x8cb490: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x8cb490u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x8cb494: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x8CB494u;
    {
        const bool branch_taken_0x8cb494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cb494) {
            ctx->pc = 0x8CB478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb478;
        }
    }
    ctx->pc = 0x8CB49Cu;
    // 0x8cb49c: 0x1000ff27  b           . + 4 + (-0xD9 << 2)
    ctx->pc = 0x8CB49Cu;
    {
        const bool branch_taken_0x8cb49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB49Cu;
        // 0x8cb4a0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb49c) {
            ctx->pc = 0x8CB13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb13c;
        }
    }
    ctx->pc = 0x8CB4A4u;
label_8cb4a4:
    // 0x8cb4a4: 0xc233050  jal         func_8CC140
    ctx->pc = 0x8CB4A4u;
    SET_GPR_U32(ctx, 31, 0x8CB4ACu);
    ctx->pc = 0x8CB4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB4A4u;
    // 0x8cb4a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC140u, 0x8CB4A4u, 0x8CB4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB4ACu;
label_8cb4ac:
    // 0x8cb4ac: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB4ACu;
    {
        const bool branch_taken_0x8cb4ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cb4ac) {
            ctx->pc = 0x8CB4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB4ACu;
            // 0x8cb4b0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB4BCu;
            goto label_8cb4bc;
        }
    }
    ctx->pc = 0x8CB4B4u;
    // 0x8cb4b4: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x8CB4B4u;
    {
        const bool branch_taken_0x8cb4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb4b4) {
            ctx->pc = 0x8CB188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb188;
        }
    }
    ctx->pc = 0x8CB4BCu;
label_8cb4bc:
    // 0x8cb4bc: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x8cb4bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x8cb4c0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x8CB4C0u;
    {
        const bool branch_taken_0x8cb4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cb4c0) {
            ctx->pc = 0x8CB4A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb4a4;
        }
    }
    ctx->pc = 0x8CB4C8u;
    // 0x8cb4c8: 0x1000ff2f  b           . + 4 + (-0xD1 << 2)
    ctx->pc = 0x8CB4C8u;
    {
        const bool branch_taken_0x8cb4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB4C8u;
        // 0x8cb4cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb4c8) {
            ctx->pc = 0x8CB188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb188;
        }
    }
    ctx->pc = 0x8CB4D0u;
label_8cb4d0:
    // 0x8cb4d0: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CB4D0u;
    SET_GPR_U32(ctx, 31, 0x8CB4D8u);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CB4D0u, 0x8CB4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB4D8u;
label_8cb4d8:
    // 0x8cb4d8: 0x38430003  xori        $v1, $v0, 0x3
    ctx->pc = 0x8cb4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x8cb4dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cb4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb4e0: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x8cb4e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cb4e4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB4E4u;
    {
        const bool branch_taken_0x8cb4e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cb4e4) {
            ctx->pc = 0x8CB4F4u;
            goto label_8cb4f4;
        }
    }
    ctx->pc = 0x8CB4ECu;
label_8cb4ec:
    // 0x8cb4ec: 0x1000ff50  b           . + 4 + (-0xB0 << 2)
    ctx->pc = 0x8CB4ECu;
    {
        const bool branch_taken_0x8cb4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB4ECu;
        // 0x8cb4f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb4ec) {
            ctx->pc = 0x8CB230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb230;
        }
    }
    ctx->pc = 0x8CB4F4u;
label_8cb4f4:
    // 0x8cb4f4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb4f8: 0xc233050  jal         func_8CC140
    ctx->pc = 0x8CB4F8u;
    SET_GPR_U32(ctx, 31, 0x8CB500u);
    ctx->pc = 0x8CB4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB4F8u;
    // 0x8cb4fc: 0x8c44ec20  lw          $a0, -0x13E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC140u, 0x8CB4F8u, 0x8CB500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB500u;
label_8cb500:
    // 0x8cb500: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8cb500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb504: 0xc070fb4  jal         func_1C3ED0
    ctx->pc = 0x8CB504u;
    SET_GPR_U32(ctx, 31, 0x8CB50Cu);
    ctx->pc = 0x8CB508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB504u;
    // 0x8cb508: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3ED0u, 0x8CB504u, 0x8CB50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB50Cu;
label_8cb50c:
    // 0x8cb50c: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CB50Cu;
    SET_GPR_U32(ctx, 31, 0x8CB514u);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CB50Cu, 0x8CB514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB514u;
label_8cb514:
    // 0x8cb514: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb518: 0x1043fff4  beq         $v0, $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x8CB518u;
    {
        const bool branch_taken_0x8cb518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb518) {
            ctx->pc = 0x8CB4ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb4ec;
        }
    }
    ctx->pc = 0x8CB520u;
    // 0x8cb520: 0xc0863c0  jal         func_218F00
    ctx->pc = 0x8CB520u;
    SET_GPR_U32(ctx, 31, 0x8CB528u);
    ctx->pc = 0x218F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F00u, 0x8CB520u, 0x8CB528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB528u;
label_8cb528:
    // 0x8cb528: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x8cb528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb52c: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x8CB52Cu;
    SET_GPR_U32(ctx, 31, 0x8CB534u);
    ctx->pc = 0x8CB530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB52Cu;
    // 0x8cb530: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x8CB52Cu, 0x8CB534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB534u;
label_8cb534:
    // 0x8cb534: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x8CB534u;
    {
        const bool branch_taken_0x8cb534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB534u;
        // 0x8cb538: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb534) {
            ctx->pc = 0x8CB4ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb4ec;
        }
    }
    ctx->pc = 0x8CB53Cu;
label_8cb53c:
    // 0x8cb53c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb540: 0xc233050  jal         func_8CC140
    ctx->pc = 0x8CB540u;
    SET_GPR_U32(ctx, 31, 0x8CB548u);
    ctx->pc = 0x8CB544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB540u;
    // 0x8cb544: 0x8c44ec20  lw          $a0, -0x13E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC140u, 0x8CB540u, 0x8CB548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB548u;
label_8cb548:
    // 0x8cb548: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8cb548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb54c: 0xc070fb4  jal         func_1C3ED0
    ctx->pc = 0x8CB54Cu;
    SET_GPR_U32(ctx, 31, 0x8CB554u);
    ctx->pc = 0x8CB550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB54Cu;
    // 0x8cb550: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3ED0u, 0x8CB54Cu, 0x8CB554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB554u;
label_8cb554:
    // 0x8cb554: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb558: 0xc23308c  jal         func_8CC230
    ctx->pc = 0x8CB558u;
    SET_GPR_U32(ctx, 31, 0x8CB560u);
    ctx->pc = 0x8CB55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB558u;
    // 0x8cb55c: 0x8c44ec20  lw          $a0, -0x13E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC230u, 0x8CB558u, 0x8CB560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB560u;
label_8cb560:
    // 0x8cb560: 0xc06e240  jal         func_1B8900
    ctx->pc = 0x8CB560u;
    SET_GPR_U32(ctx, 31, 0x8CB568u);
    ctx->pc = 0x1B8900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8900u, 0x8CB560u, 0x8CB568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB568u;
label_8cb568:
    // 0x8cb568: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb56c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb570: 0xac43ec10  sw          $v1, -0x13F0($v0)
    ctx->pc = 0x8cb570u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC10u, _value); } while (0);
    // 0x8cb574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8cb574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb578: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb57c: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x8CB57Cu;
    SET_GPR_U32(ctx, 31, 0x8CB584u);
    ctx->pc = 0x8CB580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB57Cu;
    // 0x8cb580: 0xac43ec14  sw          $v1, -0x13EC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962196), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x8CB57Cu, 0x8CB584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB584u;
label_8cb584:
    // 0x8cb584: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cb584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cb588: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8cb588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb58c: 0xc079ae8  jal         func_1E6BA0
    ctx->pc = 0x8CB58Cu;
    SET_GPR_U32(ctx, 31, 0x8CB594u);
    ctx->pc = 0x8CB590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB58Cu;
    // 0x8cb590: 0x24a5ec10  addiu       $a1, $a1, -0x13F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6BA0u, 0x8CB58Cu, 0x8CB594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB594u;
label_8cb594:
    // 0x8cb594: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb598: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb59c: 0xac43ec10  sw          $v1, -0x13F0($v0)
    ctx->pc = 0x8cb59cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8CEC10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CEC10u, _value); } while (0);
    // 0x8cb5a0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x8cb5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb5a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cb5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cb5a8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb5ac: 0xc0856bc  jal         func_215AF0
    ctx->pc = 0x8CB5ACu;
    SET_GPR_U32(ctx, 31, 0x8CB5B4u);
    ctx->pc = 0x8CB5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB5ACu;
    // 0x8cb5b0: 0xac43ec14  sw          $v1, -0x13EC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962196), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215AF0u, 0x8CB5ACu, 0x8CB5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB5B4u;
label_8cb5b4:
    // 0x8cb5b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cb5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cb5b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8cb5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb5bc: 0xc079ae8  jal         func_1E6BA0
    ctx->pc = 0x8CB5BCu;
    SET_GPR_U32(ctx, 31, 0x8CB5C4u);
    ctx->pc = 0x8CB5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB5BCu;
    // 0x8cb5c0: 0x24a5ec10  addiu       $a1, $a1, -0x13F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6BA0u, 0x8CB5BCu, 0x8CB5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB5C4u;
label_8cb5c4:
    // 0x8cb5c4: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x8CB5C4u;
    SET_GPR_U32(ctx, 31, 0x8CB5CCu);
    ctx->pc = 0x8CB5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB5C4u;
    // 0x8cb5c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x8CB5C4u, 0x8CB5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB5CCu;
label_8cb5cc:
    // 0x8cb5cc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cb5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cb5d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8cb5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb5d4: 0xc0776e8  jal         func_1DDBA0
    ctx->pc = 0x8CB5D4u;
    SET_GPR_U32(ctx, 31, 0x8CB5DCu);
    ctx->pc = 0x8CB5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB5D4u;
    // 0x8cb5d8: 0x24a5ec10  addiu       $a1, $a1, -0x13F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDBA0u, 0x8CB5D4u, 0x8CB5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB5DCu;
label_8cb5dc:
    // 0x8cb5dc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x8cb5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x8cb5e0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb5e4: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x8CB5E4u;
    {
        const bool branch_taken_0x8cb5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB5E4u;
        // 0x8cb5e8: 0xac43ec08  sw          $v1, -0x13F8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294962184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb5e4) {
            ctx->pc = 0x8CB468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb468;
        }
    }
    ctx->pc = 0x8CB5ECu;
label_8cb5ec:
    // 0x8cb5ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8cb5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cb5f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8cb5f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cb5f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8cb5f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cb5f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cb5f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cb5fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cb5fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cb600: 0x3e00008  jr          $ra
    ctx->pc = 0x8CB600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CB604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB600u;
        // 0x8cb604: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CB600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CB608u;
    // 0x8cb608: 0x0  nop
    ctx->pc = 0x8cb608u;
    // NOP
    // 0x8cb60c: 0x0  nop
    ctx->pc = 0x8cb60cu;
    // NOP
    ctx->pc = 0x8cb610u;
}
