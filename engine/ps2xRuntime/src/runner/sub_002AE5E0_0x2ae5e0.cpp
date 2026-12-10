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

// Function: sub_002AE5E0
// Address: 0x2ae5e0 - 0x2afa60
void sub_002AE5E0_0x2ae5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AE5E0_0x2ae5e0");
#endif

    switch (ctx->pc) {
        case 0x2ae600u: goto label_2ae600;
        case 0x2ae60cu: goto label_2ae60c;
        case 0x2ae614u: goto label_2ae614;
        case 0x2ae61cu: goto label_2ae61c;
        case 0x2ae624u: goto label_2ae624;
        case 0x2ae67cu: goto label_2ae67c;
        case 0x2ae684u: goto label_2ae684;
        case 0x2ae69cu: goto label_2ae69c;
        case 0x2ae6b0u: goto label_2ae6b0;
        case 0x2ae6c8u: goto label_2ae6c8;
        case 0x2ae6d0u: goto label_2ae6d0;
        case 0x2ae6f0u: goto label_2ae6f0;
        case 0x2ae6f8u: goto label_2ae6f8;
        case 0x2ae710u: goto label_2ae710;
        case 0x2ae72cu: goto label_2ae72c;
        case 0x2ae734u: goto label_2ae734;
        case 0x2ae73cu: goto label_2ae73c;
        case 0x2ae744u: goto label_2ae744;
        case 0x2ae74cu: goto label_2ae74c;
        case 0x2ae788u: goto label_2ae788;
        case 0x2ae7bcu: goto label_2ae7bc;
        case 0x2ae7ccu: goto label_2ae7cc;
        case 0x2ae7d4u: goto label_2ae7d4;
        case 0x2ae7dcu: goto label_2ae7dc;
        case 0x2ae7f8u: goto label_2ae7f8;
        case 0x2ae834u: goto label_2ae834;
        case 0x2ae844u: goto label_2ae844;
        case 0x2ae84cu: goto label_2ae84c;
        case 0x2ae854u: goto label_2ae854;
        case 0x2ae85cu: goto label_2ae85c;
        case 0x2ae87cu: goto label_2ae87c;
        case 0x2ae884u: goto label_2ae884;
        case 0x2ae890u: goto label_2ae890;
        case 0x2ae8d4u: goto label_2ae8d4;
        case 0x2ae8e4u: goto label_2ae8e4;
        case 0x2ae8ecu: goto label_2ae8ec;
        case 0x2ae8f4u: goto label_2ae8f4;
        case 0x2ae8fcu: goto label_2ae8fc;
        case 0x2ae91cu: goto label_2ae91c;
        case 0x2ae924u: goto label_2ae924;
        case 0x2ae94cu: goto label_2ae94c;
        case 0x2ae98cu: goto label_2ae98c;
        case 0x2ae99cu: goto label_2ae99c;
        case 0x2ae9a4u: goto label_2ae9a4;
        case 0x2ae9acu: goto label_2ae9ac;
        case 0x2ae9ccu: goto label_2ae9cc;
        case 0x2ae9e0u: goto label_2ae9e0;
        case 0x2ae9fcu: goto label_2ae9fc;
        case 0x2aea0cu: goto label_2aea0c;
        case 0x2aea14u: goto label_2aea14;
        case 0x2aea1cu: goto label_2aea1c;
        case 0x2aea3cu: goto label_2aea3c;
        case 0x2aea50u: goto label_2aea50;
        case 0x2aea70u: goto label_2aea70;
        case 0x2aea8cu: goto label_2aea8c;
        case 0x2aea94u: goto label_2aea94;
        case 0x2aea9cu: goto label_2aea9c;
        case 0x2aeaacu: goto label_2aeaac;
        case 0x2aeab8u: goto label_2aeab8;
        case 0x2aeac4u: goto label_2aeac4;
        case 0x2aeb70u: goto label_2aeb70;
        case 0x2aeb78u: goto label_2aeb78;
        case 0x2aeb80u: goto label_2aeb80;
        case 0x2aeb8cu: goto label_2aeb8c;
        case 0x2aeb94u: goto label_2aeb94;
        case 0x2aebb4u: goto label_2aebb4;
        case 0x2aebc8u: goto label_2aebc8;
        case 0x2aebe0u: goto label_2aebe0;
        case 0x2aec00u: goto label_2aec00;
        case 0x2aec1cu: goto label_2aec1c;
        case 0x2aec24u: goto label_2aec24;
        case 0x2aec2cu: goto label_2aec2c;
        case 0x2aec3cu: goto label_2aec3c;
        case 0x2aec48u: goto label_2aec48;
        case 0x2aec54u: goto label_2aec54;
        case 0x2aed00u: goto label_2aed00;
        case 0x2aed08u: goto label_2aed08;
        case 0x2aed10u: goto label_2aed10;
        case 0x2aed1cu: goto label_2aed1c;
        case 0x2aed24u: goto label_2aed24;
        case 0x2aed44u: goto label_2aed44;
        case 0x2aed58u: goto label_2aed58;
        case 0x2aed70u: goto label_2aed70;
        case 0x2aed8cu: goto label_2aed8c;
        case 0x2aed94u: goto label_2aed94;
        case 0x2aed9cu: goto label_2aed9c;
        case 0x2aeda4u: goto label_2aeda4;
        case 0x2aedacu: goto label_2aedac;
        case 0x2aedccu: goto label_2aedcc;
        case 0x2aede0u: goto label_2aede0;
        case 0x2aee1cu: goto label_2aee1c;
        case 0x2aee2cu: goto label_2aee2c;
        case 0x2aee34u: goto label_2aee34;
        case 0x2aee3cu: goto label_2aee3c;
        case 0x2aee5cu: goto label_2aee5c;
        case 0x2aee64u: goto label_2aee64;
        case 0x2aee9cu: goto label_2aee9c;
        case 0x2aeea4u: goto label_2aeea4;
        case 0x2aeeacu: goto label_2aeeac;
        case 0x2aeeb4u: goto label_2aeeb4;
        case 0x2aeebcu: goto label_2aeebc;
        case 0x2aeed8u: goto label_2aeed8;
        case 0x2aeef4u: goto label_2aeef4;
        case 0x2aef2cu: goto label_2aef2c;
        case 0x2aef3cu: goto label_2aef3c;
        case 0x2aef44u: goto label_2aef44;
        case 0x2aef4cu: goto label_2aef4c;
        case 0x2aef64u: goto label_2aef64;
        case 0x2aef6cu: goto label_2aef6c;
        case 0x2aef88u: goto label_2aef88;
        case 0x2aefbcu: goto label_2aefbc;
        case 0x2aefd0u: goto label_2aefd0;
        case 0x2aefd8u: goto label_2aefd8;
        case 0x2aefe0u: goto label_2aefe0;
        case 0x2af000u: goto label_2af000;
        case 0x2af010u: goto label_2af010;
        case 0x2af04cu: goto label_2af04c;
        case 0x2af060u: goto label_2af060;
        case 0x2af068u: goto label_2af068;
        case 0x2af070u: goto label_2af070;
        case 0x2af090u: goto label_2af090;
        case 0x2af0a0u: goto label_2af0a0;
        case 0x2af0dcu: goto label_2af0dc;
        case 0x2af0ecu: goto label_2af0ec;
        case 0x2af0f4u: goto label_2af0f4;
        case 0x2af0fcu: goto label_2af0fc;
        case 0x2af118u: goto label_2af118;
        case 0x2af14cu: goto label_2af14c;
        case 0x2af160u: goto label_2af160;
        case 0x2af168u: goto label_2af168;
        case 0x2af170u: goto label_2af170;
        case 0x2af18cu: goto label_2af18c;
        case 0x2af1a0u: goto label_2af1a0;
        case 0x2af1c4u: goto label_2af1c4;
        case 0x2af1d4u: goto label_2af1d4;
        case 0x2af1dcu: goto label_2af1dc;
        case 0x2af1e4u: goto label_2af1e4;
        case 0x2af1ecu: goto label_2af1ec;
        case 0x2af20cu: goto label_2af20c;
        case 0x2af214u: goto label_2af214;
        case 0x2af228u: goto label_2af228;
        case 0x2af240u: goto label_2af240;
        case 0x2af264u: goto label_2af264;
        case 0x2af274u: goto label_2af274;
        case 0x2af27cu: goto label_2af27c;
        case 0x2af284u: goto label_2af284;
        case 0x2af28cu: goto label_2af28c;
        case 0x2af2acu: goto label_2af2ac;
        case 0x2af2b4u: goto label_2af2b4;
        case 0x2af2c8u: goto label_2af2c8;
        case 0x2af2e0u: goto label_2af2e0;
        case 0x2af304u: goto label_2af304;
        case 0x2af314u: goto label_2af314;
        case 0x2af31cu: goto label_2af31c;
        case 0x2af324u: goto label_2af324;
        case 0x2af32cu: goto label_2af32c;
        case 0x2af34cu: goto label_2af34c;
        case 0x2af354u: goto label_2af354;
        case 0x2af42cu: goto label_2af42c;
        case 0x2af474u: goto label_2af474;
        case 0x2af484u: goto label_2af484;
        case 0x2af48cu: goto label_2af48c;
        case 0x2af494u: goto label_2af494;
        case 0x2af49cu: goto label_2af49c;
        case 0x2af4bcu: goto label_2af4bc;
        case 0x2af4c4u: goto label_2af4c4;
        case 0x2af4d4u: goto label_2af4d4;
        case 0x2af514u: goto label_2af514;
        case 0x2af524u: goto label_2af524;
        case 0x2af52cu: goto label_2af52c;
        case 0x2af534u: goto label_2af534;
        case 0x2af53cu: goto label_2af53c;
        case 0x2af55cu: goto label_2af55c;
        case 0x2af564u: goto label_2af564;
        case 0x2af638u: goto label_2af638;
        case 0x2af650u: goto label_2af650;
        case 0x2af674u: goto label_2af674;
        case 0x2af684u: goto label_2af684;
        case 0x2af68cu: goto label_2af68c;
        case 0x2af694u: goto label_2af694;
        case 0x2af69cu: goto label_2af69c;
        case 0x2af6bcu: goto label_2af6bc;
        case 0x2af6c4u: goto label_2af6c4;
        case 0x2af6ecu: goto label_2af6ec;
        case 0x2af734u: goto label_2af734;
        case 0x2af744u: goto label_2af744;
        case 0x2af74cu: goto label_2af74c;
        case 0x2af754u: goto label_2af754;
        case 0x2af75cu: goto label_2af75c;
        case 0x2af77cu: goto label_2af77c;
        case 0x2af784u: goto label_2af784;
        case 0x2af790u: goto label_2af790;
        case 0x2af7ccu: goto label_2af7cc;
        case 0x2af7dcu: goto label_2af7dc;
        case 0x2af7e4u: goto label_2af7e4;
        case 0x2af7ecu: goto label_2af7ec;
        case 0x2af80cu: goto label_2af80c;
        case 0x2af820u: goto label_2af820;
        case 0x2af83cu: goto label_2af83c;
        case 0x2af84cu: goto label_2af84c;
        case 0x2af854u: goto label_2af854;
        case 0x2af85cu: goto label_2af85c;
        case 0x2af878u: goto label_2af878;
        case 0x2af8b4u: goto label_2af8b4;
        case 0x2af8bcu: goto label_2af8bc;
        case 0x2af8c4u: goto label_2af8c4;
        case 0x2af8ccu: goto label_2af8cc;
        case 0x2af8d4u: goto label_2af8d4;
        case 0x2af8dcu: goto label_2af8dc;
        case 0x2af8f8u: goto label_2af8f8;
        case 0x2af914u: goto label_2af914;
        case 0x2af91cu: goto label_2af91c;
        case 0x2af934u: goto label_2af934;
        case 0x2af950u: goto label_2af950;
        case 0x2af988u: goto label_2af988;
        case 0x2af998u: goto label_2af998;
        case 0x2af9a0u: goto label_2af9a0;
        case 0x2af9a8u: goto label_2af9a8;
        case 0x2af9c8u: goto label_2af9c8;
        case 0x2af9fcu: goto label_2af9fc;
        case 0x2afa18u: goto label_2afa18;
        case 0x2afa20u: goto label_2afa20;
        case 0x2afa28u: goto label_2afa28;
        case 0x2afa44u: goto label_2afa44;
        default: break;
    }

    ctx->pc = 0x2ae5e0u;

    // 0x2ae5e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ae5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ae5e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ae5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ae5e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ae5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ae5ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae5f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ae5f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae5f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae5f8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE5F8u;
    SET_GPR_U32(ctx, 31, 0x2AE600u);
    ctx->pc = 0x2AE5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE5F8u;
    // 0x2ae5fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE5F8u, 0x2AE600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE600u;
label_2ae600:
    // 0x2ae600: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2ae600u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae604: 0xc2f7194  jal         func_BDC650
    ctx->pc = 0x2AE604u;
    SET_GPR_U32(ctx, 31, 0x2AE60Cu);
    ctx->pc = 0x2AE608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE604u;
    // 0x2ae608: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC650u, 0x2AE604u, 0x2AE60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE60Cu;
label_2ae60c:
    // 0x2ae60c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE60Cu;
    {
        const bool branch_taken_0x2ae60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae60c) {
            ctx->pc = 0x2AE610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE60Cu;
            // 0x2ae610: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE61Cu;
            goto label_2ae61c;
        }
    }
    ctx->pc = 0x2AE614u;
label_2ae614:
    // 0x2ae614: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2AE614u;
    {
        const bool branch_taken_0x2ae614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE614u;
        // 0x2ae618: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae614) {
            ctx->pc = 0x2AE6F8u;
            goto label_2ae6f8;
        }
    }
    ctx->pc = 0x2AE61Cu;
label_2ae61c:
    // 0x2ae61c: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE61Cu;
    SET_GPR_U32(ctx, 31, 0x2AE624u);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE61Cu, 0x2AE624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE624u;
