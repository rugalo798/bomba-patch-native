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

// Function: sub_001647D0
// Address: 0x1647d0 - 0x164958
void sub_001647D0_0x1647d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001647D0_0x1647d0");
#endif

    switch (ctx->pc) {
        case 0x1647d0u: goto label_1647d0;
        case 0x1647d4u: goto label_1647d4;
        case 0x1647d8u: goto label_1647d8;
        case 0x1647dcu: goto label_1647dc;
        case 0x1647e0u: goto label_1647e0;
        case 0x1647e4u: goto label_1647e4;
        case 0x1647e8u: goto label_1647e8;
        case 0x1647ecu: goto label_1647ec;
        case 0x1647f0u: goto label_1647f0;
        case 0x1647f4u: goto label_1647f4;
        case 0x1647f8u: goto label_1647f8;
        case 0x1647fcu: goto label_1647fc;
        case 0x164800u: goto label_164800;
        case 0x164804u: goto label_164804;
        case 0x164808u: goto label_164808;
        case 0x16480cu: goto label_16480c;
        case 0x164810u: goto label_164810;
        case 0x164814u: goto label_164814;
        case 0x164818u: goto label_164818;
        case 0x16481cu: goto label_16481c;
        case 0x164820u: goto label_164820;
        case 0x164824u: goto label_164824;
        case 0x164828u: goto label_164828;
        case 0x16482cu: goto label_16482c;
        case 0x164830u: goto label_164830;
        case 0x164834u: goto label_164834;
        case 0x164838u: goto label_164838;
        case 0x16483cu: goto label_16483c;
        case 0x164840u: goto label_164840;
        case 0x164844u: goto label_164844;
        case 0x164848u: goto label_164848;
        case 0x16484cu: goto label_16484c;
        case 0x164850u: goto label_164850;
        case 0x164854u: goto label_164854;
        case 0x164858u: goto label_164858;
        case 0x16485cu: goto label_16485c;
        case 0x164860u: goto label_164860;
        case 0x164864u: goto label_164864;
        case 0x164868u: goto label_164868;
        case 0x16486cu: goto label_16486c;
        case 0x164870u: goto label_164870;
        case 0x164874u: goto label_164874;
        case 0x164878u: goto label_164878;
        case 0x16487cu: goto label_16487c;
        case 0x164880u: goto label_164880;
        case 0x164884u: goto label_164884;
        case 0x164888u: goto label_164888;
        case 0x16488cu: goto label_16488c;
        case 0x164890u: goto label_164890;
        case 0x164894u: goto label_164894;
        case 0x164898u: goto label_164898;
        case 0x16489cu: goto label_16489c;
        case 0x1648a0u: goto label_1648a0;
        case 0x1648a4u: goto label_1648a4;
        case 0x1648a8u: goto label_1648a8;
        case 0x1648acu: goto label_1648ac;
        case 0x1648b0u: goto label_1648b0;
        case 0x1648b4u: goto label_1648b4;
        case 0x1648b8u: goto label_1648b8;
        case 0x1648bcu: goto label_1648bc;
        case 0x1648c0u: goto label_1648c0;
        case 0x1648c4u: goto label_1648c4;
        case 0x1648c8u: goto label_1648c8;
        case 0x1648ccu: goto label_1648cc;
        case 0x1648d0u: goto label_1648d0;
        case 0x1648d4u: goto label_1648d4;
        case 0x1648d8u: goto label_1648d8;
        case 0x1648dcu: goto label_1648dc;
        case 0x1648e0u: goto label_1648e0;
        case 0x1648e4u: goto label_1648e4;
        case 0x1648e8u: goto label_1648e8;
        case 0x1648ecu: goto label_1648ec;
        case 0x1648f0u: goto label_1648f0;
        case 0x1648f4u: goto label_1648f4;
        case 0x1648f8u: goto label_1648f8;
        case 0x1648fcu: goto label_1648fc;
        case 0x164900u: goto label_164900;
        case 0x164904u: goto label_164904;
        case 0x164908u: goto label_164908;
        case 0x16490cu: goto label_16490c;
        case 0x164910u: goto label_164910;
        case 0x164914u: goto label_164914;
        case 0x164918u: goto label_164918;
        case 0x16491cu: goto label_16491c;
        case 0x164920u: goto label_164920;
        case 0x164924u: goto label_164924;
        case 0x164928u: goto label_164928;
        case 0x16492cu: goto label_16492c;
        case 0x164930u: goto label_164930;
        case 0x164934u: goto label_164934;
        case 0x164938u: goto label_164938;
        case 0x16493cu: goto label_16493c;
        case 0x164940u: goto label_164940;
        case 0x164944u: goto label_164944;
        case 0x164948u: goto label_164948;
        case 0x16494cu: goto label_16494c;
        case 0x164950u: goto label_164950;
        case 0x164954u: goto label_164954;
        default: break;
    }

    ctx->pc = 0x1647d0u;