label_2ae624:
    // 0x2ae624: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2ae624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae628: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2ae628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ae62c: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2AE62Cu;
    {
        const bool branch_taken_0x2ae62c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ae62c) {
            ctx->pc = 0x2AE67Cu;
            goto label_2ae67c;
        }
    }
    ctx->pc = 0x2AE634u;
    // 0x2ae634: 0x9382a013  lbu         $v0, -0x5FED($gp)
    ctx->pc = 0x2ae634u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942739)));
    // 0x2ae638: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2AE638u;
    {
        const bool branch_taken_0x2ae638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ae638) {
            ctx->pc = 0x2AE67Cu;
            goto label_2ae67c;
        }
    }
    ctx->pc = 0x2AE640u;
    // 0x2ae640: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2ae640u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2ae644: 0x41943  sra         $v1, $a0, 5
    ctx->pc = 0x2ae644u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 5));
    // 0x2ae648: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2ae648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2ae64c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2ae64cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2ae650: 0x1043fff0  beq         $v0, $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2AE650u;
    {
        const bool branch_taken_0x2ae650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2AE654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE650u;
        // 0x2ae654: 0xa384a013  sb          $a0, -0x5FED($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae650) {
            ctx->pc = 0x2AE614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae614;
        }
    }
    ctx->pc = 0x2AE658u;
    // 0x2ae658: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2ae658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2ae65c: 0x1443ffed  bne         $v0, $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2AE65Cu;
    {
        const bool branch_taken_0x2ae65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ae65c) {
            ctx->pc = 0x2AE614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae614;
        }
    }
    ctx->pc = 0x2AE664u;
    // 0x2ae664: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2ae664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2ae668: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2ae668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2ae66c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AE66Cu;
    {
        const bool branch_taken_0x2ae66c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ae66c) {
            ctx->pc = 0x2AE684u;
            goto label_2ae684;
        }
    }
    ctx->pc = 0x2AE674u;
    // 0x2ae674: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x2AE674u;
    {
        const bool branch_taken_0x2ae674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE674u;
        // 0x2ae678: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae674) {
            ctx->pc = 0x2AE614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae614;
        }
    }
    ctx->pc = 0x2AE67Cu;
label_2ae67c:
    // 0x2ae67c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2AE67Cu;
    {
        const bool branch_taken_0x2ae67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE67Cu;
        // 0x2ae680: 0xa384a013  sb          $a0, -0x5FED($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae67c) {
            ctx->pc = 0x2AE614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae614;
        }
    }
    ctx->pc = 0x2AE684u;
label_2ae684:
    // 0x2ae684: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2ae684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2ae688: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2ae688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2ae68c: 0x8c465ea0  lw          $a2, 0x5EA0($v0)
    ctx->pc = 0x2ae68cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0xC75EA0u));
    // 0x2ae690: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ae690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae694: 0xc2f7458  jal         func_BDD160
    ctx->pc = 0x2AE694u;
    SET_GPR_U32(ctx, 31, 0x2AE69Cu);
    ctx->pc = 0x2AE698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE694u;
    // 0x2ae698: 0x24a55e98  addiu       $a1, $a1, 0x5E98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24216));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD160u, 0x2AE694u, 0x2AE69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE69Cu;
label_2ae69c:
    // 0x2ae69c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2ae69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ae6a0: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2AE6A0u;
    {
        const bool branch_taken_0x2ae6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ae6a0) {
            ctx->pc = 0x2AE6C8u;
            goto label_2ae6c8;
        }
    }
    ctx->pc = 0x2AE6A8u;
    // 0x2ae6a8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE6A8u;
    SET_GPR_U32(ctx, 31, 0x2AE6B0u);
    ctx->pc = 0x2AE6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE6A8u;
    // 0x2ae6ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE6A8u, 0x2AE6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE6B0u;
label_2ae6b0:
    // 0x2ae6b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae6b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae6b4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2ae6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ae6b8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE6B8u;
    {
        const bool branch_taken_0x2ae6b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ae6b8) {
            ctx->pc = 0x2AE6C8u;
            goto label_2ae6c8;
        }
    }
    ctx->pc = 0x2AE6C0u;
    // 0x2ae6c0: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x2AE6C0u;
    {
        const bool branch_taken_0x2ae6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE6C0u;
        // 0x2ae6c4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae6c0) {
            ctx->pc = 0x2AE614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae614;
        }
    }
    ctx->pc = 0x2AE6C8u;
label_2ae6c8:
    // 0x2ae6c8: 0xc2f7214  jal         func_BDC850
    ctx->pc = 0x2AE6C8u;
    SET_GPR_U32(ctx, 31, 0x2AE6D0u);
    ctx->pc = 0x2AE6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE6C8u;
    // 0x2ae6cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC850u, 0x2AE6C8u, 0x2AE6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE6D0u;
label_2ae6d0:
    // 0x2ae6d0: 0x1040ffd0  beqz        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x2AE6D0u;
    {
        const bool branch_taken_0x2ae6d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae6d0) {
            ctx->pc = 0x2AE614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae614;
        }
    }
    ctx->pc = 0x2AE6D8u;
    // 0x2ae6d8: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2ae6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2ae6dc: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2ae6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2ae6e0: 0x8c465e58  lw          $a2, 0x5E58($v0)
    ctx->pc = 0x2ae6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0xC75E58u));
    // 0x2ae6e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ae6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae6e8: 0xc2f74a4  jal         func_BDD290
    ctx->pc = 0x2AE6E8u;
    SET_GPR_U32(ctx, 31, 0x2AE6F0u);
    ctx->pc = 0x2AE6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE6E8u;
    // 0x2ae6ec: 0x24a55e40  addiu       $a1, $a1, 0x5E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD290u, 0x2AE6E8u, 0x2AE6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE6F0u;
label_2ae6f0:
    // 0x2ae6f0: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2AE6F0u;
    {
        const bool branch_taken_0x2ae6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE6F0u;
        // 0x2ae6f4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae6f0) {
            ctx->pc = 0x2AE614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae614;
        }
    }
    ctx->pc = 0x2AE6F8u;
label_2ae6f8:
    // 0x2ae6f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ae6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ae6fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ae6fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae700: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae704: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae708: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE708u;
        // 0x2ae70c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE710u;
label_2ae710:
    // 0x2ae710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ae710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ae714: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae718: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae71c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae720: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ae720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae724: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE724u;
    SET_GPR_U32(ctx, 31, 0x2AE72Cu);
    ctx->pc = 0x2AE728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE724u;
    // 0x2ae728: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE724u, 0x2AE72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE72Cu;
label_2ae72c:
    // 0x2ae72c: 0xc2f71d4  jal         func_BDC750
    ctx->pc = 0x2AE72Cu;
    SET_GPR_U32(ctx, 31, 0x2AE734u);
    ctx->pc = 0x2AE730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE72Cu;
    // 0x2ae730: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC750u, 0x2AE72Cu, 0x2AE734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE734u;
label_2ae734:
    // 0x2ae734: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE734u;
    {
        const bool branch_taken_0x2ae734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ae734) {
            ctx->pc = 0x2AE744u;
            goto label_2ae744;
        }
    }
    ctx->pc = 0x2AE73Cu;
label_2ae73c:
    // 0x2ae73c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2AE73Cu;
    {
        const bool branch_taken_0x2ae73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE73Cu;
        // 0x2ae740: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae73c) {
            ctx->pc = 0x2AE788u;
            goto label_2ae788;
        }
    }
    ctx->pc = 0x2AE744u;
label_2ae744:
    // 0x2ae744: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE744u;
    SET_GPR_U32(ctx, 31, 0x2AE74Cu);
    ctx->pc = 0x2AE748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE744u;
    // 0x2ae748: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE744u, 0x2AE74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE74Cu;
label_2ae74c:
    // 0x2ae74c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae750: 0x9382a013  lbu         $v0, -0x5FED($gp)
    ctx->pc = 0x2ae750u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942739)));
    // 0x2ae754: 0x1062fff9  beq         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2AE754u;
    {
        const bool branch_taken_0x2ae754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae754) {
            ctx->pc = 0x2AE73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae73c;
        }
    }
    ctx->pc = 0x2AE75Cu;
    // 0x2ae75c: 0x386200ff  xori        $v0, $v1, 0xFF
    ctx->pc = 0x2ae75cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)255);
    // 0x2ae760: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x2ae760u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2ae764: 0x1200fff5  beqz        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AE764u;
    {
        const bool branch_taken_0x2ae764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE764u;
        // 0x2ae768: 0xa383a013  sb          $v1, -0x5FED($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae764) {
            ctx->pc = 0x2AE73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae73c;
        }
    }
    ctx->pc = 0x2AE76Cu;
    // 0x2ae76c: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2ae76cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2ae770: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2ae770u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2ae774: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2ae774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2ae778: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ae778u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae77c: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x2ae77cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2ae780: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2AE780u;
    {
        const bool branch_taken_0x2ae780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae780) {
            ctx->pc = 0x2AE73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae73c;
        }
    }
    ctx->pc = 0x2AE788u;
label_2ae788:
    // 0x2ae788: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ae788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae78c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae78cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae790: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae794: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE794u;
        // 0x2ae798: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE79Cu;
    // 0x2ae79c: 0x0  nop
    ctx->pc = 0x2ae79cu;
    // NOP
    // 0x2ae7a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ae7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ae7a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae7a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae7ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae7b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ae7b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae7b4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE7B4u;
    SET_GPR_U32(ctx, 31, 0x2AE7BCu);
    ctx->pc = 0x2AE7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE7B4u;
    // 0x2ae7b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE7B4u, 0x2AE7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE7BCu;
label_2ae7bc:
    // 0x2ae7bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae7c0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2ae7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2ae7c4: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE7C4u;
    {
        const bool branch_taken_0x2ae7c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae7c4) {
            ctx->pc = 0x2AE7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE7C4u;
            // 0x2ae7c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE7D4u;
            goto label_2ae7d4;
        }
    }
    ctx->pc = 0x2AE7CCu;
label_2ae7cc:
    // 0x2ae7cc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2AE7CCu;
    {
        const bool branch_taken_0x2ae7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE7CCu;
        // 0x2ae7d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae7cc) {
            ctx->pc = 0x2AE7F8u;
            goto label_2ae7f8;
        }
    }
    ctx->pc = 0x2AE7D4u;
label_2ae7d4:
    // 0x2ae7d4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE7D4u;
    SET_GPR_U32(ctx, 31, 0x2AE7DCu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE7D4u, 0x2AE7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE7DCu;
label_2ae7dc:
    // 0x2ae7dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae7e0: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2ae7e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2ae7e4: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2ae7e4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2ae7e8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2ae7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2ae7ec: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ae7ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae7f0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2AE7F0u;
    {
        const bool branch_taken_0x2ae7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE7F0u;
        // 0x2ae7f4: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae7f0) {
            ctx->pc = 0x2AE7CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae7cc;
        }
    }
    ctx->pc = 0x2AE7F8u;
label_2ae7f8:
    // 0x2ae7f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ae7f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae7fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae7fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae800: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae804: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE804u;
        // 0x2ae808: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE80Cu;
    // 0x2ae80c: 0x0  nop
    ctx->pc = 0x2ae80cu;
    // NOP
    // 0x2ae810: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ae810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ae814: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ae814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ae818: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ae818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ae81c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae820: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ae820u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae824: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae828: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ae828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae82c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE82Cu;
    SET_GPR_U32(ctx, 31, 0x2AE834u);
    ctx->pc = 0x2AE830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE82Cu;
    // 0x2ae830: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE82Cu, 0x2AE834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE834u;
label_2ae834:
    // 0x2ae834: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae838: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2ae838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2ae83c: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AE83Cu;
    {
        const bool branch_taken_0x2ae83c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae83c) {
            ctx->pc = 0x2AE840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE83Cu;
            // 0x2ae840: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE854u;
            goto label_2ae854;
        }
    }
    ctx->pc = 0x2AE844u;
label_2ae844:
    // 0x2ae844: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2AE844u;
    {
        const bool branch_taken_0x2ae844 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ae844) {
            ctx->pc = 0x2AE848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE844u;
            // 0x2ae848: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE87Cu;
            goto label_2ae87c;
        }
    }
    ctx->pc = 0x2AE84Cu;
label_2ae84c:
    // 0x2ae84c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2AE84Cu;
    {
        const bool branch_taken_0x2ae84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE84Cu;
        // 0x2ae850: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae84c) {
            ctx->pc = 0x2AE890u;
            goto label_2ae890;
        }
    }
    ctx->pc = 0x2AE854u;
label_2ae854:
    // 0x2ae854: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE854u;
    SET_GPR_U32(ctx, 31, 0x2AE85Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE854u, 0x2AE85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE85Cu;
label_2ae85c:
    // 0x2ae85c: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2ae85cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2ae860: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ae860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae864: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2ae864u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2ae868: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2ae868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2ae86c: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AE86Cu;
    {
        const bool branch_taken_0x2ae86c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ae86c) {
            ctx->pc = 0x2AE844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae844;
        }
    }
    ctx->pc = 0x2AE874u;
    // 0x2ae874: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AE874u;
    {
        const bool branch_taken_0x2ae874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE874u;
        // 0x2ae878: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae874) {
            ctx->pc = 0x2AE844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae844;
        }
    }
    ctx->pc = 0x2AE87Cu;
label_2ae87c:
    // 0x2ae87c: 0xc0ad00c  jal         func_2B4030
    ctx->pc = 0x2AE87Cu;
    SET_GPR_U32(ctx, 31, 0x2AE884u);
    ctx->pc = 0x2B4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4030u, 0x2AE87Cu, 0x2AE884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE884u;
label_2ae884:
    // 0x2ae884: 0x401027  not         $v0, $v0
    ctx->pc = 0x2ae884u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x2ae888: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2AE888u;
    {
        const bool branch_taken_0x2ae888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE888u;
        // 0x2ae88c: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae888) {
            ctx->pc = 0x2AE84Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae84c;
        }
    }
    ctx->pc = 0x2AE890u;
label_2ae890:
    // 0x2ae890: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ae890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ae894: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ae894u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae898: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae89c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae89cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE8A0u;
        // 0x2ae8a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE8A8u;
    // 0x2ae8a8: 0x0  nop
    ctx->pc = 0x2ae8a8u;
    // NOP
    // 0x2ae8ac: 0x0  nop
    ctx->pc = 0x2ae8acu;
    // NOP
    // 0x2ae8b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ae8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ae8b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ae8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ae8b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ae8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ae8bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae8c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ae8c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae8c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae8c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ae8c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae8cc: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE8CCu;
    SET_GPR_U32(ctx, 31, 0x2AE8D4u);
    ctx->pc = 0x2AE8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE8CCu;
    // 0x2ae8d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE8CCu, 0x2AE8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE8D4u;
label_2ae8d4:
    // 0x2ae8d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae8d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae8d8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2ae8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2ae8dc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AE8DCu;
    {
        const bool branch_taken_0x2ae8dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae8dc) {
            ctx->pc = 0x2AE8F4u;
            goto label_2ae8f4;
        }
    }
    ctx->pc = 0x2AE8E4u;
label_2ae8e4:
    // 0x2ae8e4: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x2AE8E4u;
    {
        const bool branch_taken_0x2ae8e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ae8e4) {
            ctx->pc = 0x2AE91Cu;
            goto label_2ae91c;
        }
    }
    ctx->pc = 0x2AE8ECu;
label_2ae8ec:
    // 0x2ae8ec: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2AE8ECu;
    {
        const bool branch_taken_0x2ae8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE8ECu;
        // 0x2ae8f0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae8ec) {
            ctx->pc = 0x2AE94Cu;
            goto label_2ae94c;
        }
    }
    ctx->pc = 0x2AE8F4u;
label_2ae8f4:
    // 0x2ae8f4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE8F4u;
    SET_GPR_U32(ctx, 31, 0x2AE8FCu);
    ctx->pc = 0x2AE8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE8F4u;
    // 0x2ae8f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE8F4u, 0x2AE8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE8FCu;
label_2ae8fc:
    // 0x2ae8fc: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2ae8fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2ae900: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ae900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae904: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2ae904u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2ae908: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2ae908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2ae90c: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AE90Cu;
    {
        const bool branch_taken_0x2ae90c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ae90c) {
            ctx->pc = 0x2AE8E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae8e4;
        }
    }
    ctx->pc = 0x2AE914u;
    // 0x2ae914: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AE914u;
    {
        const bool branch_taken_0x2ae914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE914u;
        // 0x2ae918: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae914) {
            ctx->pc = 0x2AE8E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae8e4;
        }
    }
    ctx->pc = 0x2AE91Cu;
label_2ae91c:
    // 0x2ae91c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AE91Cu;
    SET_GPR_U32(ctx, 31, 0x2AE924u);
    ctx->pc = 0x2AE920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE91Cu;
    // 0x2ae920: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AE91Cu, 0x2AE924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE924u;
label_2ae924:
    // 0x2ae924: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2ae924u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ae928: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x2ae928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2ae92c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2AE92Cu;
    {
        const bool branch_taken_0x2ae92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AE930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE92Cu;
        // 0x2ae930: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae92c) {
            ctx->pc = 0x2AE8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae8ec;
        }
    }
    ctx->pc = 0x2AE934u;
    // 0x2ae934: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x2ae934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x2ae938: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2AE938u;
    {
        const bool branch_taken_0x2ae938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ae938) {
            ctx->pc = 0x2AE8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae8ec;
        }
    }
    ctx->pc = 0x2AE940u;
    // 0x2ae940: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ae940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae944: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2AE944u;
    {
        const bool branch_taken_0x2ae944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae944) {
            ctx->pc = 0x2AE8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae8ec;
        }
    }
    ctx->pc = 0x2AE94Cu;
label_2ae94c:
    // 0x2ae94c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ae94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ae950: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ae950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae954: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae958: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae95c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE95Cu;
        // 0x2ae960: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE964u;
    // 0x2ae964: 0x0  nop
    ctx->pc = 0x2ae964u;
    // NOP
    // 0x2ae968: 0x0  nop
    ctx->pc = 0x2ae968u;
    // NOP
    // 0x2ae96c: 0x0  nop
    ctx->pc = 0x2ae96cu;
    // NOP
    // 0x2ae970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ae970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ae974: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae97c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae980: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ae980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae984: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE984u;
    SET_GPR_U32(ctx, 31, 0x2AE98Cu);
    ctx->pc = 0x2AE988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE984u;
    // 0x2ae988: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE984u, 0x2AE98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE98Cu;
label_2ae98c:
    // 0x2ae98c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae98cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae990: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2ae990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2ae994: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AE994u;
    {
        const bool branch_taken_0x2ae994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ae994) {
            ctx->pc = 0x2AE998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE994u;
            // 0x2ae998: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE9A4u;
            goto label_2ae9a4;
        }
    }
    ctx->pc = 0x2AE99Cu;
label_2ae99c:
    // 0x2ae99c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2AE99Cu;
    {
        const bool branch_taken_0x2ae99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE99Cu;
        // 0x2ae9a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae99c) {
            ctx->pc = 0x2AE9CCu;
            goto label_2ae9cc;
        }
    }
    ctx->pc = 0x2AE9A4u;
label_2ae9a4:
    // 0x2ae9a4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE9A4u;
    SET_GPR_U32(ctx, 31, 0x2AE9ACu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE9A4u, 0x2AE9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE9ACu;
label_2ae9ac:
    // 0x2ae9ac: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2ae9acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2ae9b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ae9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae9b4: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2ae9b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2ae9b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2ae9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2ae9bc: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2AE9BCu;
    {
        const bool branch_taken_0x2ae9bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ae9bc) {
            ctx->pc = 0x2AE99Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae99c;
        }
    }
    ctx->pc = 0x2AE9C4u;
    // 0x2ae9c4: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2AE9C4u;
    {
        const bool branch_taken_0x2ae9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE9C4u;
        // 0x2ae9c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae9c4) {
            ctx->pc = 0x2AE99Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ae99c;
        }
    }
    ctx->pc = 0x2AE9CCu;
label_2ae9cc:
    // 0x2ae9cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ae9ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ae9d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ae9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae9d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE9D8u;
        // 0x2ae9dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE9E0u;
label_2ae9e0:
    // 0x2ae9e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ae9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ae9e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ae9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ae9e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ae9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ae9ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae9f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ae9f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae9f4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE9F4u;
    SET_GPR_U32(ctx, 31, 0x2AE9FCu);
    ctx->pc = 0x2AE9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE9F4u;
    // 0x2ae9f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE9F4u, 0x2AE9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE9FCu;
label_2ae9fc:
    // 0x2ae9fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aea00: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2aea00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2aea04: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AEA04u;
    {
        const bool branch_taken_0x2aea04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2aea04) {
            ctx->pc = 0x2AEA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AEA04u;
            // 0x2aea08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AEA14u;
            goto label_2aea14;
        }
    }
    ctx->pc = 0x2AEA0Cu;
label_2aea0c:
    // 0x2aea0c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2AEA0Cu;
    {
        const bool branch_taken_0x2aea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEA0Cu;
        // 0x2aea10: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aea0c) {
            ctx->pc = 0x2AEA3Cu;
            goto label_2aea3c;
        }
    }
    ctx->pc = 0x2AEA14u;
label_2aea14:
    // 0x2aea14: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AEA14u;
    SET_GPR_U32(ctx, 31, 0x2AEA1Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AEA14u, 0x2AEA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEA1Cu;
label_2aea1c:
    // 0x2aea1c: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2aea1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2aea20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2aea20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aea24: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2aea24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2aea28: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2aea28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2aea2c: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2AEA2Cu;
    {
        const bool branch_taken_0x2aea2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2aea2c) {
            ctx->pc = 0x2AEA0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aea0c;
        }
    }
    ctx->pc = 0x2AEA34u;
    // 0x2aea34: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2AEA34u;
    {
        const bool branch_taken_0x2aea34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEA34u;
        // 0x2aea38: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aea34) {
            ctx->pc = 0x2AEA0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aea0c;
        }
    }
    ctx->pc = 0x2AEA3Cu;
label_2aea3c:
    // 0x2aea3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2aea3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aea40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aea40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aea44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aea44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aea48: 0x3e00008  jr          $ra
    ctx->pc = 0x2AEA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEA48u;
        // 0x2aea4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AEA50u;
label_2aea50:
    // 0x2aea50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2aea50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2aea54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2aea54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2aea58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2aea58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2aea5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aea5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aea60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2aea60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aea64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2aea64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2aea68: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AEA68u;
    SET_GPR_U32(ctx, 31, 0x2AEA70u);
    ctx->pc = 0x2AEA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEA68u;
    // 0x2aea6c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AEA68u, 0x2AEA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEA70u;
label_2aea70:
    // 0x2aea70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2aea70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aea74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2aea74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aea78: 0x5062003f  beql        $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2AEA78u;
    {
        const bool branch_taken_0x2aea78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2aea78) {
            ctx->pc = 0x2AEA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AEA78u;
            // 0x2aea7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AEB78u;
            goto label_2aeb78;
        }
    }
    ctx->pc = 0x2AEA80u;
    // 0x2aea80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aea80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aea84: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AEA84u;
    SET_GPR_U32(ctx, 31, 0x2AEA8Cu);
    ctx->pc = 0x2AEA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEA84u;
    // 0x2aea88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AEA84u, 0x2AEA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEA8Cu;
label_2aea8c:
    // 0x2aea8c: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AEA8Cu;
    SET_GPR_U32(ctx, 31, 0x2AEA94u);
    ctx->pc = 0x2AEA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEA8Cu;
    // 0x2aea90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AEA8Cu, 0x2AEA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEA94u;
label_2aea94:
    // 0x2aea94: 0x5440003d  bnel        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x2AEA94u;
    {
        const bool branch_taken_0x2aea94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aea94) {
            ctx->pc = 0x2AEA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AEA94u;
            // 0x2aea98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AEB8Cu;
            goto label_2aeb8c;
        }
    }
    ctx->pc = 0x2AEA9Cu;
label_2aea9c:
    // 0x2aea9c: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2AEA9Cu;
    {
        const bool branch_taken_0x2aea9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aea9c) {
            ctx->pc = 0x2AEB70u;
            goto label_2aeb70;
        }
    }
    ctx->pc = 0x2AEAA4u;
    // 0x2aeaa4: 0xc2f8a80  jal         func_BE2A00
    ctx->pc = 0x2AEAA4u;
    SET_GPR_U32(ctx, 31, 0x2AEAACu);
    ctx->pc = 0x2AEAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEAA4u;
    // 0x2aeaa8: 0x9384a012  lbu         $a0, -0x5FEE($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942738)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2AEAA4u, 0x2AEAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEAACu;
label_2aeaac:
    // 0x2aeaac: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2aeaacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aeab0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AEAB0u;
    SET_GPR_U32(ctx, 31, 0x2AEAB8u);
    ctx->pc = 0x2AEAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEAB0u;
    // 0x2aeab4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AEAB0u, 0x2AEAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEAB8u;
label_2aeab8:
    // 0x2aeab8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aeab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aeabc: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AEABCu;
    SET_GPR_U32(ctx, 31, 0x2AEAC4u);
    ctx->pc = 0x2AEAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEABCu;
    // 0x2aeac0: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AEABCu, 0x2AEAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEAC4u;
label_2aeac4:
    // 0x2aeac4: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x2aeac4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2aeac8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2aeac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2aeacc: 0x21943  sra         $v1, $v0, 5
    ctx->pc = 0x2aeaccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2aead0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2aead0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2aead4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2aead4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2aead8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2aead8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aeadc: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AEADCu;
    {
        const bool branch_taken_0x2aeadc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2AEAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEADCu;
        // 0x2aeae0: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeadc) {
            ctx->pc = 0x2AEAF0u;
            goto label_2aeaf0;
        }
    }
    ctx->pc = 0x2AEAE4u;
    // 0x2aeae4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2AEAE4u;
    {
        const bool branch_taken_0x2aeae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aeae4) {
            ctx->pc = 0x2AEAF0u;
            goto label_2aeaf0;
        }
    }
    ctx->pc = 0x2AEAECu;
    // 0x2aeaec: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2aeaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2aeaf0:
    // 0x2aeaf0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2aeaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2aeaf4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2aeaf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aeaf8: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x2aeaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2aeafc: 0x3c02d20d  lui         $v0, 0xD20D
    ctx->pc = 0x2aeafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53773 << 16));
    // 0x2aeb00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2aeb00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2aeb04: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x2aeb04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2aeb08: 0x344220d3  ori         $v0, $v0, 0x20D3
    ctx->pc = 0x2aeb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8403);
    // 0x2aeb0c: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2aeb0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2aeb10: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x2aeb10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2aeb14: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x2aeb14u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2aeb18: 0x0  nop
    ctx->pc = 0x2aeb18u;
    // NOP
    // 0x2aeb1c: 0x2010  mfhi        $a0
    ctx->pc = 0x2aeb1cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2aeb20: 0x3c0242a7  lui         $v0, 0x42A7
    ctx->pc = 0x2aeb20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17063 << 16));
    // 0x2aeb24: 0x34430fec  ori         $v1, $v0, 0xFEC
    ctx->pc = 0x2aeb24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4076);
    // 0x2aeb28: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2aeb28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2aeb2c: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2aeb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x2aeb30: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2aeb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2aeb34: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2aeb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2aeb38: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x2aeb38u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x2aeb3c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2aeb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2aeb40: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2aeb40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2aeb44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2aeb44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2aeb48: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2aeb48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2aeb4c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2aeb4cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2aeb50: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2aeb50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2aeb54: 0x46001842  mul.s       $f1, $f3, $f0
    ctx->pc = 0x2aeb54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x2aeb58: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2aeb58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2aeb5c: 0x0  nop
    ctx->pc = 0x2aeb5cu;
    // NOP
    // 0x2aeb60: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2aeb60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2aeb64: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2AEB64u;
    {
        const bool branch_taken_0x2aeb64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2aeb64) {
            ctx->pc = 0x2AEB70u;
            goto label_2aeb70;
        }
    }
    ctx->pc = 0x2AEB6Cu;
    // 0x2aeb6c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2aeb6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2aeb70:
    // 0x2aeb70: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2AEB70u;
    {
        const bool branch_taken_0x2aeb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEB70u;
        // 0x2aeb74: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeb70) {
            ctx->pc = 0x2AEBC8u;
            goto label_2aebc8;
        }
    }
    ctx->pc = 0x2AEB78u;
label_2aeb78:
    // 0x2aeb78: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AEB78u;
    SET_GPR_U32(ctx, 31, 0x2AEB80u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AEB78u, 0x2AEB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEB80u;
label_2aeb80:
    // 0x2aeb80: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2aeb80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2aeb84: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AEB84u;
    {
        const bool branch_taken_0x2aeb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEB84u;
        // 0x2aeb88: 0xa382a012  sb          $v0, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeb84) {
            ctx->pc = 0x2AEB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aeb70;
        }
    }
    ctx->pc = 0x2AEB8Cu;