label_1647d0:
    // 0x1647d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1647d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1647d4:
    // 0x1647d4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1647d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1647d8:
    // 0x1647d8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1647d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1647dc:
    // 0x1647dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1647dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1647e0:
    // 0x1647e0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1647e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_1647e4:
    // 0x1647e4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1647e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1647e8:
    // 0x1647e8: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1647e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_1647ec:
    // 0x1647ec: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1647ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1647f0:
    // 0x1647f0: 0x8e32000c  lw          $s2, 0xC($s1)
    ctx->pc = 0x1647f0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1647f4:
    // 0x1647f4: 0x8e340004  lw          $s4, 0x4($s1)
    ctx->pc = 0x1647f4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1647f8:
    // 0x1647f8: 0xc0571fc  jal         func_15C7F0
label_1647fc:
    if (ctx->pc == 0x1647FCu) {
        ctx->pc = 0x1647FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1647F8u;
        // 0x1647fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164800u;
        goto label_164800;
    }
    ctx->pc = 0x1647F8u;
    SET_GPR_U32(ctx, 31, 0x164800u);
    ctx->pc = 0x1647FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1647F8u;
    // 0x1647fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7F0u, 0x1647F8u, 0x164800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164800u;
label_164800:
    // 0x164800: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x164800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_164804:
    // 0x164804: 0xc057202  jal         func_15C808
label_164808:
    if (ctx->pc == 0x164808u) {
        ctx->pc = 0x164808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164804u;
        // 0x164808: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16480Cu;
        goto label_16480c;
    }
    ctx->pc = 0x164804u;
    SET_GPR_U32(ctx, 31, 0x16480Cu);
    ctx->pc = 0x164808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164804u;
    // 0x164808: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C808u, 0x164804u, 0x16480Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16480Cu;
label_16480c:
    // 0x16480c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x16480cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_164810:
    // 0x164810: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x164810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_164814:
    // 0x164814: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x164814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_164818:
    // 0x164818: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x164818u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_16481c:
    // 0x16481c: 0x28444001  slti        $a0, $v0, 0x4001
    ctx->pc = 0x16481cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16385) ? 1 : 0);
label_164820:
    // 0x164820: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x164820u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_164824:
    // 0x164824: 0x203802a  slt         $s0, $s0, $v1
    ctx->pc = 0x164824u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_164828:
    // 0x164828: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
label_16482c:
    if (ctx->pc == 0x16482Cu) {
        ctx->pc = 0x16482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164828u;
        // 0x16482c: 0x82220070  lb          $v0, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164830u;
        goto label_164830;
    }
    ctx->pc = 0x164828u;
    {
        const bool branch_taken_0x164828 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x164828) {
            ctx->pc = 0x16482Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164828u;
            // 0x16482c: 0x82220070  lb          $v0, 0x70($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16485Cu;
            goto label_16485c;
        }
    }
    ctx->pc = 0x164830u;
label_164830:
    // 0x164830: 0xc057792  jal         func_15DE48
label_164834:
    if (ctx->pc == 0x164834u) {
        ctx->pc = 0x164834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164830u;
        // 0x164834: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164838u;
        goto label_164838;
    }
    ctx->pc = 0x164830u;
    SET_GPR_U32(ctx, 31, 0x164838u);
    ctx->pc = 0x164834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164830u;
    // 0x164834: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE48u, 0x164830u, 0x164838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164838u;
label_164838:
    // 0x164838: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x164838u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_16483c:
    // 0x16483c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_164840:
    if (ctx->pc == 0x164840u) {
        ctx->pc = 0x164840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16483Cu;
        // 0x164840: 0x82220070  lb          $v0, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164844u;
        goto label_164844;
    }
    ctx->pc = 0x16483Cu;
    {
        const bool branch_taken_0x16483c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16483c) {
            ctx->pc = 0x164840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16483Cu;
            // 0x164840: 0x82220070  lb          $v0, 0x70($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16485Cu;
            goto label_16485c;
        }
    }
    ctx->pc = 0x164844u;
label_164844:
    // 0x164844: 0xc057342  jal         func_15CD08
label_164848:
    if (ctx->pc == 0x164848u) {
        ctx->pc = 0x164848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164844u;
        // 0x164848: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16484Cu;
        goto label_16484c;
    }
    ctx->pc = 0x164844u;
    SET_GPR_U32(ctx, 31, 0x16484Cu);
    ctx->pc = 0x164848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164844u;
    // 0x164848: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD08u, 0x164844u, 0x16484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16484Cu;