label_2aeb8c:
    // 0x2aeb8c: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AEB8Cu;
    SET_GPR_U32(ctx, 31, 0x2AEB94u);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AEB8Cu, 0x2AEB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEB94u;
label_2aeb94:
    // 0x2aeb94: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2aeb94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2aeb98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2aeb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aeb9c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2aeb9cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2aeba0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2aeba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2aeba4: 0x1462ffbd  bne         $v1, $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x2AEBA4u;
    {
        const bool branch_taken_0x2aeba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2aeba4) {
            ctx->pc = 0x2AEA9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aea9c;
        }
    }
    ctx->pc = 0x2AEBACu;
    // 0x2aebac: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AEBACu;
    SET_GPR_U32(ctx, 31, 0x2AEBB4u);
    ctx->pc = 0x2AEBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEBACu;
    // 0x2aebb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AEBACu, 0x2AEBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEBB4u;
label_2aebb4:
    // 0x2aebb4: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2aebb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2aebb8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2aebb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2aebbc: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2aebbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2aebc0: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x2AEBC0u;
    {
        const bool branch_taken_0x2aebc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEBC0u;
        // 0x2aebc4: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aebc0) {
            ctx->pc = 0x2AEA9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aea9c;
        }
    }
    ctx->pc = 0x2AEBC8u;
label_2aebc8:
    // 0x2aebc8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2aebc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aebcc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2aebccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aebd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aebd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aebd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aebd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aebd8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AEBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AEBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEBD8u;
        // 0x2aebdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AEBE0u;
label_2aebe0:
    // 0x2aebe0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2aebe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2aebe4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2aebe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2aebe8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2aebe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2aebec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aebecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aebf0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2aebf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aebf4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2aebf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2aebf8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AEBF8u;
    SET_GPR_U32(ctx, 31, 0x2AEC00u);
    ctx->pc = 0x2AEBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEBF8u;
    // 0x2aebfc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AEBF8u, 0x2AEC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEC00u;
label_2aec00:
    // 0x2aec00: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2aec00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aec04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2aec04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aec08: 0x5062003f  beql        $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2AEC08u;
    {
        const bool branch_taken_0x2aec08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2aec08) {
            ctx->pc = 0x2AEC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AEC08u;
            // 0x2aec0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AED08u;
            goto label_2aed08;
        }
    }
    ctx->pc = 0x2AEC10u;
    // 0x2aec10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aec10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aec14: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AEC14u;
    SET_GPR_U32(ctx, 31, 0x2AEC1Cu);
    ctx->pc = 0x2AEC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEC14u;
    // 0x2aec18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AEC14u, 0x2AEC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEC1Cu;
label_2aec1c:
    // 0x2aec1c: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AEC1Cu;
    SET_GPR_U32(ctx, 31, 0x2AEC24u);
    ctx->pc = 0x2AEC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEC1Cu;
    // 0x2aec20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AEC1Cu, 0x2AEC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEC24u;
label_2aec24:
    // 0x2aec24: 0x5440003d  bnel        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x2AEC24u;
    {
        const bool branch_taken_0x2aec24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aec24) {
            ctx->pc = 0x2AEC28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AEC24u;
            // 0x2aec28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AED1Cu;
            goto label_2aed1c;
        }
    }
    ctx->pc = 0x2AEC2Cu;
label_2aec2c:
    // 0x2aec2c: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2AEC2Cu;
    {
        const bool branch_taken_0x2aec2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aec2c) {
            ctx->pc = 0x2AED00u;
            goto label_2aed00;
        }
    }
    ctx->pc = 0x2AEC34u;
    // 0x2aec34: 0xc2f8a80  jal         func_BE2A00
    ctx->pc = 0x2AEC34u;
    SET_GPR_U32(ctx, 31, 0x2AEC3Cu);
    ctx->pc = 0x2AEC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEC34u;
    // 0x2aec38: 0x9384a012  lbu         $a0, -0x5FEE($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942738)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2AEC34u, 0x2AEC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEC3Cu;
label_2aec3c:
    // 0x2aec3c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2aec3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aec40: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AEC40u;
    SET_GPR_U32(ctx, 31, 0x2AEC48u);
    ctx->pc = 0x2AEC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEC40u;
    // 0x2aec44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AEC40u, 0x2AEC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEC48u;
label_2aec48:
    // 0x2aec48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aec48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aec4c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AEC4Cu;
    SET_GPR_U32(ctx, 31, 0x2AEC54u);
    ctx->pc = 0x2AEC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEC4Cu;
    // 0x2aec50: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AEC4Cu, 0x2AEC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEC54u;
label_2aec54:
    // 0x2aec54: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x2aec54u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2aec58: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2aec58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2aec5c: 0x21943  sra         $v1, $v0, 5
    ctx->pc = 0x2aec5cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2aec60: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2aec60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2aec64: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2aec64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2aec68: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2aec68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aec6c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AEC6Cu;
    {
        const bool branch_taken_0x2aec6c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2AEC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEC6Cu;
        // 0x2aec70: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aec6c) {
            ctx->pc = 0x2AEC80u;
            goto label_2aec80;
        }
    }
    ctx->pc = 0x2AEC74u;
    // 0x2aec74: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2AEC74u;
    {
        const bool branch_taken_0x2aec74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aec74) {
            ctx->pc = 0x2AEC80u;
            goto label_2aec80;
        }
    }
    ctx->pc = 0x2AEC7Cu;
    // 0x2aec7c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2aec7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2aec80:
    // 0x2aec80: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2aec80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2aec84: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2aec84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aec88: 0x2231823  subu        $v1, $s1, $v1
    ctx->pc = 0x2aec88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2aec8c: 0x3c02d20d  lui         $v0, 0xD20D
    ctx->pc = 0x2aec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53773 << 16));
    // 0x2aec90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2aec90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2aec94: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x2aec94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2aec98: 0x344220d3  ori         $v0, $v0, 0x20D3
    ctx->pc = 0x2aec98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8403);
    // 0x2aec9c: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2aec9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2aeca0: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x2aeca0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2aeca4: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x2aeca4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2aeca8: 0x0  nop
    ctx->pc = 0x2aeca8u;
    // NOP
    // 0x2aecac: 0x2010  mfhi        $a0
    ctx->pc = 0x2aecacu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2aecb0: 0x3c0242a7  lui         $v0, 0x42A7
    ctx->pc = 0x2aecb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17063 << 16));
    // 0x2aecb4: 0x34430fec  ori         $v1, $v0, 0xFEC
    ctx->pc = 0x2aecb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4076);
    // 0x2aecb8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2aecb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2aecbc: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2aecbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x2aecc0: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2aecc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2aecc4: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2aecc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2aecc8: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x2aecc8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x2aeccc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2aecccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2aecd0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2aecd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2aecd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2aecd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2aecd8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2aecd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2aecdc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2aecdcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2aece0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2aece0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2aece4: 0x46001842  mul.s       $f1, $f3, $f0
    ctx->pc = 0x2aece4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x2aece8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2aece8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2aecec: 0x0  nop
    ctx->pc = 0x2aececu;
    // NOP
    // 0x2aecf0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2aecf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2aecf4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2AECF4u;
    {
        const bool branch_taken_0x2aecf4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2aecf4) {
            ctx->pc = 0x2AED00u;
            goto label_2aed00;
        }
    }
    ctx->pc = 0x2AECFCu;
    // 0x2aecfc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2aecfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2aed00:
    // 0x2aed00: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2AED00u;
    {
        const bool branch_taken_0x2aed00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AED00u;
        // 0x2aed04: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aed00) {
            ctx->pc = 0x2AED58u;
            goto label_2aed58;
        }
    }
    ctx->pc = 0x2AED08u;
label_2aed08:
    // 0x2aed08: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AED08u;
    SET_GPR_U32(ctx, 31, 0x2AED10u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AED08u, 0x2AED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AED10u;
label_2aed10:
    // 0x2aed10: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2aed10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2aed14: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AED14u;
    {
        const bool branch_taken_0x2aed14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AED14u;
        // 0x2aed18: 0xa382a012  sb          $v0, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aed14) {
            ctx->pc = 0x2AED00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aed00;
        }
    }
    ctx->pc = 0x2AED1Cu;
label_2aed1c:
    // 0x2aed1c: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AED1Cu;
    SET_GPR_U32(ctx, 31, 0x2AED24u);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AED1Cu, 0x2AED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AED24u;
label_2aed24:
    // 0x2aed24: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2aed24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2aed28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2aed28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aed2c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2aed2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2aed30: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2aed30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2aed34: 0x1462ffbd  bne         $v1, $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x2AED34u;
    {
        const bool branch_taken_0x2aed34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2aed34) {
            ctx->pc = 0x2AEC2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aec2c;
        }
    }
    ctx->pc = 0x2AED3Cu;
    // 0x2aed3c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AED3Cu;
    SET_GPR_U32(ctx, 31, 0x2AED44u);
    ctx->pc = 0x2AED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AED3Cu;
    // 0x2aed40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AED3Cu, 0x2AED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AED44u;
label_2aed44:
    // 0x2aed44: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2aed44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2aed48: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2aed48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2aed4c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2aed4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2aed50: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x2AED50u;
    {
        const bool branch_taken_0x2aed50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AED50u;
        // 0x2aed54: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aed50) {
            ctx->pc = 0x2AEC2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aec2c;
        }
    }
    ctx->pc = 0x2AED58u;
label_2aed58:
    // 0x2aed58: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2aed58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aed5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2aed5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aed60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aed60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aed64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aed64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aed68: 0x3e00008  jr          $ra
    ctx->pc = 0x2AED68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AED68u;
        // 0x2aed6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AED68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AED70u;
label_2aed70:
    // 0x2aed70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2aed70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2aed74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aed74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aed78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aed78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aed7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2aed7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2aed80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2aed80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aed84: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AED84u;
    SET_GPR_U32(ctx, 31, 0x2AED8Cu);
    ctx->pc = 0x2AED88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AED84u;
    // 0x2aed88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AED84u, 0x2AED8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AED8Cu;
label_2aed8c:
    // 0x2aed8c: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AED8Cu;
    SET_GPR_U32(ctx, 31, 0x2AED94u);
    ctx->pc = 0x2AED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AED8Cu;
    // 0x2aed90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AED8Cu, 0x2AED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AED94u;
label_2aed94:
    // 0x2aed94: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AED94u;
    {
        const bool branch_taken_0x2aed94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aed94) {
            ctx->pc = 0x2AED98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AED94u;
            // 0x2aed98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AEDA4u;
            goto label_2aeda4;
        }
    }
    ctx->pc = 0x2AED9Cu;
label_2aed9c:
    // 0x2aed9c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2AED9Cu;
    {
        const bool branch_taken_0x2aed9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AED9Cu;
        // 0x2aeda0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aed9c) {
            ctx->pc = 0x2AEDE0u;
            goto label_2aede0;
        }
    }
    ctx->pc = 0x2AEDA4u;
label_2aeda4:
    // 0x2aeda4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AEDA4u;
    SET_GPR_U32(ctx, 31, 0x2AEDACu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AEDA4u, 0x2AEDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEDACu;
label_2aedac:
    // 0x2aedac: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2aedacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2aedb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2aedb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aedb4: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2aedb4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2aedb8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2aedb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2aedbc: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2AEDBCu;
    {
        const bool branch_taken_0x2aedbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2aedbc) {
            ctx->pc = 0x2AED9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aed9c;
        }
    }
    ctx->pc = 0x2AEDC4u;
    // 0x2aedc4: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AEDC4u;
    SET_GPR_U32(ctx, 31, 0x2AEDCCu);
    ctx->pc = 0x2AEDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEDC4u;
    // 0x2aedc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AEDC4u, 0x2AEDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEDCCu;
label_2aedcc:
    // 0x2aedcc: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2aedccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2aedd0: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2aedd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2aedd4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2aedd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2aedd8: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2AEDD8u;
    {
        const bool branch_taken_0x2aedd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEDD8u;
        // 0x2aeddc: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aedd8) {
            ctx->pc = 0x2AED9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aed9c;
        }
    }
    ctx->pc = 0x2AEDE0u;
label_2aede0:
    // 0x2aede0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2aede0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aede4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aede4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aede8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aede8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aedec: 0x3e00008  jr          $ra
    ctx->pc = 0x2AEDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AEDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEDECu;
        // 0x2aedf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AEDF4u;
    // 0x2aedf4: 0x0  nop
    ctx->pc = 0x2aedf4u;
    // NOP
    // 0x2aedf8: 0x0  nop
    ctx->pc = 0x2aedf8u;
    // NOP
    // 0x2aedfc: 0x0  nop
    ctx->pc = 0x2aedfcu;
    // NOP
    // 0x2aee00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2aee00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2aee04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aee04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aee08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aee08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aee0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2aee0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2aee10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2aee10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aee14: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AEE14u;
    SET_GPR_U32(ctx, 31, 0x2AEE1Cu);
    ctx->pc = 0x2AEE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEE14u;
    // 0x2aee18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AEE14u, 0x2AEE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEE1Cu;
label_2aee1c:
    // 0x2aee1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2aee1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aee20: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x2aee20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2aee24: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AEE24u;
    {
        const bool branch_taken_0x2aee24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2aee24) {
            ctx->pc = 0x2AEE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AEE24u;
            // 0x2aee28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AEE34u;
            goto label_2aee34;
        }
    }
    ctx->pc = 0x2AEE2Cu;
label_2aee2c:
    // 0x2aee2c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2AEE2Cu;
    {
        const bool branch_taken_0x2aee2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEE2Cu;
        // 0x2aee30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aee2c) {
            ctx->pc = 0x2AEE64u;
            goto label_2aee64;
        }
    }
    ctx->pc = 0x2AEE34u;
label_2aee34:
    // 0x2aee34: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AEE34u;
    SET_GPR_U32(ctx, 31, 0x2AEE3Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AEE34u, 0x2AEE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEE3Cu;
label_2aee3c:
    // 0x2aee3c: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2aee3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2aee40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2aee40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aee44: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2aee44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2aee48: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2aee48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2aee4c: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2AEE4Cu;
    {
        const bool branch_taken_0x2aee4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2aee4c) {
            ctx->pc = 0x2AEE2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aee2c;
        }
    }
    ctx->pc = 0x2AEE54u;
    // 0x2aee54: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AEE54u;
    SET_GPR_U32(ctx, 31, 0x2AEE5Cu);
    ctx->pc = 0x2AEE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEE54u;
    // 0x2aee58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AEE54u, 0x2AEE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEE5Cu;
label_2aee5c:
    // 0x2aee5c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AEE5Cu;
    {
        const bool branch_taken_0x2aee5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEE5Cu;
        // 0x2aee60: 0x90500002  lbu         $s0, 0x2($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aee5c) {
            ctx->pc = 0x2AEE2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aee2c;
        }
    }
    ctx->pc = 0x2AEE64u;
label_2aee64:
    // 0x2aee64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2aee64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aee68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aee68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aee6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aee6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aee70: 0x3e00008  jr          $ra
    ctx->pc = 0x2AEE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AEE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEE70u;
        // 0x2aee74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AEE78u;
    // 0x2aee78: 0x0  nop
    ctx->pc = 0x2aee78u;
    // NOP
    // 0x2aee7c: 0x0  nop
    ctx->pc = 0x2aee7cu;
    // NOP
    // 0x2aee80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2aee80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2aee84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aee84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aee88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aee88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aee8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2aee8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2aee90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2aee90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aee94: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AEE94u;
    SET_GPR_U32(ctx, 31, 0x2AEE9Cu);
    ctx->pc = 0x2AEE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEE94u;
    // 0x2aee98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AEE94u, 0x2AEE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEE9Cu;
label_2aee9c:
    // 0x2aee9c: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AEE9Cu;
    SET_GPR_U32(ctx, 31, 0x2AEEA4u);
    ctx->pc = 0x2AEEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEE9Cu;
    // 0x2aeea0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AEE9Cu, 0x2AEEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEEA4u;
label_2aeea4:
    // 0x2aeea4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AEEA4u;
    {
        const bool branch_taken_0x2aeea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aeea4) {
            ctx->pc = 0x2AEEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AEEA4u;
            // 0x2aeea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AEEB4u;
            goto label_2aeeb4;
        }
    }
    ctx->pc = 0x2AEEACu;
label_2aeeac:
    // 0x2aeeac: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2AEEACu;
    {
        const bool branch_taken_0x2aeeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEEACu;
        // 0x2aeeb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeeac) {
            ctx->pc = 0x2AEEF4u;
            goto label_2aeef4;
        }
    }
    ctx->pc = 0x2AEEB4u;
label_2aeeb4:
    // 0x2aeeb4: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AEEB4u;
    SET_GPR_U32(ctx, 31, 0x2AEEBCu);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AEEB4u, 0x2AEEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEEBCu;
label_2aeebc:
    // 0x2aeebc: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2aeebcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2aeec0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2aeec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2aeec4: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2aeec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2aeec8: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2AEEC8u;
    {
        const bool branch_taken_0x2aeec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2aeec8) {
            ctx->pc = 0x2AEEACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aeeac;
        }
    }
    ctx->pc = 0x2AEED0u;
    // 0x2aeed0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AEED0u;
    SET_GPR_U32(ctx, 31, 0x2AEED8u);
    ctx->pc = 0x2AEED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEED0u;
    // 0x2aeed4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AEED0u, 0x2AEED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEED8u;
label_2aeed8:
    // 0x2aeed8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2aeed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aeedc: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2aeedcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2aeee0: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2aeee0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2aeee4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2aeee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2aeee8: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2aeee8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2aeeec: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2AEEECu;
    {
        const bool branch_taken_0x2aeeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEEECu;
        // 0x2aeef0: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeeec) {
            ctx->pc = 0x2AEEACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aeeac;
        }
    }
    ctx->pc = 0x2AEEF4u;
label_2aeef4:
    // 0x2aeef4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2aeef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aeef8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aeef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aeefc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aeefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aef00: 0x3e00008  jr          $ra
    ctx->pc = 0x2AEF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AEF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEF00u;
        // 0x2aef04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AEF08u;
    // 0x2aef08: 0x0  nop
    ctx->pc = 0x2aef08u;
    // NOP
    // 0x2aef0c: 0x0  nop
    ctx->pc = 0x2aef0cu;
    // NOP
    // 0x2aef10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2aef10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2aef14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aef14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aef18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aef18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aef1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2aef1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2aef20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2aef20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aef24: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AEF24u;
    SET_GPR_U32(ctx, 31, 0x2AEF2Cu);
    ctx->pc = 0x2AEF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEF24u;
    // 0x2aef28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AEF24u, 0x2AEF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEF2Cu;
label_2aef2c:
    // 0x2aef2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2aef2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aef30: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2aef30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2aef34: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AEF34u;
    {
        const bool branch_taken_0x2aef34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2aef34) {
            ctx->pc = 0x2AEF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AEF34u;
            // 0x2aef38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AEF44u;
            goto label_2aef44;
        }
    }
    ctx->pc = 0x2AEF3Cu;
label_2aef3c:
    // 0x2aef3c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2AEF3Cu;
    {
        const bool branch_taken_0x2aef3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEF3Cu;
        // 0x2aef40: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aef3c) {
            ctx->pc = 0x2AEF88u;
            goto label_2aef88;
        }
    }
    ctx->pc = 0x2AEF44u;
label_2aef44:
    // 0x2aef44: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AEF44u;
    SET_GPR_U32(ctx, 31, 0x2AEF4Cu);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AEF44u, 0x2AEF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEF4Cu;
label_2aef4c:
    // 0x2aef4c: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2aef4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2aef50: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2aef50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2aef54: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2AEF54u;
    {
        const bool branch_taken_0x2aef54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2aef54) {
            ctx->pc = 0x2AEF3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aef3c;
        }
    }
    ctx->pc = 0x2AEF5Cu;
    // 0x2aef5c: 0xc0ad0b0  jal         func_2B42C0
    ctx->pc = 0x2AEF5Cu;
    SET_GPR_U32(ctx, 31, 0x2AEF64u);
    ctx->pc = 0x2AEF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEF5Cu;
    // 0x2aef60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B42C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B42C0u, 0x2AEF5Cu, 0x2AEF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEF64u;
label_2aef64:
    // 0x2aef64: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AEF64u;
    SET_GPR_U32(ctx, 31, 0x2AEF6Cu);
    ctx->pc = 0x2AEF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEF64u;
    // 0x2aef68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AEF64u, 0x2AEF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEF6Cu;
label_2aef6c:
    // 0x2aef6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2aef6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aef70: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2aef70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2aef74: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2aef74u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2aef78: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2aef78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2aef7c: 0x438826  xor         $s1, $v0, $v1
    ctx->pc = 0x2aef7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2aef80: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2AEF80u;
    {
        const bool branch_taken_0x2aef80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEF80u;
        // 0x2aef84: 0x2e310001  sltiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aef80) {
            ctx->pc = 0x2AEF3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aef3c;
        }
    }
    ctx->pc = 0x2AEF88u;
label_2aef88:
    // 0x2aef88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2aef88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aef8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aef8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aef90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aef90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aef94: 0x3e00008  jr          $ra
    ctx->pc = 0x2AEF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AEF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEF94u;
        // 0x2aef98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AEF9Cu;
    // 0x2aef9c: 0x0  nop
    ctx->pc = 0x2aef9cu;
    // NOP
    // 0x2aefa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2aefa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2aefa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aefa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aefa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aefa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2aefac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2aefacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2aefb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2aefb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aefb4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AEFB4u;
    SET_GPR_U32(ctx, 31, 0x2AEFBCu);
    ctx->pc = 0x2AEFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEFB4u;
    // 0x2aefb8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AEFB4u, 0x2AEFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEFBCu;
label_2aefbc:
    // 0x2aefbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2aefbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aefc0: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x2aefc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x2aefc4: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2aefc4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2aefc8: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AEFC8u;
    {
        const bool branch_taken_0x2aefc8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2aefc8) {
            ctx->pc = 0x2AEFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AEFC8u;
            // 0x2aefcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AEFD8u;
            goto label_2aefd8;
        }
    }
    ctx->pc = 0x2AEFD0u;
label_2aefd0:
    // 0x2aefd0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2AEFD0u;
    {
        const bool branch_taken_0x2aefd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEFD0u;
        // 0x2aefd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aefd0) {
            ctx->pc = 0x2AF010u;
            goto label_2af010;
        }
    }
    ctx->pc = 0x2AEFD8u;
label_2aefd8:
    // 0x2aefd8: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AEFD8u;
    SET_GPR_U32(ctx, 31, 0x2AEFE0u);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AEFD8u, 0x2AEFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEFE0u;
label_2aefe0:
    // 0x2aefe0: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2aefe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2aefe4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2aefe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2aefe8: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2aefe8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2aefec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2aefecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2aeff0: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2AEFF0u;
    {
        const bool branch_taken_0x2aeff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2aeff0) {
            ctx->pc = 0x2AEFD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aefd0;
        }
    }
    ctx->pc = 0x2AEFF8u;
    // 0x2aeff8: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AEFF8u;
    SET_GPR_U32(ctx, 31, 0x2AF000u);
    ctx->pc = 0x2AEFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEFF8u;
    // 0x2aeffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AEFF8u, 0x2AF000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF000u;
label_2af000:
    // 0x2af000: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2af000u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2af004: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2af004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2af008: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2AF008u;
    {
        const bool branch_taken_0x2af008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF008u;
        // 0x2af00c: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af008) {
            ctx->pc = 0x2AEFD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aefd0;
        }
    }
    ctx->pc = 0x2AF010u;
label_2af010:
    // 0x2af010: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2af010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af014: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af018: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af01c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF01Cu;
        // 0x2af020: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF024u;
    // 0x2af024: 0x0  nop
    ctx->pc = 0x2af024u;
    // NOP
    // 0x2af028: 0x0  nop
    ctx->pc = 0x2af028u;
    // NOP
    // 0x2af02c: 0x0  nop
    ctx->pc = 0x2af02cu;
    // NOP
    // 0x2af030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2af030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2af034: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2af034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2af038: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af03c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af040: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2af040u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af044: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF044u;
    SET_GPR_U32(ctx, 31, 0x2AF04Cu);
    ctx->pc = 0x2AF048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF044u;
    // 0x2af048: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF044u, 0x2AF04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF04Cu;
label_2af04c:
    // 0x2af04c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2af04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af050: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x2af050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x2af054: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2af054u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2af058: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AF058u;
    {
        const bool branch_taken_0x2af058 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2af058) {
            ctx->pc = 0x2AF05Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF058u;
            // 0x2af05c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF068u;
            goto label_2af068;
        }
    }
    ctx->pc = 0x2AF060u;
label_2af060:
    // 0x2af060: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2AF060u;
    {
        const bool branch_taken_0x2af060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF060u;
        // 0x2af064: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af060) {
            ctx->pc = 0x2AF0A0u;
            goto label_2af0a0;
        }
    }
    ctx->pc = 0x2AF068u;
label_2af068:
    // 0x2af068: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF068u;
    SET_GPR_U32(ctx, 31, 0x2AF070u);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF068u, 0x2AF070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF070u;
label_2af070:
    // 0x2af070: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2af070u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af074: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2af074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af078: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2af078u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2af07c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2af07cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2af080: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2AF080u;
    {
        const bool branch_taken_0x2af080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2af080) {
            ctx->pc = 0x2AF060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af060;
        }
    }
    ctx->pc = 0x2AF088u;
    // 0x2af088: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AF088u;
    SET_GPR_U32(ctx, 31, 0x2AF090u);
    ctx->pc = 0x2AF08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF088u;
    // 0x2af08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AF088u, 0x2AF090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF090u;
label_2af090:
    // 0x2af090: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2af090u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2af094: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2af094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2af098: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2AF098u;
    {
        const bool branch_taken_0x2af098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF098u;
        // 0x2af09c: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af098) {
            ctx->pc = 0x2AF060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af060;
        }
    }
    ctx->pc = 0x2AF0A0u;
label_2af0a0:
    // 0x2af0a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2af0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af0a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af0a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF0ACu;
        // 0x2af0b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF0B4u;
    // 0x2af0b4: 0x0  nop
    ctx->pc = 0x2af0b4u;
    // NOP
    // 0x2af0b8: 0x0  nop
    ctx->pc = 0x2af0b8u;
    // NOP
    // 0x2af0bc: 0x0  nop
    ctx->pc = 0x2af0bcu;
    // NOP
    // 0x2af0c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2af0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2af0c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2af0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2af0c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af0cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af0d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2af0d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af0d4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF0D4u;
    SET_GPR_U32(ctx, 31, 0x2AF0DCu);
    ctx->pc = 0x2AF0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF0D4u;
    // 0x2af0d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF0D4u, 0x2AF0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF0DCu;
label_2af0dc:
    // 0x2af0dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af0e0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2af0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2af0e4: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AF0E4u;
    {
        const bool branch_taken_0x2af0e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2af0e4) {
            ctx->pc = 0x2AF0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF0E4u;
            // 0x2af0e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF0F4u;
            goto label_2af0f4;
        }
    }
    ctx->pc = 0x2AF0ECu;
label_2af0ec:
    // 0x2af0ec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2AF0ECu;
    {
        const bool branch_taken_0x2af0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF0ECu;
        // 0x2af0f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af0ec) {
            ctx->pc = 0x2AF118u;
            goto label_2af118;
        }
    }
    ctx->pc = 0x2AF0F4u;
label_2af0f4:
    // 0x2af0f4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF0F4u;
    SET_GPR_U32(ctx, 31, 0x2AF0FCu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF0F4u, 0x2AF0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF0FCu;
label_2af0fc:
    // 0x2af0fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af0fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af100: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2af100u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af104: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2af104u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2af108: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2af108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2af10c: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2af10cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2af110: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2AF110u;
    {
        const bool branch_taken_0x2af110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF110u;
        // 0x2af114: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af110) {
            ctx->pc = 0x2AF0ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af0ec;
        }
    }
    ctx->pc = 0x2AF118u;
label_2af118:
    // 0x2af118: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2af118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af11c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af120: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af124: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF124u;
        // 0x2af128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF12Cu;
    // 0x2af12c: 0x0  nop
    ctx->pc = 0x2af12cu;
    // NOP
    // 0x2af130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2af130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2af134: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2af134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2af138: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af13c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af140: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2af140u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af144: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF144u;
    SET_GPR_U32(ctx, 31, 0x2AF14Cu);
    ctx->pc = 0x2AF148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF144u;
    // 0x2af148: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF144u, 0x2AF14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF14Cu;