label_16484c:
    // 0x16484c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x16484cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_164850:
    // 0x164850: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
label_164854:
    if (ctx->pc == 0x164854u) {
        ctx->pc = 0x164858u;
        goto label_164858;
    }
    ctx->pc = 0x164850u;
    {
        const bool branch_taken_0x164850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x164850) {
            ctx->pc = 0x1648A0u;
            goto label_1648a0;
        }
    }
    ctx->pc = 0x164858u;
label_164858:
    // 0x164858: 0x82220070  lb          $v0, 0x70($s1)
    ctx->pc = 0x164858u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 112)));
label_16485c:
    // 0x16485c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_164860:
    if (ctx->pc == 0x164860u) {
        ctx->pc = 0x164860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16485Cu;
        // 0x164860: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164864u;
        goto label_164864;
    }
    ctx->pc = 0x16485Cu;
    {
        const bool branch_taken_0x16485c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x164860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16485Cu;
        // 0x164860: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16485c) {
            ctx->pc = 0x16489Cu;
            goto label_16489c;
        }
    }
    ctx->pc = 0x164864u;
label_164864:
    // 0x164864: 0x82220072  lb          $v0, 0x72($s1)
    ctx->pc = 0x164864u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 114)));
label_164868:
    // 0x164868: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_16486c:
    if (ctx->pc == 0x16486Cu) {
        ctx->pc = 0x16486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164868u;
        // 0x16486c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164870u;
        goto label_164870;
    }
    ctx->pc = 0x164868u;
    {
        const bool branch_taken_0x164868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164868) {
            ctx->pc = 0x16486Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x164868u;
            // 0x16486c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164894u;
            goto label_164894;
        }
    }
    ctx->pc = 0x164870u;
label_164870:
    // 0x164870: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x164870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_164874:
    // 0x164874: 0xc0571f0  jal         func_15C7C0
label_164878:
    if (ctx->pc == 0x164878u) {
        ctx->pc = 0x164878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164874u;
        // 0x164878: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16487Cu;
        goto label_16487c;
    }
    ctx->pc = 0x164874u;
    SET_GPR_U32(ctx, 31, 0x16487Cu);
    ctx->pc = 0x164878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164874u;
    // 0x164878: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C7C0u, 0x164874u, 0x16487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16487Cu;
label_16487c:
    // 0x16487c: 0xae20009c  sw          $zero, 0x9C($s1)
    ctx->pc = 0x16487cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 0));
label_164880:
    // 0x164880: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x164880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_164884:
    // 0x164884: 0x2442d3d8  addiu       $v0, $v0, -0x2C28
    ctx->pc = 0x164884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955992));
label_164888:
    // 0x164888: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x164888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16488c:
    // 0x16488c: 0xae2300a0  sw          $v1, 0xA0($s1)
    ctx->pc = 0x16488cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 3));
label_164890:
    // 0x164890: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x164890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_164894:
    // 0x164894: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x164894u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
label_164898:
    // 0x164898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x164898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16489c:
    // 0x16489c: 0xa2220071  sb          $v0, 0x71($s1)
    ctx->pc = 0x16489cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 113), (uint8_t)GPR_U32(ctx, 2));
label_1648a0:
    // 0x1648a0: 0xc057342  jal         func_15CD08
label_1648a4:
    if (ctx->pc == 0x1648A4u) {
        ctx->pc = 0x1648A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1648A0u;
        // 0x1648a4: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1648A8u;
        goto label_1648a8;
    }
    ctx->pc = 0x1648A0u;
    SET_GPR_U32(ctx, 31, 0x1648A8u);
    ctx->pc = 0x1648A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1648A0u;
    // 0x1648a4: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD08u, 0x1648A0u, 0x1648A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1648A8u;
label_1648a8:
    // 0x1648a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1648a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1648ac:
    // 0x1648ac: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
label_1648b0:
    if (ctx->pc == 0x1648B0u) {
        ctx->pc = 0x1648B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1648ACu;
        // 0x1648b0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1648B4u;
        goto label_1648b4;
    }
    ctx->pc = 0x1648ACu;
    {
        const bool branch_taken_0x1648ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1648B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1648ACu;
        // 0x1648b0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1648ac) {
            ctx->pc = 0x164938u;
            goto label_164938;
        }
    }
    ctx->pc = 0x1648B4u;
label_1648b4:
    // 0x1648b4: 0xc0585a6  jal         func_161698
label_1648b8:
    if (ctx->pc == 0x1648B8u) {
        ctx->pc = 0x1648B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1648B4u;
        // 0x1648b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1648BCu;
        goto label_1648bc;
    }
    ctx->pc = 0x1648B4u;
    SET_GPR_U32(ctx, 31, 0x1648BCu);
    ctx->pc = 0x1648B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1648B4u;
    // 0x1648b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161698u, 0x1648B4u, 0x1648BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1648BCu;