label_2af14c:
    // 0x2af14c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2af14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af150: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x2af150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x2af154: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x2af154u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2af158: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AF158u;
    {
        const bool branch_taken_0x2af158 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2af158) {
            ctx->pc = 0x2AF15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF158u;
            // 0x2af15c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF168u;
            goto label_2af168;
        }
    }
    ctx->pc = 0x2AF160u;
label_2af160:
    // 0x2af160: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2AF160u;
    {
        const bool branch_taken_0x2af160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF160u;
        // 0x2af164: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af160) {
            ctx->pc = 0x2AF18Cu;
            goto label_2af18c;
        }
    }
    ctx->pc = 0x2AF168u;
label_2af168:
    // 0x2af168: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF168u;
    SET_GPR_U32(ctx, 31, 0x2AF170u);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF168u, 0x2AF170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF170u;
label_2af170:
    // 0x2af170: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af174: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2af174u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af178: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2af178u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2af17c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2af17cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2af180: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2af180u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2af184: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2AF184u;
    {
        const bool branch_taken_0x2af184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF184u;
        // 0x2af188: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af184) {
            ctx->pc = 0x2AF160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af160;
        }
    }
    ctx->pc = 0x2AF18Cu;
label_2af18c:
    // 0x2af18c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2af18cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af190: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af194: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af198: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF198u;
        // 0x2af19c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF1A0u;
label_2af1a0:
    // 0x2af1a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2af1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2af1a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2af1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2af1a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2af1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2af1ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af1b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2af1b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af1b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af1b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2af1b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af1bc: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF1BCu;
    SET_GPR_U32(ctx, 31, 0x2AF1C4u);
    ctx->pc = 0x2AF1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF1BCu;
    // 0x2af1c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF1BCu, 0x2AF1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF1C4u;
label_2af1c4:
    // 0x2af1c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af1c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af1c8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2af1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2af1cc: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AF1CCu;
    {
        const bool branch_taken_0x2af1cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2af1cc) {
            ctx->pc = 0x2AF1D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF1CCu;
            // 0x2af1d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF1E4u;
            goto label_2af1e4;
        }
    }
    ctx->pc = 0x2AF1D4u;
label_2af1d4:
    // 0x2af1d4: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2AF1D4u;
    {
        const bool branch_taken_0x2af1d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2af1d4) {
            ctx->pc = 0x2AF1D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF1D4u;
            // 0x2af1d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF20Cu;
            goto label_2af20c;
        }
    }
    ctx->pc = 0x2AF1DCu;
label_2af1dc:
    // 0x2af1dc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2AF1DCu;
    {
        const bool branch_taken_0x2af1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF1DCu;
        // 0x2af1e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af1dc) {
            ctx->pc = 0x2AF228u;
            goto label_2af228;
        }
    }
    ctx->pc = 0x2AF1E4u;
label_2af1e4:
    // 0x2af1e4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF1E4u;
    SET_GPR_U32(ctx, 31, 0x2AF1ECu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF1E4u, 0x2AF1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF1ECu;
label_2af1ec:
    // 0x2af1ec: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2af1ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af1f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2af1f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af1f4: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2af1f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2af1f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2af1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2af1fc: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AF1FCu;
    {
        const bool branch_taken_0x2af1fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2af1fc) {
            ctx->pc = 0x2AF1D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af1d4;
        }
    }
    ctx->pc = 0x2AF204u;
    // 0x2af204: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AF204u;
    {
        const bool branch_taken_0x2af204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF204u;
        // 0x2af208: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af204) {
            ctx->pc = 0x2AF1D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af1d4;
        }
    }
    ctx->pc = 0x2AF20Cu;
label_2af20c:
    // 0x2af20c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AF20Cu;
    SET_GPR_U32(ctx, 31, 0x2AF214u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AF20Cu, 0x2AF214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF214u;
label_2af214:
    // 0x2af214: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2af214u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2af218: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2af218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2af21c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2af21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2af220: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2AF220u;
    {
        const bool branch_taken_0x2af220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF220u;
        // 0x2af224: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af220) {
            ctx->pc = 0x2AF1DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af1dc;
        }
    }
    ctx->pc = 0x2AF228u;
label_2af228:
    // 0x2af228: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2af228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af22c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2af22cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af230: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af234: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af238: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF238u;
        // 0x2af23c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF240u;
label_2af240:
    // 0x2af240: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2af240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2af244: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2af244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2af248: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2af248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2af24c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af250: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2af250u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af254: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af258: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2af258u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af25c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF25Cu;
    SET_GPR_U32(ctx, 31, 0x2AF264u);
    ctx->pc = 0x2AF260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF25Cu;
    // 0x2af260: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF25Cu, 0x2AF264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF264u;
label_2af264:
    // 0x2af264: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af268: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2af268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2af26c: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AF26Cu;
    {
        const bool branch_taken_0x2af26c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2af26c) {
            ctx->pc = 0x2AF270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF26Cu;
            // 0x2af270: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF284u;
            goto label_2af284;
        }
    }
    ctx->pc = 0x2AF274u;
label_2af274:
    // 0x2af274: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2AF274u;
    {
        const bool branch_taken_0x2af274 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2af274) {
            ctx->pc = 0x2AF278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF274u;
            // 0x2af278: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF2ACu;
            goto label_2af2ac;
        }
    }
    ctx->pc = 0x2AF27Cu;
label_2af27c:
    // 0x2af27c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2AF27Cu;
    {
        const bool branch_taken_0x2af27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF27Cu;
        // 0x2af280: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af27c) {
            ctx->pc = 0x2AF2C8u;
            goto label_2af2c8;
        }
    }
    ctx->pc = 0x2AF284u;
label_2af284:
    // 0x2af284: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF284u;
    SET_GPR_U32(ctx, 31, 0x2AF28Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF284u, 0x2AF28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF28Cu;
label_2af28c:
    // 0x2af28c: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2af28cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af290: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2af290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af294: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2af294u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2af298: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2af298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2af29c: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AF29Cu;
    {
        const bool branch_taken_0x2af29c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2af29c) {
            ctx->pc = 0x2AF274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af274;
        }
    }
    ctx->pc = 0x2AF2A4u;
    // 0x2af2a4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AF2A4u;
    {
        const bool branch_taken_0x2af2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF2A4u;
        // 0x2af2a8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af2a4) {
            ctx->pc = 0x2AF274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af274;
        }
    }
    ctx->pc = 0x2AF2ACu;
label_2af2ac:
    // 0x2af2ac: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AF2ACu;
    SET_GPR_U32(ctx, 31, 0x2AF2B4u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AF2ACu, 0x2AF2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF2B4u;
label_2af2b4:
    // 0x2af2b4: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2af2b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2af2b8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2af2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2af2bc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2af2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2af2c0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2AF2C0u;
    {
        const bool branch_taken_0x2af2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF2C0u;
        // 0x2af2c4: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af2c0) {
            ctx->pc = 0x2AF27Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af27c;
        }
    }
    ctx->pc = 0x2AF2C8u;
label_2af2c8:
    // 0x2af2c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2af2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af2cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2af2ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af2d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af2d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af2d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af2d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF2D8u;
        // 0x2af2dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF2E0u;
label_2af2e0:
    // 0x2af2e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2af2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2af2e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2af2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2af2e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2af2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2af2ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af2f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2af2f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af2f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af2f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2af2f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af2fc: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF2FCu;
    SET_GPR_U32(ctx, 31, 0x2AF304u);
    ctx->pc = 0x2AF300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF2FCu;
    // 0x2af300: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF2FCu, 0x2AF304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF304u;
label_2af304:
    // 0x2af304: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af308: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2af308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2af30c: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AF30Cu;
    {
        const bool branch_taken_0x2af30c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2af30c) {
            ctx->pc = 0x2AF310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF30Cu;
            // 0x2af310: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF324u;
            goto label_2af324;
        }
    }
    ctx->pc = 0x2AF314u;
label_2af314:
    // 0x2af314: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2AF314u;
    {
        const bool branch_taken_0x2af314 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2af314) {
            ctx->pc = 0x2AF318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF314u;
            // 0x2af318: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF34Cu;
            goto label_2af34c;
        }
    }
    ctx->pc = 0x2AF31Cu;
label_2af31c:
    // 0x2af31c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2AF31Cu;
    {
        const bool branch_taken_0x2af31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF31Cu;
        // 0x2af320: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af31c) {
            ctx->pc = 0x2AF42Cu;
            goto label_2af42c;
        }
    }
    ctx->pc = 0x2AF324u;
label_2af324:
    // 0x2af324: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF324u;
    SET_GPR_U32(ctx, 31, 0x2AF32Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF324u, 0x2AF32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF32Cu;
label_2af32c:
    // 0x2af32c: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2af32cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af330: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2af330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af334: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2af334u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2af338: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2af338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2af33c: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AF33Cu;
    {
        const bool branch_taken_0x2af33c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2af33c) {
            ctx->pc = 0x2AF314u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af314;
        }
    }
    ctx->pc = 0x2AF344u;
    // 0x2af344: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AF344u;
    {
        const bool branch_taken_0x2af344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF344u;
        // 0x2af348: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af344) {
            ctx->pc = 0x2AF314u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af314;
        }
    }
    ctx->pc = 0x2AF34Cu;
label_2af34c:
    // 0x2af34c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AF34Cu;
    SET_GPR_U32(ctx, 31, 0x2AF354u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AF34Cu, 0x2AF354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF354u;
label_2af354:
    // 0x2af354: 0x94470002  lhu         $a3, 0x2($v0)
    ctx->pc = 0x2af354u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2af358: 0x24030138  addiu       $v1, $zero, 0x138
    ctx->pc = 0x2af358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    // 0x2af35c: 0xe3001a  div         $zero, $a3, $v1
    ctx->pc = 0x2af35cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2af360: 0x2810  mfhi        $a1
    ctx->pc = 0x2af360u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2af364: 0x3c0342ad  lui         $v1, 0x42AD
    ctx->pc = 0x2af364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17069 << 16));
    // 0x2af368: 0x34642eeb  ori         $a0, $v1, 0x2EEB
    ctx->pc = 0x2af368u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12011);
    // 0x2af36c: 0x3c034652  lui         $v1, 0x4652
    ctx->pc = 0x2af36cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18002 << 16));
    // 0x2af370: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x2af370u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2af374: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x2af374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x2af378: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2af378u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2af37c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2af37cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2af380: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2af380u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2af384: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2af384u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2af388: 0x0  nop
    ctx->pc = 0x2af388u;
    // NOP
    // 0x2af38c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2af38cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2af390: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2af390u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2af394: 0x3c034610  lui         $v1, 0x4610
    ctx->pc = 0x2af394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17936 << 16));
    // 0x2af398: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x2af398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x2af39c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2af39cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2af3a0: 0x0  nop
    ctx->pc = 0x2af3a0u;
    // NOP
    // 0x2af3a4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2af3a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2af3a8: 0x4501ffdc  bc1t        . + 4 + (-0x24 << 2)
    ctx->pc = 0x2AF3A8u;
    {
        const bool branch_taken_0x2af3a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2af3a8) {
            ctx->pc = 0x2AF31Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af31c;
        }
    }
    ctx->pc = 0x2AF3B0u;
    // 0x2af3b0: 0x3c03d20d  lui         $v1, 0xD20D
    ctx->pc = 0x2af3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53773 << 16));
    // 0x2af3b4: 0x346320d3  ori         $v1, $v1, 0x20D3
    ctx->pc = 0x2af3b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8403);
    // 0x2af3b8: 0x670018  mult        $zero, $v1, $a3
    ctx->pc = 0x2af3b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2af3bc: 0x737c2  srl         $a2, $a3, 31
    ctx->pc = 0x2af3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x2af3c0: 0x0  nop
    ctx->pc = 0x2af3c0u;
    // NOP
    // 0x2af3c4: 0x2810  mfhi        $a1
    ctx->pc = 0x2af3c4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2af3c8: 0x3c0342a7  lui         $v1, 0x42A7
    ctx->pc = 0x2af3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17063 << 16));
    // 0x2af3cc: 0x34640fec  ori         $a0, $v1, 0xFEC
    ctx->pc = 0x2af3ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4076);
    // 0x2af3d0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2af3d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2af3d4: 0x3c034608  lui         $v1, 0x4608
    ctx->pc = 0x2af3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17928 << 16));
    // 0x2af3d8: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x2af3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x2af3dc: 0xa72021  addu        $a0, $a1, $a3
    ctx->pc = 0x2af3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x2af3e0: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x2af3e0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x2af3e4: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2af3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2af3e8: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2af3e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2af3ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2af3ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2af3f0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2af3f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2af3f4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2af3f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2af3f8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2af3f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2af3fc: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2af3fcu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2af400: 0x3c0345a1  lui         $v1, 0x45A1
    ctx->pc = 0x2af400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17825 << 16));
    // 0x2af404: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x2af404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x2af408: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2af408u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2af40c: 0x0  nop
    ctx->pc = 0x2af40cu;
    // NOP
    // 0x2af410: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2af410u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2af414: 0x4500ffc1  bc1f        . + 4 + (-0x3F << 2)
    ctx->pc = 0x2AF414u;
    {
        const bool branch_taken_0x2af414 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2af414) {
            ctx->pc = 0x2AF31Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af31c;
        }
    }
    ctx->pc = 0x2AF41Cu;
    // 0x2af41c: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2af41cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2af420: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2af420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2af424: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x2AF424u;
    {
        const bool branch_taken_0x2af424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF424u;
        // 0x2af428: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af424) {
            ctx->pc = 0x2AF31Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af31c;
        }
    }
    ctx->pc = 0x2AF42Cu;
label_2af42c:
    // 0x2af42c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2af42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af430: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2af430u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af434: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af438: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af43c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF43Cu;
        // 0x2af440: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF444u;
    // 0x2af444: 0x0  nop
    ctx->pc = 0x2af444u;
    // NOP
    // 0x2af448: 0x0  nop
    ctx->pc = 0x2af448u;
    // NOP
    // 0x2af44c: 0x0  nop
    ctx->pc = 0x2af44cu;
    // NOP
    // 0x2af450: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2af450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2af454: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2af454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2af458: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2af458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2af45c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af460: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2af460u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af464: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af468: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2af468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af46c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF46Cu;
    SET_GPR_U32(ctx, 31, 0x2AF474u);
    ctx->pc = 0x2AF470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF46Cu;
    // 0x2af470: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF46Cu, 0x2AF474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF474u;
label_2af474:
    // 0x2af474: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af478: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2af478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2af47c: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AF47Cu;
    {
        const bool branch_taken_0x2af47c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2af47c) {
            ctx->pc = 0x2AF480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF47Cu;
            // 0x2af480: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF494u;
            goto label_2af494;
        }
    }
    ctx->pc = 0x2AF484u;
label_2af484:
    // 0x2af484: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2AF484u;
    {
        const bool branch_taken_0x2af484 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2af484) {
            ctx->pc = 0x2AF488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF484u;
            // 0x2af488: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF4BCu;
            goto label_2af4bc;
        }
    }
    ctx->pc = 0x2AF48Cu;
label_2af48c:
    // 0x2af48c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2AF48Cu;
    {
        const bool branch_taken_0x2af48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF48Cu;
        // 0x2af490: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af48c) {
            ctx->pc = 0x2AF4D4u;
            goto label_2af4d4;
        }
    }
    ctx->pc = 0x2AF494u;
label_2af494:
    // 0x2af494: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF494u;
    SET_GPR_U32(ctx, 31, 0x2AF49Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF494u, 0x2AF49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF49Cu;
label_2af49c:
    // 0x2af49c: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2af49cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af4a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2af4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af4a4: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2af4a4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2af4a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2af4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2af4ac: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AF4ACu;
    {
        const bool branch_taken_0x2af4ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2af4ac) {
            ctx->pc = 0x2AF484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af484;
        }
    }
    ctx->pc = 0x2AF4B4u;
    // 0x2af4b4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AF4B4u;
    {
        const bool branch_taken_0x2af4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF4B4u;
        // 0x2af4b8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af4b4) {
            ctx->pc = 0x2AF484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af484;
        }
    }
    ctx->pc = 0x2AF4BCu;
label_2af4bc:
    // 0x2af4bc: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AF4BCu;
    SET_GPR_U32(ctx, 31, 0x2AF4C4u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AF4BCu, 0x2AF4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF4C4u;
label_2af4c4:
    // 0x2af4c4: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2af4c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2af4c8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2af4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2af4cc: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2AF4CCu;
    {
        const bool branch_taken_0x2af4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF4CCu;
        // 0x2af4d0: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af4cc) {
            ctx->pc = 0x2AF48Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af48c;
        }
    }
    ctx->pc = 0x2AF4D4u;
label_2af4d4:
    // 0x2af4d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2af4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af4d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2af4d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af4dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af4dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af4e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF4E4u;
        // 0x2af4e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF4ECu;
    // 0x2af4ec: 0x0  nop
    ctx->pc = 0x2af4ecu;
    // NOP
    // 0x2af4f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2af4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2af4f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2af4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2af4f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2af4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2af4fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af500: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2af500u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af504: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af508: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2af508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af50c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF50Cu;
    SET_GPR_U32(ctx, 31, 0x2AF514u);
    ctx->pc = 0x2AF510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF50Cu;
    // 0x2af510: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF50Cu, 0x2AF514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF514u;
label_2af514:
    // 0x2af514: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af518: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2af518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2af51c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AF51Cu;
    {
        const bool branch_taken_0x2af51c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2af51c) {
            ctx->pc = 0x2AF534u;
            goto label_2af534;
        }
    }
    ctx->pc = 0x2AF524u;
label_2af524:
    // 0x2af524: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x2AF524u;
    {
        const bool branch_taken_0x2af524 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2af524) {
            ctx->pc = 0x2AF55Cu;
            goto label_2af55c;
        }
    }
    ctx->pc = 0x2AF52Cu;
label_2af52c:
    // 0x2af52c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2AF52Cu;
    {
        const bool branch_taken_0x2af52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF52Cu;
        // 0x2af530: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af52c) {
            ctx->pc = 0x2AF638u;
            goto label_2af638;
        }
    }
    ctx->pc = 0x2AF534u;
label_2af534:
    // 0x2af534: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF534u;
    SET_GPR_U32(ctx, 31, 0x2AF53Cu);
    ctx->pc = 0x2AF538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF534u;
    // 0x2af538: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF534u, 0x2AF53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF53Cu;
label_2af53c:
    // 0x2af53c: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2af53cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af540: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2af540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af544: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2af544u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2af548: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2af548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2af54c: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AF54Cu;
    {
        const bool branch_taken_0x2af54c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2af54c) {
            ctx->pc = 0x2AF524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af524;
        }
    }
    ctx->pc = 0x2AF554u;
    // 0x2af554: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AF554u;
    {
        const bool branch_taken_0x2af554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF554u;
        // 0x2af558: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af554) {
            ctx->pc = 0x2AF524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af524;
        }
    }
    ctx->pc = 0x2AF55Cu;
label_2af55c:
    // 0x2af55c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AF55Cu;
    SET_GPR_U32(ctx, 31, 0x2AF564u);
    ctx->pc = 0x2AF560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF55Cu;
    // 0x2af560: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AF55Cu, 0x2AF564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF564u;
label_2af564:
    // 0x2af564: 0x94460002  lhu         $a2, 0x2($v0)
    ctx->pc = 0x2af564u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2af568: 0x24020138  addiu       $v0, $zero, 0x138
    ctx->pc = 0x2af568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    // 0x2af56c: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x2af56cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2af570: 0x2010  mfhi        $a0
    ctx->pc = 0x2af570u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2af574: 0x3c0242ad  lui         $v0, 0x42AD
    ctx->pc = 0x2af574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17069 << 16));
    // 0x2af578: 0x34432eeb  ori         $v1, $v0, 0x2EEB
    ctx->pc = 0x2af578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12011);
    // 0x2af57c: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2af57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
    // 0x2af580: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2af580u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2af584: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2af584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2af588: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2af588u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2af58c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2af58cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2af590: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2af590u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2af594: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2af594u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2af598: 0x0  nop
    ctx->pc = 0x2af598u;
    // NOP
    // 0x2af59c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2af59cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2af5a0: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2af5a0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2af5a4: 0x3c024610  lui         $v0, 0x4610
    ctx->pc = 0x2af5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17936 << 16));
    // 0x2af5a8: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2af5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2af5ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2af5acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2af5b0: 0x0  nop
    ctx->pc = 0x2af5b0u;
    // NOP
    // 0x2af5b4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2af5b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2af5b8: 0x4501ffdc  bc1t        . + 4 + (-0x24 << 2)
    ctx->pc = 0x2AF5B8u;
    {
        const bool branch_taken_0x2af5b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2af5b8) {
            ctx->pc = 0x2AF52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af52c;
        }
    }
    ctx->pc = 0x2AF5C0u;
    // 0x2af5c0: 0x3c02d20d  lui         $v0, 0xD20D
    ctx->pc = 0x2af5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53773 << 16));
    // 0x2af5c4: 0x344220d3  ori         $v0, $v0, 0x20D3
    ctx->pc = 0x2af5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8403);
    // 0x2af5c8: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x2af5c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2af5cc: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x2af5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2af5d0: 0x0  nop
    ctx->pc = 0x2af5d0u;
    // NOP
    // 0x2af5d4: 0x2010  mfhi        $a0
    ctx->pc = 0x2af5d4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2af5d8: 0x3c0242a7  lui         $v0, 0x42A7
    ctx->pc = 0x2af5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17063 << 16));
    // 0x2af5dc: 0x34430fec  ori         $v1, $v0, 0xFEC
    ctx->pc = 0x2af5dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4076);
    // 0x2af5e0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2af5e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2af5e4: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2af5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x2af5e8: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2af5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2af5ec: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2af5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2af5f0: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x2af5f0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x2af5f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2af5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2af5f8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2af5f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2af5fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2af5fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2af600: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2af600u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2af604: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2af604u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2af608: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2af608u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2af60c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2af60cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2af610: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x2af610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x2af614: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2af614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2af618: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2af618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2af61c: 0x0  nop
    ctx->pc = 0x2af61cu;
    // NOP
    // 0x2af620: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2af620u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2af624: 0x4501ffc1  bc1t        . + 4 + (-0x3F << 2)
    ctx->pc = 0x2AF624u;
    {
        const bool branch_taken_0x2af624 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2AF628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF624u;
        // 0x2af628: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af624) {
            ctx->pc = 0x2AF52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af52c;
        }
    }
    ctx->pc = 0x2AF62Cu;
    // 0x2af62c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2af62cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af630: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x2AF630u;
    {
        const bool branch_taken_0x2af630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2af630) {
            ctx->pc = 0x2AF52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af52c;
        }
    }
    ctx->pc = 0x2AF638u;
label_2af638:
    // 0x2af638: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2af638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af63c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2af63cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af640: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af644: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af648: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF648u;
        // 0x2af64c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF650u;
label_2af650:
    // 0x2af650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2af650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2af654: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2af654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2af658: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2af658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2af65c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af660: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2af660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af664: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af668: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2af668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af66c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF66Cu;
    SET_GPR_U32(ctx, 31, 0x2AF674u);
    ctx->pc = 0x2AF670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF66Cu;
    // 0x2af670: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF66Cu, 0x2AF674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF674u;
label_2af674:
    // 0x2af674: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af678: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2af678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2af67c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AF67Cu;
    {
        const bool branch_taken_0x2af67c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2af67c) {
            ctx->pc = 0x2AF694u;
            goto label_2af694;
        }
    }
    ctx->pc = 0x2AF684u;
label_2af684:
    // 0x2af684: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x2AF684u;
    {
        const bool branch_taken_0x2af684 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2af684) {
            ctx->pc = 0x2AF6BCu;
            goto label_2af6bc;
        }
    }
    ctx->pc = 0x2AF68Cu;
label_2af68c:
    // 0x2af68c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2AF68Cu;
    {
        const bool branch_taken_0x2af68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF68Cu;
        // 0x2af690: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af68c) {
            ctx->pc = 0x2AF6ECu;
            goto label_2af6ec;
        }
    }
    ctx->pc = 0x2AF694u;
label_2af694:
    // 0x2af694: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF694u;
    SET_GPR_U32(ctx, 31, 0x2AF69Cu);
    ctx->pc = 0x2AF698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF694u;
    // 0x2af698: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF694u, 0x2AF69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF69Cu;
label_2af69c:
    // 0x2af69c: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2af69cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af6a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2af6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af6a4: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2af6a4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2af6a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2af6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2af6ac: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AF6ACu;
    {
        const bool branch_taken_0x2af6ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2af6ac) {
            ctx->pc = 0x2AF684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af684;
        }
    }
    ctx->pc = 0x2AF6B4u;
    // 0x2af6b4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AF6B4u;
    {
        const bool branch_taken_0x2af6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF6B4u;
        // 0x2af6b8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af6b4) {
            ctx->pc = 0x2AF684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af684;
        }
    }
    ctx->pc = 0x2AF6BCu;
label_2af6bc:
    // 0x2af6bc: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AF6BCu;
    SET_GPR_U32(ctx, 31, 0x2AF6C4u);
    ctx->pc = 0x2AF6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF6BCu;
    // 0x2af6c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AF6BCu, 0x2AF6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF6C4u;
label_2af6c4:
    // 0x2af6c4: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x2af6c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2af6c8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2af6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2af6cc: 0x1062ffef  beq         $v1, $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2AF6CCu;
    {
        const bool branch_taken_0x2af6cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AF6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF6CCu;
        // 0x2af6d0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af6cc) {
            ctx->pc = 0x2AF68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af68c;
        }
    }
    ctx->pc = 0x2AF6D4u;
    // 0x2af6d4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2af6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2af6d8: 0x1062ffec  beq         $v1, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2AF6D8u;
    {
        const bool branch_taken_0x2af6d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2af6d8) {
            ctx->pc = 0x2AF68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af68c;
        }
    }
    ctx->pc = 0x2AF6E0u;
    // 0x2af6e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2af6e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af6e4: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2AF6E4u;
    {
        const bool branch_taken_0x2af6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2af6e4) {
            ctx->pc = 0x2AF68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af68c;
        }
    }
    ctx->pc = 0x2AF6ECu;
label_2af6ec:
    // 0x2af6ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2af6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af6f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2af6f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af6f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af6f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af6f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af6f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF6FCu;
        // 0x2af700: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF704u;
    // 0x2af704: 0x0  nop
    ctx->pc = 0x2af704u;
    // NOP
    // 0x2af708: 0x0  nop
    ctx->pc = 0x2af708u;
    // NOP
    // 0x2af70c: 0x0  nop
    ctx->pc = 0x2af70cu;
    // NOP
    // 0x2af710: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2af710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2af714: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2af714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2af718: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2af718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2af71c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af720: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2af720u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af724: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af728: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2af728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af72c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF72Cu;
    SET_GPR_U32(ctx, 31, 0x2AF734u);
    ctx->pc = 0x2AF730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF72Cu;
    // 0x2af730: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF72Cu, 0x2AF734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF734u;
label_2af734:
    // 0x2af734: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af738: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2af738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2af73c: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AF73Cu;
    {
        const bool branch_taken_0x2af73c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2af73c) {
            ctx->pc = 0x2AF740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF73Cu;
            // 0x2af740: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF754u;
            goto label_2af754;
        }
    }
    ctx->pc = 0x2AF744u;
label_2af744:
    // 0x2af744: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2AF744u;
    {
        const bool branch_taken_0x2af744 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2af744) {
            ctx->pc = 0x2AF748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF744u;
            // 0x2af748: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF77Cu;
            goto label_2af77c;
        }
    }
    ctx->pc = 0x2AF74Cu;
label_2af74c:
    // 0x2af74c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2AF74Cu;
    {
        const bool branch_taken_0x2af74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF74Cu;
        // 0x2af750: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af74c) {
            ctx->pc = 0x2AF790u;
            goto label_2af790;
        }
    }
    ctx->pc = 0x2AF754u;
label_2af754:
    // 0x2af754: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF754u;
    SET_GPR_U32(ctx, 31, 0x2AF75Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF754u, 0x2AF75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF75Cu;
label_2af75c:
    // 0x2af75c: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2af75cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af760: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2af760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af764: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2af764u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2af768: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2af768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2af76c: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AF76Cu;
    {
        const bool branch_taken_0x2af76c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2af76c) {
            ctx->pc = 0x2AF744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af744;
        }
    }
    ctx->pc = 0x2AF774u;
    // 0x2af774: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AF774u;
    {
        const bool branch_taken_0x2af774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF774u;
        // 0x2af778: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af774) {
            ctx->pc = 0x2AF744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af744;
        }
    }
    ctx->pc = 0x2AF77Cu;