label_1648bc:
    // 0x1648bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1648bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1648c0:
    // 0x1648c0: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x1648c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_1648c4:
    // 0x1648c4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1648c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1648c8:
    // 0x1648c8: 0x1860001a  blez        $v1, . + 4 + (0x1A << 2)
label_1648cc:
    if (ctx->pc == 0x1648CCu) {
        ctx->pc = 0x1648CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1648C8u;
        // 0x1648cc: 0x29840  sll         $s3, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1648D0u;
        goto label_1648d0;
    }
    ctx->pc = 0x1648C8u;
    {
        const bool branch_taken_0x1648c8 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1648CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1648C8u;
        // 0x1648cc: 0x29840  sll         $s3, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1648c8) {
            ctx->pc = 0x164934u;
            goto label_164934;
        }
    }
    ctx->pc = 0x1648D0u;
label_1648d0:
    // 0x1648d0: 0x26320018  addiu       $s2, $s1, 0x18
    ctx->pc = 0x1648d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_1648d4:
    // 0x1648d4: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x1648d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1648d8:
    // 0x1648d8: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x1648d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1648dc:
    // 0x1648dc: 0x0  nop
    ctx->pc = 0x1648dcu;
    // NOP
label_1648e0:
    // 0x1648e0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1648e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_1648e4:
    // 0x1648e4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1648e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1648e8:
    // 0x1648e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1648e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1648ec:
    // 0x1648ec: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1648ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1648f0:
    // 0x1648f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1648f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1648f4:
    // 0x1648f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1648f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1648f8:
    // 0x1648f8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x1648f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_1648fc:
    // 0x1648fc: 0x40f809  jalr        $v0
label_164900:
    if (ctx->pc == 0x164900u) {
        ctx->pc = 0x164900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1648FCu;
        // 0x164900: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164904u;
        goto label_164904;
    }
    ctx->pc = 0x1648FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x164904u);
        ctx->pc = 0x164900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1648FCu;
        // 0x164900: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1648FCu, 0x164904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x164904u;
label_164904:
    // 0x164904: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x164904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_164908:
    // 0x164908: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x164908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16490c:
    // 0x16490c: 0xc06fbc0  jal         func_1BEF00
label_164910:
    if (ctx->pc == 0x164910u) {
        ctx->pc = 0x164910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16490Cu;
        // 0x164910: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164914u;
        goto label_164914;
    }
    ctx->pc = 0x16490Cu;
    SET_GPR_U32(ctx, 31, 0x164914u);
    ctx->pc = 0x164910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16490Cu;
    // 0x164910: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16490Cu, 0x164914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164914u;
label_164914:
    // 0x164914: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x164914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_164918:
    // 0x164918: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x164918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16491c:
    // 0x16491c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x16491cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_164920:
    // 0x164920: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x164920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_164924:
    // 0x164924: 0x40f809  jalr        $v0
label_164928:
    if (ctx->pc == 0x164928u) {
        ctx->pc = 0x164928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164924u;
        // 0x164928: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16492Cu;
        goto label_16492c;
    }
    ctx->pc = 0x164924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16492Cu);
        ctx->pc = 0x164928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164924u;
        // 0x164928: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164924u, 0x16492Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16492Cu;
label_16492c:
    // 0x16492c: 0x5620ffec  bnel        $s1, $zero, . + 4 + (-0x14 << 2)
label_164930:
    if (ctx->pc == 0x164930u) {
        ctx->pc = 0x164930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16492Cu;
        // 0x164930: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164934u;
        goto label_164934;
    }
    ctx->pc = 0x16492Cu;
    {
        const bool branch_taken_0x16492c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x16492c) {
            ctx->pc = 0x164930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16492Cu;
            // 0x164930: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1648E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1648e0;
        }
    }
    ctx->pc = 0x164934u;
label_164934:
    // 0x164934: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x164934u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_164938:
    // 0x164938: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x164938u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16493c:
    // 0x16493c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x16493cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_164940:
    // 0x164940: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x164940u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_164944:
    // 0x164944: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x164944u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_164948:
    // 0x164948: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x164948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16494c:
    // 0x16494c: 0x3e00008  jr          $ra
label_164950:
    if (ctx->pc == 0x164950u) {
        ctx->pc = 0x164950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16494Cu;
        // 0x164950: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x164954u;
        goto label_164954;
    }
    ctx->pc = 0x16494Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16494Cu;
        // 0x164950: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16494Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164954u;
label_164954:
    // 0x164954: 0x0  nop
    ctx->pc = 0x164954u;
    // NOP
    ctx->pc = 0x164958u;
}