label_2af77c:
    // 0x2af77c: 0xc0ad05c  jal         func_2B4170
    ctx->pc = 0x2AF77Cu;
    SET_GPR_U32(ctx, 31, 0x2AF784u);
    ctx->pc = 0x2B4170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4170u, 0x2AF77Cu, 0x2AF784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF784u;
label_2af784:
    // 0x2af784: 0x401027  not         $v0, $v0
    ctx->pc = 0x2af784u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x2af788: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2AF788u;
    {
        const bool branch_taken_0x2af788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF788u;
        // 0x2af78c: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af788) {
            ctx->pc = 0x2AF74Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af74c;
        }
    }
    ctx->pc = 0x2AF790u;
label_2af790:
    // 0x2af790: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2af790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af794: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2af794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af798: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af79c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF7A0u;
        // 0x2af7a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF7A8u;
    // 0x2af7a8: 0x0  nop
    ctx->pc = 0x2af7a8u;
    // NOP
    // 0x2af7ac: 0x0  nop
    ctx->pc = 0x2af7acu;
    // NOP
    // 0x2af7b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2af7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2af7b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2af7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2af7b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af7bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af7c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2af7c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af7c4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF7C4u;
    SET_GPR_U32(ctx, 31, 0x2AF7CCu);
    ctx->pc = 0x2AF7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF7C4u;
    // 0x2af7c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF7C4u, 0x2AF7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF7CCu;
label_2af7cc:
    // 0x2af7cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af7d0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2af7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2af7d4: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AF7D4u;
    {
        const bool branch_taken_0x2af7d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2af7d4) {
            ctx->pc = 0x2AF7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF7D4u;
            // 0x2af7d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF7E4u;
            goto label_2af7e4;
        }
    }
    ctx->pc = 0x2AF7DCu;
label_2af7dc:
    // 0x2af7dc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2AF7DCu;
    {
        const bool branch_taken_0x2af7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF7DCu;
        // 0x2af7e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af7dc) {
            ctx->pc = 0x2AF80Cu;
            goto label_2af80c;
        }
    }
    ctx->pc = 0x2AF7E4u;
label_2af7e4:
    // 0x2af7e4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF7E4u;
    SET_GPR_U32(ctx, 31, 0x2AF7ECu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF7E4u, 0x2AF7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF7ECu;
label_2af7ec:
    // 0x2af7ec: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2af7ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af7f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2af7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af7f4: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2af7f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2af7f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2af7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2af7fc: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2AF7FCu;
    {
        const bool branch_taken_0x2af7fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2af7fc) {
            ctx->pc = 0x2AF7DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af7dc;
        }
    }
    ctx->pc = 0x2AF804u;
    // 0x2af804: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2AF804u;
    {
        const bool branch_taken_0x2af804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF804u;
        // 0x2af808: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af804) {
            ctx->pc = 0x2AF7DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af7dc;
        }
    }
    ctx->pc = 0x2AF80Cu;
label_2af80c:
    // 0x2af80c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2af80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af810: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af814: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af818: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF818u;
        // 0x2af81c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF820u;
label_2af820:
    // 0x2af820: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2af820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2af824: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2af824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2af828: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af82c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af830: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2af830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af834: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF834u;
    SET_GPR_U32(ctx, 31, 0x2AF83Cu);
    ctx->pc = 0x2AF838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF834u;
    // 0x2af838: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF834u, 0x2AF83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF83Cu;
label_2af83c:
    // 0x2af83c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af840: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2af840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2af844: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AF844u;
    {
        const bool branch_taken_0x2af844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2af844) {
            ctx->pc = 0x2AF848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF844u;
            // 0x2af848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF854u;
            goto label_2af854;
        }
    }
    ctx->pc = 0x2AF84Cu;
label_2af84c:
    // 0x2af84c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2AF84Cu;
    {
        const bool branch_taken_0x2af84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF84Cu;
        // 0x2af850: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af84c) {
            ctx->pc = 0x2AF878u;
            goto label_2af878;
        }
    }
    ctx->pc = 0x2AF854u;
label_2af854:
    // 0x2af854: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF854u;
    SET_GPR_U32(ctx, 31, 0x2AF85Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF854u, 0x2AF85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF85Cu;
label_2af85c:
    // 0x2af85c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af85cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af860: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2af860u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af864: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2af864u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2af868: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2af868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2af86c: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2af86cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2af870: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2AF870u;
    {
        const bool branch_taken_0x2af870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF870u;
        // 0x2af874: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af870) {
            ctx->pc = 0x2AF84Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af84c;
        }
    }
    ctx->pc = 0x2AF878u;
label_2af878:
    // 0x2af878: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2af878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af87c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af87cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af880: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af884: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF884u;
        // 0x2af888: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF88Cu;
    // 0x2af88c: 0x0  nop
    ctx->pc = 0x2af88cu;
    // NOP
    // 0x2af890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2af890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2af894: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2af894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2af898: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2af898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2af89c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af8a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2af8a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af8a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af8a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2af8a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af8ac: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF8ACu;
    SET_GPR_U32(ctx, 31, 0x2AF8B4u);
    ctx->pc = 0x2AF8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF8ACu;
    // 0x2af8b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF8ACu, 0x2AF8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF8B4u;
label_2af8b4:
    // 0x2af8b4: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AF8B4u;
    SET_GPR_U32(ctx, 31, 0x2AF8BCu);
    ctx->pc = 0x2AF8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF8B4u;
    // 0x2af8b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AF8B4u, 0x2AF8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF8BCu;
label_2af8bc:
    // 0x2af8bc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AF8BCu;
    {
        const bool branch_taken_0x2af8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2af8bc) {
            ctx->pc = 0x2AF8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF8BCu;
            // 0x2af8c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF8D4u;
            goto label_2af8d4;
        }
    }
    ctx->pc = 0x2AF8C4u;
label_2af8c4:
    // 0x2af8c4: 0x56000013  bnel        $s0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x2AF8C4u;
    {
        const bool branch_taken_0x2af8c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2af8c4) {
            ctx->pc = 0x2AF8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AF8C4u;
            // 0x2af8c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AF914u;
            goto label_2af914;
        }
    }
    ctx->pc = 0x2AF8CCu;
label_2af8cc:
    // 0x2af8cc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2AF8CCu;
    {
        const bool branch_taken_0x2af8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF8CCu;
        // 0x2af8d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af8cc) {
            ctx->pc = 0x2AF950u;
            goto label_2af950;
        }
    }
    ctx->pc = 0x2AF8D4u;
label_2af8d4:
    // 0x2af8d4: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AF8D4u;
    SET_GPR_U32(ctx, 31, 0x2AF8DCu);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AF8D4u, 0x2AF8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF8DCu;
label_2af8dc:
    // 0x2af8dc: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2af8dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2af8e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2af8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2af8e4: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2af8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2af8e8: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2AF8E8u;
    {
        const bool branch_taken_0x2af8e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2af8e8) {
            ctx->pc = 0x2AF8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af8c4;
        }
    }
    ctx->pc = 0x2AF8F0u;
    // 0x2af8f0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF8F0u;
    SET_GPR_U32(ctx, 31, 0x2AF8F8u);
    ctx->pc = 0x2AF8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF8F0u;
    // 0x2af8f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF8F0u, 0x2AF8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF8F8u;
label_2af8f8:
    // 0x2af8f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af8f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af8fc: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2af8fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af900: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2af900u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2af904: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2af904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2af908: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2af908u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2af90c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2AF90Cu;
    {
        const bool branch_taken_0x2af90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF90Cu;
        // 0x2af910: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af90c) {
            ctx->pc = 0x2AF8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af8c4;
        }
    }
    ctx->pc = 0x2AF914u;
label_2af914:
    // 0x2af914: 0xc0ad0e4  jal         func_2B4390
    ctx->pc = 0x2AF914u;
    SET_GPR_U32(ctx, 31, 0x2AF91Cu);
    ctx->pc = 0x2B4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4390u, 0x2AF914u, 0x2AF91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF91Cu;
label_2af91c:
    // 0x2af91c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2af91cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af920: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2af920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2af924: 0x1242ffe9  beq         $s2, $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2AF924u;
    {
        const bool branch_taken_0x2af924 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2af924) {
            ctx->pc = 0x2AF8CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af8cc;
        }
    }
    ctx->pc = 0x2AF92Cu;
    // 0x2af92c: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF92Cu;
    SET_GPR_U32(ctx, 31, 0x2AF934u);
    ctx->pc = 0x2AF930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF92Cu;
    // 0x2af930: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF92Cu, 0x2AF934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF934u;
label_2af934:
    // 0x2af934: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af938: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2af938u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af93c: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2af93cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2af940: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2af940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2af944: 0x438826  xor         $s1, $v0, $v1
    ctx->pc = 0x2af944u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2af948: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x2AF948u;
    {
        const bool branch_taken_0x2af948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF948u;
        // 0x2af94c: 0x2e310001  sltiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af948) {
            ctx->pc = 0x2AF8CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af8cc;
        }
    }
    ctx->pc = 0x2AF950u;
label_2af950:
    // 0x2af950: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2af950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2af954: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2af954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af958: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af95c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af95cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af960: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF960u;
        // 0x2af964: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF968u;
    // 0x2af968: 0x0  nop
    ctx->pc = 0x2af968u;
    // NOP
    // 0x2af96c: 0x0  nop
    ctx->pc = 0x2af96cu;
    // NOP
    // 0x2af970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2af970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2af974: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2af974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2af978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af97c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2af97cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af980: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF980u;
    SET_GPR_U32(ctx, 31, 0x2AF988u);
    ctx->pc = 0x2AF984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF980u;
    // 0x2af984: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF980u, 0x2AF988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF988u;
label_2af988:
    // 0x2af988: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af98c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2af98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2af990: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AF990u;
    {
        const bool branch_taken_0x2af990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF990u;
        // 0x2af994: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af990) {
            ctx->pc = 0x2AF9A0u;
            goto label_2af9a0;
        }
    }
    ctx->pc = 0x2AF998u;
label_2af998:
    // 0x2af998: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2AF998u;
    {
        const bool branch_taken_0x2af998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF998u;
        // 0x2af99c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af998) {
            ctx->pc = 0x2AF9C8u;
            goto label_2af9c8;
        }
    }
    ctx->pc = 0x2AF9A0u;
label_2af9a0:
    // 0x2af9a0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AF9A0u;
    SET_GPR_U32(ctx, 31, 0x2AF9A8u);
    ctx->pc = 0x2AF9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF9A0u;
    // 0x2af9a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AF9A0u, 0x2AF9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF9A8u;
label_2af9a8:
    // 0x2af9a8: 0x9383a011  lbu         $v1, -0x5FEF($gp)
    ctx->pc = 0x2af9a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2af9ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2af9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2af9b0: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2af9b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2af9b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2af9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2af9b8: 0x1462fff7  bne         $v1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2AF9B8u;
    {
        const bool branch_taken_0x2af9b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2af9b8) {
            ctx->pc = 0x2AF998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af998;
        }
    }
    ctx->pc = 0x2AF9C0u;
    // 0x2af9c0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2AF9C0u;
    {
        const bool branch_taken_0x2af9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF9C0u;
        // 0x2af9c4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af9c0) {
            ctx->pc = 0x2AF998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2af998;
        }
    }
    ctx->pc = 0x2AF9C8u;
label_2af9c8:
    // 0x2af9c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2af9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2af9cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2af9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2af9d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2af9d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2af9d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF9D4u;
        // 0x2af9d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF9DCu;
    // 0x2af9dc: 0x0  nop
    ctx->pc = 0x2af9dcu;
    // NOP
    // 0x2af9e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2af9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2af9e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2af9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2af9e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2af9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2af9ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2af9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2af9f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2af9f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af9f4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AF9F4u;
    SET_GPR_U32(ctx, 31, 0x2AF9FCu);
    ctx->pc = 0x2AF9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF9F4u;
    // 0x2af9f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AF9F4u, 0x2AF9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF9FCu;
label_2af9fc:
    // 0x2af9fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2af9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2afa00: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2afa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2afa04: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AFA04u;
    {
        const bool branch_taken_0x2afa04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afa04) {
            ctx->pc = 0x2AFA20u;
            goto label_2afa20;
        }
    }
    ctx->pc = 0x2AFA0Cu;
    // 0x2afa0c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2afa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2afa10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFA10u;
    {
        const bool branch_taken_0x2afa10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2afa10) {
            ctx->pc = 0x2AFA20u;
            goto label_2afa20;
        }
    }
    ctx->pc = 0x2AFA18u;
label_2afa18:
    // 0x2afa18: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2AFA18u;
    {
        const bool branch_taken_0x2afa18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFA18u;
        // 0x2afa1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afa18) {
            ctx->pc = 0x2AFA44u;
            goto label_2afa44;
        }
    }
    ctx->pc = 0x2AFA20u;
label_2afa20:
    // 0x2afa20: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AFA20u;
    SET_GPR_U32(ctx, 31, 0x2AFA28u);
    ctx->pc = 0x2AFA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFA20u;
    // 0x2afa24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AFA20u, 0x2AFA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFA28u;
label_2afa28:
    // 0x2afa28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2afa28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2afa2c: 0x9382a011  lbu         $v0, -0x5FEF($gp)
    ctx->pc = 0x2afa2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942737)));
    // 0x2afa30: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x2afa30u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x2afa34: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2afa34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2afa38: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2afa38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2afa3c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2AFA3Cu;
    {
        const bool branch_taken_0x2afa3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFA3Cu;
        // 0x2afa40: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afa3c) {
            ctx->pc = 0x2AFA18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2afa18;
        }
    }
    ctx->pc = 0x2AFA44u;
label_2afa44:
    // 0x2afa44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2afa44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2afa48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2afa48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2afa4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2afa4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2afa50: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFA50u;
        // 0x2afa54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFA58u;
    // 0x2afa58: 0x0  nop
    ctx->pc = 0x2afa58u;
    // NOP
    // 0x2afa5c: 0x0  nop
    ctx->pc = 0x2afa5cu;
    // NOP
    ctx->pc = 0x2afa60u;
}
