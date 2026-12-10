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

// Function: sub_00118260
// Address: 0x118260 - 0x1196b0
void sub_00118260_0x118260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118260_0x118260");
#endif

    switch (ctx->pc) {
        case 0x1182fcu: goto label_1182fc;
        case 0x118328u: goto label_118328;
        case 0x118344u: goto label_118344;
        case 0x118358u: goto label_118358;
        case 0x11836cu: goto label_11836c;
        case 0x11837cu: goto label_11837c;
        case 0x118388u: goto label_118388;
        case 0x118398u: goto label_118398;
        case 0x1183e4u: goto label_1183e4;
        case 0x1183f8u: goto label_1183f8;
        case 0x11840cu: goto label_11840c;
        case 0x11841cu: goto label_11841c;
        case 0x118428u: goto label_118428;
        case 0x118440u: goto label_118440;
        case 0x118458u: goto label_118458;
        case 0x11846cu: goto label_11846c;
        case 0x118478u: goto label_118478;
        case 0x118484u: goto label_118484;
        case 0x11849cu: goto label_11849c;
        case 0x1184acu: goto label_1184ac;
        case 0x1184c4u: goto label_1184c4;
        case 0x118508u: goto label_118508;
        case 0x118540u: goto label_118540;
        case 0x118554u: goto label_118554;
        case 0x11856cu: goto label_11856c;
        case 0x118580u: goto label_118580;
        case 0x118590u: goto label_118590;
        case 0x1185a0u: goto label_1185a0;
        case 0x1185b4u: goto label_1185b4;
        case 0x1185ecu: goto label_1185ec;
        case 0x118600u: goto label_118600;
        case 0x118618u: goto label_118618;
        case 0x11862cu: goto label_11862c;
        case 0x11863cu: goto label_11863c;
        case 0x11864cu: goto label_11864c;
        case 0x118660u: goto label_118660;
        case 0x118678u: goto label_118678;
        case 0x118688u: goto label_118688;
        case 0x1186acu: goto label_1186ac;
        case 0x1186c0u: goto label_1186c0;
        case 0x1186d8u: goto label_1186d8;
        case 0x118720u: goto label_118720;
        case 0x11872cu: goto label_11872c;
        case 0x118734u: goto label_118734;
        case 0x118748u: goto label_118748;
        case 0x11875cu: goto label_11875c;
        case 0x118778u: goto label_118778;
        case 0x11878cu: goto label_11878c;
        case 0x1187b0u: goto label_1187b0;
        case 0x1187ccu: goto label_1187cc;
        case 0x1187e0u: goto label_1187e0;
        case 0x118818u: goto label_118818;
        case 0x118868u: goto label_118868;
        case 0x118878u: goto label_118878;
        case 0x118880u: goto label_118880;
        case 0x1188b8u: goto label_1188b8;
        case 0x1188c8u: goto label_1188c8;
        case 0x1188d0u: goto label_1188d0;
        case 0x1188e0u: goto label_1188e0;
        case 0x118910u: goto label_118910;
        case 0x1189a8u: goto label_1189a8;
        case 0x1189e0u: goto label_1189e0;
        case 0x118a6cu: goto label_118a6c;
        case 0x118a88u: goto label_118a88;
        case 0x118a98u: goto label_118a98;
        case 0x118ab8u: goto label_118ab8;
        case 0x118b38u: goto label_118b38;
        case 0x118b88u: goto label_118b88;
        case 0x118ce0u: goto label_118ce0;
        case 0x118dccu: goto label_118dcc;
        case 0x118e30u: goto label_118e30;
        case 0x118f60u: goto label_118f60;
        case 0x119128u: goto label_119128;
        case 0x11920cu: goto label_11920c;
        case 0x119300u: goto label_119300;
        case 0x119340u: goto label_119340;
        case 0x119390u: goto label_119390;
        case 0x1193e0u: goto label_1193e0;
        case 0x119424u: goto label_119424;
        case 0x11942cu: goto label_11942c;
        case 0x119468u: goto label_119468;
        case 0x1194e0u: goto label_1194e0;
        case 0x119578u: goto label_119578;
        case 0x1195a8u: goto label_1195a8;
        case 0x1195b8u: goto label_1195b8;
        case 0x119648u: goto label_119648;
        default: break;
    }

    ctx->pc = 0x118260u;

    // 0x118260: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x118260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x118264: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x118264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x118268: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x118268u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11826c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11826cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118270: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x118270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x118274: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x118274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x118278: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x118278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x11827c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x11827cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x118280: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x118280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x118284: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x118284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x118288: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x118288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x11828c: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x11828cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x118290: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x118290u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118294: 0x2f03f  dsra32      $fp, $v0, 0
    ctx->pc = 0x118294u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x118298: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x118298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x11829c: 0x3c023fe9  lui         $v0, 0x3FE9
    ctx->pc = 0x11829cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16361 << 16));
    // 0x1182a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1182a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1182a4: 0x344221fb  ori         $v0, $v0, 0x21FB
    ctx->pc = 0x1182a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8699);
    // 0x1182a8: 0x3c38024  and         $s0, $fp, $v1
    ctx->pc = 0x1182a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 30) & GPR_U64(ctx, 3));
    // 0x1182ac: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1182acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1182b0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1182B0u;
    {
        const bool branch_taken_0x1182b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1182B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1182B0u;
        // 0x1182b4: 0xffbf0068  sd          $ra, 0x68($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1182b0) {
            ctx->pc = 0x1182D0u;
            goto label_1182d0;
        }
    }
    ctx->pc = 0x1182B8u;
    // 0x1182b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1182b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1182bc: 0xfe850000  sd          $a1, 0x0($s4)
    ctx->pc = 0x1182bcu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 5));
    // 0x1182c0: 0xfe820008  sd          $v0, 0x8($s4)
    ctx->pc = 0x1182c0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 2));
    // 0x1182c4: 0x10000148  b           . + 4 + (0x148 << 2)
    ctx->pc = 0x1182C4u;
    {
        const bool branch_taken_0x1182c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1182C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1182C4u;
        // 0x1182c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1182c4) {
            ctx->pc = 0x1187E8u;
            goto label_1187e8;
        }
    }
    ctx->pc = 0x1182CCu;
    // 0x1182cc: 0x0  nop
    ctx->pc = 0x1182ccu;
    // NOP
label_1182d0:
    // 0x1182d0: 0x3c024002  lui         $v0, 0x4002
    ctx->pc = 0x1182d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16386 << 16));
    // 0x1182d4: 0x3442d97b  ori         $v0, $v0, 0xD97B
    ctx->pc = 0x1182d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55675);
    // 0x1182d8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1182d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1182dc: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1182DCu;
    {
        const bool branch_taken_0x1182dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1182E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1182DCu;
        // 0x1182e0: 0x3c024139  lui         $v0, 0x4139 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16697 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1182dc) {
            ctx->pc = 0x118428u;
            goto label_118428;
        }
    }
    ctx->pc = 0x1182E4u;
    // 0x1182e4: 0x1bc00028  blez        $fp, . + 4 + (0x28 << 2)
    ctx->pc = 0x1182E4u;
    {
        const bool branch_taken_0x1182e4 = (GPR_S64(ctx, 30) <= 0);
        if (branch_taken_0x1182e4) {
            ctx->pc = 0x118388u;
            goto label_118388;
        }
    }
    ctx->pc = 0x1182ECu;
    // 0x1182ec: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x1182ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x1182f0: 0xdc257700  ld          $a1, 0x7700($at)
    ctx->pc = 0x1182f0u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7700u));
    // 0x1182f4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1182F4u;
    SET_GPR_U32(ctx, 31, 0x1182FCu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1182F4u, 0x1182FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1182FCu;
label_1182fc:
    // 0x1182fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1182fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118300: 0x3c023ff9  lui         $v0, 0x3FF9
    ctx->pc = 0x118300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16377 << 16));
    // 0x118304: 0x344221fb  ori         $v0, $v0, 0x21FB
    ctx->pc = 0x118304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8699);
    // 0x118308: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x118308u;
    {
        const bool branch_taken_0x118308 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x118308) {
            ctx->pc = 0x118328u;
            goto label_118328;
        }
    }
    ctx->pc = 0x118310u;
    // 0x118310: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x118314: 0xdc307708  ld          $s0, 0x7708($at)
    ctx->pc = 0x118314u;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x3A7708u));
    // 0x118318: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x118318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11831c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11831cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118320: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x118320u;
    {
        const bool branch_taken_0x118320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x118320) {
            ctx->pc = 0x118350u;
            goto label_118350;
        }
    }
    ctx->pc = 0x118328u;
label_118328:
    // 0x118328: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11832c: 0xdc257710  ld          $a1, 0x7710($at)
    ctx->pc = 0x11832cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7710u));
    // 0x118330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x118330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118334: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x118338: 0xdc307718  ld          $s0, 0x7718($at)
    ctx->pc = 0x118338u;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x3A7718u));
    // 0x11833c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11833Cu;
    SET_GPR_U32(ctx, 31, 0x118344u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11833Cu, 0x118344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118344u;
label_118344:
    // 0x118344: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x118344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118348: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x118348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11834c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11834cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_118350:
    // 0x118350: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118350u;
    SET_GPR_U32(ctx, 31, 0x118358u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118350u, 0x118358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118358u;
label_118358:
    // 0x118358: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x118358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11835c: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x11835cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x118360: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x118360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118364: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118364u;
    SET_GPR_U32(ctx, 31, 0x11836Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118364u, 0x11836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11836Cu;
label_11836c:
    // 0x11836c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11836cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x118370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118374: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118374u;
    SET_GPR_U32(ctx, 31, 0x11837Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118374u, 0x11837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11837Cu;
label_11837c:
    // 0x11837c: 0xfe820008  sd          $v0, 0x8($s4)
    ctx->pc = 0x11837cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 2));
    // 0x118380: 0x10000119  b           . + 4 + (0x119 << 2)
    ctx->pc = 0x118380u;
    {
        const bool branch_taken_0x118380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118380u;
        // 0x118384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118380) {
            ctx->pc = 0x1187E8u;
            goto label_1187e8;
        }
    }
    ctx->pc = 0x118388u;
label_118388:
    // 0x118388: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11838c: 0xdc257720  ld          $a1, 0x7720($at)
    ctx->pc = 0x11838cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7720u));
    // 0x118390: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x118390u;
    SET_GPR_U32(ctx, 31, 0x118398u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x118390u, 0x118398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118398u;
label_118398:
    // 0x118398: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x118398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11839c: 0x3c023ff9  lui         $v0, 0x3FF9
    ctx->pc = 0x11839cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16377 << 16));
    // 0x1183a0: 0x344221fb  ori         $v0, $v0, 0x21FB
    ctx->pc = 0x1183a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8699);
    // 0x1183a4: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1183A4u;
    {
        const bool branch_taken_0x1183a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1183a4) {
            ctx->pc = 0x1183C8u;
            goto label_1183c8;
        }
    }
    ctx->pc = 0x1183ACu;
    // 0x1183ac: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x1183acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x1183b0: 0xdc307728  ld          $s0, 0x7728($at)
    ctx->pc = 0x1183b0u;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x3A7728u));
    // 0x1183b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1183b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1183b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1183b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1183bc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1183BCu;
    {
        const bool branch_taken_0x1183bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1183bc) {
            ctx->pc = 0x1183F0u;
            goto label_1183f0;
        }
    }
    ctx->pc = 0x1183C4u;
    // 0x1183c4: 0x0  nop
    ctx->pc = 0x1183c4u;
    // NOP
label_1183c8:
    // 0x1183c8: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x1183c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x1183cc: 0xdc257730  ld          $a1, 0x7730($at)
    ctx->pc = 0x1183ccu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7730u));
    // 0x1183d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1183d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1183d4: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x1183d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x1183d8: 0xdc307738  ld          $s0, 0x7738($at)
    ctx->pc = 0x1183d8u;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x3A7738u));
    // 0x1183dc: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x1183DCu;
    SET_GPR_U32(ctx, 31, 0x1183E4u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x1183DCu, 0x1183E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1183E4u;
label_1183e4:
    // 0x1183e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1183e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1183e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1183e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1183ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1183ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1183f0:
    // 0x1183f0: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x1183F0u;
    SET_GPR_U32(ctx, 31, 0x1183F8u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x1183F0u, 0x1183F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1183F8u;
label_1183f8:
    // 0x1183f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1183f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1183fc: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x1183fcu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x118400: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x118400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118404: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118404u;
    SET_GPR_U32(ctx, 31, 0x11840Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118404u, 0x11840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11840Cu;
label_11840c:
    // 0x11840c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11840cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118410: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x118410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118414: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x118414u;
    SET_GPR_U32(ctx, 31, 0x11841Cu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x118414u, 0x11841Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11841Cu;
label_11841c:
    // 0x11841c: 0xfe820008  sd          $v0, 0x8($s4)
    ctx->pc = 0x11841cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 2));
    // 0x118420: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x118420u;
    {
        const bool branch_taken_0x118420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118420u;
        // 0x118424: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118420) {
            ctx->pc = 0x1187E8u;
            goto label_1187e8;
        }
    }
    ctx->pc = 0x118428u;
label_118428:
    // 0x118428: 0x344221fb  ori         $v0, $v0, 0x21FB
    ctx->pc = 0x118428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8699);
    // 0x11842c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x11842cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x118430: 0x544000a3  bnel        $v0, $zero, . + 4 + (0xA3 << 2)
    ctx->pc = 0x118430u;
    {
        const bool branch_taken_0x118430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x118430) {
            ctx->pc = 0x118434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118430u;
            // 0x118434: 0x3c027fef  lui         $v0, 0x7FEF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32751 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1186C0u;
            goto label_1186c0;
        }
    }
    ctx->pc = 0x118438u;
    // 0x118438: 0xc047132  jal         func_11C4C8
    ctx->pc = 0x118438u;
    SET_GPR_U32(ctx, 31, 0x118440u);
    ctx->pc = 0x11C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C4C8u, 0x118438u, 0x118440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118440u;
label_118440:
    // 0x118440: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x118444: 0xdc257740  ld          $a1, 0x7740($at)
    ctx->pc = 0x118444u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7740u));
    // 0x118448: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x118448u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11844c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11844cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118450: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118450u;
    SET_GPR_U32(ctx, 31, 0x118458u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118450u, 0x118458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118458u;
label_118458:
    // 0x118458: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x118458u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x11845c: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x11845cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x118460: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x118460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118464: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x118464u;
    SET_GPR_U32(ctx, 31, 0x11846Cu);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x118464u, 0x11846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11846Cu;
label_11846c:
    // 0x11846c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11846cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118470: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x118470u;
    SET_GPR_U32(ctx, 31, 0x118478u);
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x118470u, 0x118478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118478u;
label_118478:
    // 0x118478: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x118478u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11847c: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x11847Cu;
    SET_GPR_U32(ctx, 31, 0x118484u);
    ctx->pc = 0x118480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11847Cu;
    // 0x118480: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x11847Cu, 0x118484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118484u;
label_118484:
    // 0x118484: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x118488: 0xdc257748  ld          $a1, 0x7748($at)
    ctx->pc = 0x118488u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7748u));
    // 0x11848c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x11848cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118490: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x118490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118494: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118494u;
    SET_GPR_U32(ctx, 31, 0x11849Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118494u, 0x11849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11849Cu;
label_11849c:
    // 0x11849c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11849cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1184a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1184a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1184a4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1184A4u;
    SET_GPR_U32(ctx, 31, 0x1184ACu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1184A4u, 0x1184ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1184ACu;
label_1184ac:
    // 0x1184ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1184acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1184b0: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x1184b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x1184b4: 0xdc257750  ld          $a1, 0x7750($at)
    ctx->pc = 0x1184b4u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7750u));
    // 0x1184b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1184b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1184bc: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1184BCu;
    SET_GPR_U32(ctx, 31, 0x1184C4u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1184BCu, 0x1184C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1184C4u;
label_1184c4:
    // 0x1184c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1184c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1184c8: 0x2ac20020  slti        $v0, $s6, 0x20
    ctx->pc = 0x1184c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1184cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1184CCu;
    {
        const bool branch_taken_0x1184cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1184D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1184CCu;
        // 0x1184d0: 0x161080  sll         $v0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1184cc) {
            ctx->pc = 0x1184F8u;
            goto label_1184f8;
        }
    }
    ctx->pc = 0x1184D4u;
    // 0x1184d4: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x1184d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x1184d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1184d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1184dc: 0x8c63762c  lw          $v1, 0x762C($v1)
    ctx->pc = 0x1184dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30252)));
    // 0x1184e0: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1184E0u;
    {
        const bool branch_taken_0x1184e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1184e0) {
            ctx->pc = 0x1184F8u;
            goto label_1184f8;
        }
    }
    ctx->pc = 0x1184E8u;
    // 0x1184e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1184e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1184ec: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1184ECu;
    {
        const bool branch_taken_0x1184ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1184ec) {
            ctx->pc = 0x118654u;
            goto label_118654;
        }
    }
    ctx->pc = 0x1184F4u;
    // 0x1184f4: 0x0  nop
    ctx->pc = 0x1184f4u;
    // NOP
label_1184f8:
    // 0x1184f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1184f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1184fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1184fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118500: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118500u;
    SET_GPR_U32(ctx, 31, 0x118508u);
    ctx->pc = 0x118504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118500u;
    // 0x118504: 0x10bd03  sra         $s7, $s0, 20 (Delay Slot)
    SET_GPR_S32(ctx, 23, SRA32(GPR_S32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118500u, 0x118508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118508u;
label_118508:
    // 0x118508: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x118508u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x11850c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x11850cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118510: 0x31d3e  dsrl32      $v1, $v1, 20
    ctx->pc = 0x118510u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 20));
    // 0x118514: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x118514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x118518: 0x2e38023  subu        $s0, $s7, $v1
    ctx->pc = 0x118518u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x11851c: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x11851cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x118520: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x118520u;
    {
        const bool branch_taken_0x118520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x118520) {
            ctx->pc = 0x118664u;
            goto label_118664;
        }
    }
    ctx->pc = 0x118528u;
    // 0x118528: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11852c: 0xdc257758  ld          $a1, 0x7758($at)
    ctx->pc = 0x11852cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7758u));
    // 0x118530: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x118530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118534: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x118534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118538: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118538u;
    SET_GPR_U32(ctx, 31, 0x118540u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118538u, 0x118540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118540u;
label_118540:
    // 0x118540: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x118540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118544: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x118544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118548: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x118548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11854c: 0xc047d90  jal         func_11F640
    ctx->pc = 0x11854Cu;
    SET_GPR_U32(ctx, 31, 0x118554u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x11854Cu, 0x118554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118554u;
label_118554:
    // 0x118554: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x118554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118558: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11855c: 0xdc257760  ld          $a1, 0x7760($at)
    ctx->pc = 0x11855cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7760u));
    // 0x118560: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x118560u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118564: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118564u;
    SET_GPR_U32(ctx, 31, 0x11856Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118564u, 0x11856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11856Cu;
label_11856c:
    // 0x11856c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11856cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118570: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x118570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118574: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x118574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118578: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118578u;
    SET_GPR_U32(ctx, 31, 0x118580u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118578u, 0x118580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118580u;
label_118580:
    // 0x118580: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x118580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118584: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x118584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118588: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118588u;
    SET_GPR_U32(ctx, 31, 0x118590u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118588u, 0x118590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118590u;
label_118590:
    // 0x118590: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118594: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x118594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118598: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118598u;
    SET_GPR_U32(ctx, 31, 0x1185A0u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118598u, 0x1185A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1185A0u;
label_1185a0:
    // 0x1185a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1185a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1185a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1185a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1185a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1185a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1185ac: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1185ACu;
    SET_GPR_U32(ctx, 31, 0x1185B4u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1185ACu, 0x1185B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1185B4u;
label_1185b4:
    // 0x1185b4: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x1185b4u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x1185b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1185b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1185bc: 0x31d3e  dsrl32      $v1, $v1, 20
    ctx->pc = 0x1185bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 20));
    // 0x1185c0: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x1185c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x1185c4: 0x2e38023  subu        $s0, $s7, $v1
    ctx->pc = 0x1185c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x1185c8: 0x2a020032  slti        $v0, $s0, 0x32
    ctx->pc = 0x1185c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1185cc: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1185CCu;
    {
        const bool branch_taken_0x1185cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1185cc) {
            ctx->pc = 0x118664u;
            goto label_118664;
        }
    }
    ctx->pc = 0x1185D4u;
    // 0x1185d4: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x1185d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x1185d8: 0xdc257768  ld          $a1, 0x7768($at)
    ctx->pc = 0x1185d8u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7768u));
    // 0x1185dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1185dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1185e0: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x1185e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1185e4: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x1185E4u;
    SET_GPR_U32(ctx, 31, 0x1185ECu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x1185E4u, 0x1185ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1185ECu;
label_1185ec:
    // 0x1185ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1185ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1185f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1185f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1185f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1185f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1185f8: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1185F8u;
    SET_GPR_U32(ctx, 31, 0x118600u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1185F8u, 0x118600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118600u;
label_118600:
    // 0x118600: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x118600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118604: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x118604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x118608: 0xdc257770  ld          $a1, 0x7770($at)
    ctx->pc = 0x118608u;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x3A7770u));
    // 0x11860c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11860cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118610: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118610u;
    SET_GPR_U32(ctx, 31, 0x118618u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118610u, 0x118618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118618u;
label_118618:
    // 0x118618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x118618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11861c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11861cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118620: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x118620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118624: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118624u;
    SET_GPR_U32(ctx, 31, 0x11862Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118624u, 0x11862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11862Cu;
label_11862c:
    // 0x11862c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11862cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118630: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x118630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118634: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118634u;
    SET_GPR_U32(ctx, 31, 0x11863Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118634u, 0x11863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11863Cu;
label_11863c:
    // 0x11863c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11863cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118640: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x118640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118644: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118644u;
    SET_GPR_U32(ctx, 31, 0x11864Cu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118644u, 0x11864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11864Cu;
label_11864c:
    // 0x11864c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11864cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118650: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x118650u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_118654:
    // 0x118654: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x118654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118658: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118658u;
    SET_GPR_U32(ctx, 31, 0x118660u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118658u, 0x118660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118660u;
label_118660:
    // 0x118660: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x118660u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
label_118664:
    // 0x118664: 0xde950000  ld          $s5, 0x0($s4)
    ctx->pc = 0x118664u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x118668: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x118668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11866c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x11866cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118670: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118670u;
    SET_GPR_U32(ctx, 31, 0x118678u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118670u, 0x118678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118678u;
label_118678:
    // 0x118678: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x118678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11867c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11867cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118680: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118680u;
    SET_GPR_U32(ctx, 31, 0x118688u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118680u, 0x118688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118688u;
label_118688:
    // 0x118688: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x118688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11868c: 0xfe910008  sd          $s1, 0x8($s4)
    ctx->pc = 0x11868cu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 17));
    // 0x118690: 0x7c10055  bgez        $fp, . + 4 + (0x55 << 2)
    ctx->pc = 0x118690u;
    {
        const bool branch_taken_0x118690 = (GPR_S64(ctx, 30) >= 0);
        ctx->pc = 0x118694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118690u;
        // 0x118694: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118690) {
            ctx->pc = 0x1187E8u;
            goto label_1187e8;
        }
    }
    ctx->pc = 0x118698u;
    // 0x118698: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x118698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11869c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x11869cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1186a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1186a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1186a4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1186A4u;
    SET_GPR_U32(ctx, 31, 0x1186ACu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1186A4u, 0x1186ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1186ACu;
label_1186ac:
    // 0x1186ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1186acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1186b0: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x1186b0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
    // 0x1186b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1186b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1186b8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1186B8u;
    {
        const bool branch_taken_0x1186b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1186b8) {
            ctx->pc = 0x1187D8u;
            goto label_1187d8;
        }
    }
    ctx->pc = 0x1186C0u;
label_1186c0:
    // 0x1186c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1186c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1186c4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1186c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1186c8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1186C8u;
    {
        const bool branch_taken_0x1186c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1186c8) {
            ctx->pc = 0x1186CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1186C8u;
            // 0x1186cc: 0x102503  sra         $a0, $s0, 20 (Delay Slot)
            SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1186F0u;
            goto label_1186f0;
        }
    }
    ctx->pc = 0x1186D0u;
    // 0x1186d0: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1186D0u;
    SET_GPR_U32(ctx, 31, 0x1186D8u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1186D0u, 0x1186D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1186D8u;
label_1186d8:
    // 0x1186d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1186d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1186dc: 0xfe830000  sd          $v1, 0x0($s4)
    ctx->pc = 0x1186dcu;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 3));
    // 0x1186e0: 0xfe830008  sd          $v1, 0x8($s4)
    ctx->pc = 0x1186e0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 3));
    // 0x1186e4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1186E4u;
    {
        const bool branch_taken_0x1186e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1186E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1186E4u;
        // 0x1186e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1186e4) {
            ctx->pc = 0x1187E8u;
            goto label_1187e8;
        }
    }
    ctx->pc = 0x1186ECu;
    // 0x1186ec: 0x0  nop
    ctx->pc = 0x1186ecu;
    // NOP
label_1186f0:
    // 0x1186f0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1186f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1186f4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1186f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1186f8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1186f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1186fc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1186fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x118700: 0x2493fbea  addiu       $s3, $a0, -0x416
    ctx->pc = 0x118700u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966250));
    // 0x118704: 0x131d00  sll         $v1, $s3, 20
    ctx->pc = 0x118704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 20));
    // 0x118708: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x118708u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x11870c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11870cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x118710: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x118710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x118714: 0x438825  or          $s1, $v0, $v1
    ctx->pc = 0x118714u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x118718: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x118718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11871c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x11871cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_118720:
    // 0x118720: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x118720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118724: 0xc047f26  jal         func_11FC98
    ctx->pc = 0x118724u;
    SET_GPR_U32(ctx, 31, 0x11872Cu);
    ctx->pc = 0x118728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118724u;
    // 0x118728: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC98u, 0x118724u, 0x11872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11872Cu;
label_11872c:
    // 0x11872c: 0xc047ef8  jal         func_11FBE0
    ctx->pc = 0x11872Cu;
    SET_GPR_U32(ctx, 31, 0x118734u);
    ctx->pc = 0x118730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11872Cu;
    // 0x118730: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FBE0u, 0x11872Cu, 0x118734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118734u;
label_118734:
    // 0x118734: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x118734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118738: 0xfe420000  sd          $v0, 0x0($s2)
    ctx->pc = 0x118738u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 2));
    // 0x11873c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11873cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118740: 0xc047d90  jal         func_11F640
    ctx->pc = 0x118740u;
    SET_GPR_U32(ctx, 31, 0x118748u);
    ctx->pc = 0x118744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118740u;
    // 0x118744: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x118740u, 0x118748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118748u;
label_118748:
    // 0x118748: 0x340582e0  ori         $a1, $zero, 0x82E0
    ctx->pc = 0x118748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33504);
    // 0x11874c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x11874cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x118750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x118750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118754: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118754u;
    SET_GPR_U32(ctx, 31, 0x11875Cu);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118754u, 0x11875Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11875Cu;
label_11875c:
    // 0x11875c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11875cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118760: 0x601ffef  bgez        $s0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x118760u;
    {
        const bool branch_taken_0x118760 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x118760) {
            ctx->pc = 0x118720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118720;
        }
    }
    ctx->pc = 0x118768u;
    // 0x118768: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x118768u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11876c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x11876cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x118770: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x118770u;
    {
        const bool branch_taken_0x118770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118770u;
        // 0x118774: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118770) {
            ctx->pc = 0x11877Cu;
            goto label_11877c;
        }
    }
    ctx->pc = 0x118778u;
label_118778:
    // 0x118778: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x118778u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_11877c:
    // 0x11877c: 0xde040000  ld          $a0, 0x0($s0)
    ctx->pc = 0x11877cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x118780: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x118780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118784: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x118784u;
    SET_GPR_U32(ctx, 31, 0x11878Cu);
    ctx->pc = 0x118788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118784u;
    // 0x118788: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x118784u, 0x11878Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11878Cu;
label_11878c:
    // 0x11878c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11878Cu;
    {
        const bool branch_taken_0x11878c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11878Cu;
        // 0x118790: 0x3c09003a  lui         $t1, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11878c) {
            ctx->pc = 0x118778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118778;
        }
    }
    ctx->pc = 0x118794u;
    // 0x118794: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x118794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118798: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x118798u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11879c: 0x25297528  addiu       $t1, $t1, 0x7528
    ctx->pc = 0x11879cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 29992));
    // 0x1187a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1187a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1187a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1187a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1187a8: 0xc046a6c  jal         func_11A9B0
    ctx->pc = 0x1187A8u;
    SET_GPR_U32(ctx, 31, 0x1187B0u);
    ctx->pc = 0x1187ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1187A8u;
    // 0x1187ac: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A9B0u, 0x1187A8u, 0x1187B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1187B0u;
label_1187b0:
    // 0x1187b0: 0x7c1000d  bgez        $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x1187B0u;
    {
        const bool branch_taken_0x1187b0 = (GPR_S64(ctx, 30) >= 0);
        ctx->pc = 0x1187B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1187B0u;
        // 0x1187b4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1187b0) {
            ctx->pc = 0x1187E8u;
            goto label_1187e8;
        }
    }
    ctx->pc = 0x1187B8u;
    // 0x1187b8: 0xde850000  ld          $a1, 0x0($s4)
    ctx->pc = 0x1187b8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1187bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1187bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1187c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1187c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1187c4: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1187C4u;
    SET_GPR_U32(ctx, 31, 0x1187CCu);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1187C4u, 0x1187CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1187CCu;
label_1187cc:
    // 0x1187cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1187ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1187d0: 0xde850008  ld          $a1, 0x8($s4)
    ctx->pc = 0x1187d0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1187d4: 0xfe820000  sd          $v0, 0x0($s4)
    ctx->pc = 0x1187d4u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 0), GPR_U64(ctx, 2));
label_1187d8:
    // 0x1187d8: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1187D8u;
    SET_GPR_U32(ctx, 31, 0x1187E0u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1187D8u, 0x1187E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1187E0u;
label_1187e0:
    // 0x1187e0: 0xfe820008  sd          $v0, 0x8($s4)
    ctx->pc = 0x1187e0u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 8), GPR_U64(ctx, 2));
    // 0x1187e4: 0x161023  negu        $v0, $s6
    ctx->pc = 0x1187e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 22)));
label_1187e8:
    // 0x1187e8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1187e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1187ec: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1187ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1187f0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1187f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1187f4: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1187f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1187f8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1187f8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1187fc: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x1187fcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x118800: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x118800u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x118804: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x118804u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x118808: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x118808u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11880c: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x11880cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x118810: 0x3e00008  jr          $ra
    ctx->pc = 0x118810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118810u;
        // 0x118814: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118818u;
label_118818:
    // 0x118818: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x118818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11881c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11881cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118820: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x118820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118824: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x118824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x118828: 0x3c148000  lui         $s4, 0x8000
    ctx->pc = 0x118828u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)32768 << 16));
    // 0x11882c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11882cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x118830: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x118830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x118834: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x118834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x118838: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x118838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x11883c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x11883cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118840: 0x2383c  dsll32      $a3, $v0, 0
    ctx->pc = 0x118840u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 0));
    // 0x118844: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x118844u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x118848: 0x2283f  dsra32      $a1, $v0, 0
    ctx->pc = 0x118848u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11884c: 0x3c037ff0  lui         $v1, 0x7FF0
    ctx->pc = 0x11884cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32752 << 16));
    // 0x118850: 0xa31024  and         $v0, $a1, $v1
    ctx->pc = 0x118850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x118854: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x118854u;
    {
        const bool branch_taken_0x118854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x118858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118854u;
        // 0x118858: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118854) {
            ctx->pc = 0x118880u;
            goto label_118880;
        }
    }
    ctx->pc = 0x11885Cu;
    // 0x11885c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11885cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118860: 0xc047daa  jal         func_11F6A8
    ctx->pc = 0x118860u;
    SET_GPR_U32(ctx, 31, 0x118868u);
    ctx->pc = 0x11F6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6A8u, 0x118860u, 0x118868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118868u;
label_118868:
    // 0x118868: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x118868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11886c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11886cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118870: 0xc047d7a  jal         func_11F5E8
    ctx->pc = 0x118870u;
    SET_GPR_U32(ctx, 31, 0x118878u);
    ctx->pc = 0x11F5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E8u, 0x118870u, 0x118878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118878u;
label_118878:
    // 0x118878: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x118878u;
    {
        const bool branch_taken_0x118878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118878u;
        // 0x11887c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118878) {
            ctx->pc = 0x118B14u;
            goto label_118b14;
        }
    }
    ctx->pc = 0x118880u;
label_118880:
    // 0x118880: 0x1ca00013  bgtz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x118880u;
    {
        const bool branch_taken_0x118880 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x118884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118880u;
        // 0x118884: 0x58d03  sra         $s1, $a1, 20 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118880) {
            ctx->pc = 0x1188D0u;
            goto label_1188d0;
        }
    }
    ctx->pc = 0x118888u;
    // 0x118888: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x118888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x11888c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x11888cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118890: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x118890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x118894: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x118894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x118898: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x118898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x11889c: 0x5060009d  beql        $v1, $zero, . + 4 + (0x9D << 2)
    ctx->pc = 0x11889Cu;
    {
        const bool branch_taken_0x11889c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x11889c) {
            ctx->pc = 0x1188A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11889Cu;
            // 0x1188a0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118B14u;
            goto label_118b14;
        }
    }
    ctx->pc = 0x1188A4u;
    // 0x1188a4: 0x4a1000a  bgez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1188A4u;
    {
        const bool branch_taken_0x1188a4 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x1188a4) {
            ctx->pc = 0x1188D0u;
            goto label_1188d0;
        }
    }
    ctx->pc = 0x1188ACu;
    // 0x1188ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1188acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1188b0: 0xc047d90  jal         func_11F640
    ctx->pc = 0x1188B0u;
    SET_GPR_U32(ctx, 31, 0x1188B8u);
    ctx->pc = 0x11F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F640u, 0x1188B0u, 0x1188B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1188B8u;
label_1188b8:
    // 0x1188b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1188b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1188bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1188bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1188c0: 0xc047e4c  jal         func_11F930
    ctx->pc = 0x1188C0u;
    SET_GPR_U32(ctx, 31, 0x1188C8u);
    ctx->pc = 0x11F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F930u, 0x1188C0u, 0x1188C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1188C8u;
label_1188c8:
    // 0x1188c8: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x1188C8u;
    {
        const bool branch_taken_0x1188c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1188CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188C8u;
        // 0x1188cc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1188c8) {
            ctx->pc = 0x118B14u;
            goto label_118b14;
        }
    }
    ctx->pc = 0x1188D0u;
label_1188d0:
    // 0x1188d0: 0x1620001d  bnez        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1188D0u;
    {
        const bool branch_taken_0x1188d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1188D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188D0u;
        // 0x1188d4: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1188d0) {
            ctx->pc = 0x118948u;
            goto label_118948;
        }
    }
    ctx->pc = 0x1188D8u;
    // 0x1188d8: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1188D8u;
    {
        const bool branch_taken_0x1188d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1188DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188D8u;
        // 0x1188dc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1188d8) {
            ctx->pc = 0x118900u;
            goto label_118900;
        }
    }
    ctx->pc = 0x1188E0u;
label_1188e0:
    // 0x1188e0: 0x712c2  srl         $v0, $a3, 11
    ctx->pc = 0x1188e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 11));
    // 0x1188e4: 0x73d40  sll         $a3, $a3, 21
    ctx->pc = 0x1188e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 21));
    // 0x1188e8: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1188e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1188ec: 0x0  nop
    ctx->pc = 0x1188ecu;
    // NOP
    // 0x1188f0: 0x0  nop
    ctx->pc = 0x1188f0u;
    // NOP
    // 0x1188f4: 0x10a0fffa  beqz        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1188F4u;
    {
        const bool branch_taken_0x1188f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1188F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1188F4u;
        // 0x1188f8: 0x2631ffeb  addiu       $s1, $s1, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967275));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1188f4) {
            ctx->pc = 0x1188E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1188e0;
        }
    }
    ctx->pc = 0x1188FCu;
    // 0x1188fc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1188fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_118900:
    // 0x118900: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x118900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x118904: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x118904u;
    {
        const bool branch_taken_0x118904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118904u;
        // 0x118908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118904) {
            ctx->pc = 0x11892Cu;
            goto label_11892c;
        }
    }
    ctx->pc = 0x11890Cu;
    // 0x11890c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x11890cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_118910:
    // 0x118910: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x118910u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x118914: 0xa31024  and         $v0, $a1, $v1
    ctx->pc = 0x118914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x118918: 0x0  nop
    ctx->pc = 0x118918u;
    // NOP
    // 0x11891c: 0x0  nop
    ctx->pc = 0x11891cu;
    // NOP
    // 0x118920: 0x0  nop
    ctx->pc = 0x118920u;
    // NOP
    // 0x118924: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x118924u;
    {
        const bool branch_taken_0x118924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118924u;
        // 0x118928: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118924) {
            ctx->pc = 0x118910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118910;
        }
    }
    ctx->pc = 0x11892Cu;
label_11892c:
    // 0x11892c: 0x41023  negu        $v0, $a0
    ctx->pc = 0x11892cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x118930: 0x2241823  subu        $v1, $s1, $a0
    ctx->pc = 0x118930u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x118934: 0x471006  srlv        $v0, $a3, $v0
    ctx->pc = 0x118934u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), GPR_U32(ctx, 2) & 0x1F));
    // 0x118938: 0x873804  sllv        $a3, $a3, $a0
    ctx->pc = 0x118938u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 4) & 0x1F));
    // 0x11893c: 0x24710001  addiu       $s1, $v1, 0x1
    ctx->pc = 0x11893cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x118940: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x118940u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x118944: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x118944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
label_118948:
    // 0x118948: 0x2631fc01  addiu       $s1, $s1, -0x3FF
    ctx->pc = 0x118948u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966273));
    // 0x11894c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11894cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x118950: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x118950u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x118954: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x118954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x118958: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x118958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x11895c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11895Cu;
    {
        const bool branch_taken_0x11895c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x118960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11895Cu;
        // 0x118960: 0x442825  or          $a1, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11895c) {
            ctx->pc = 0x118978u;
            goto label_118978;
        }
    }
    ctx->pc = 0x118964u;
    // 0x118964: 0xf41024  and         $v0, $a3, $s4
    ctx->pc = 0x118964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 20));
    // 0x118968: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x118968u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x11896c: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x11896cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x118970: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x118970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x118974: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x118974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_118978:
    // 0x118978: 0xf41024  and         $v0, $a3, $s4
    ctx->pc = 0x118978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 20));
    // 0x11897c: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x11897cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x118980: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x118980u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x118984: 0x118843  sra         $s1, $s1, 1
    ctx->pc = 0x118984u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
    // 0x118988: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x118988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11898c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x11898cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118990: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x118990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x118994: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x118994u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118998: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x118998u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11899c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11899cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1189a0: 0x3c090020  lui         $t1, 0x20
    ctx->pc = 0x1189a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32 << 16));
    // 0x1189a4: 0x0  nop
    ctx->pc = 0x1189a4u;
    // NOP
label_1189a8:
    // 0x1189a8: 0x1691821  addu        $v1, $t3, $t1
    ctx->pc = 0x1189a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x1189ac: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x1189acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1189b0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1189B0u;
    {
        const bool branch_taken_0x1189b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1189B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189B0u;
        // 0x1189b4: 0xf41024  and         $v0, $a3, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189b0) {
            ctx->pc = 0x1189C4u;
            goto label_1189c4;
        }
    }
    ctx->pc = 0x1189B8u;
    // 0x1189b8: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x1189b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1189bc: 0x695821  addu        $t3, $v1, $t1
    ctx->pc = 0x1189bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1189c0: 0x2699821  addu        $s3, $s3, $t1
    ctx->pc = 0x1189c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 9)));
label_1189c4:
    // 0x1189c4: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x1189c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1189c8: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x1189c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1189cc: 0x94842  srl         $t1, $t1, 1
    ctx->pc = 0x1189ccu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 1));
    // 0x1189d0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1189d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1189d4: 0x1520fff4  bnez        $t1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1189D4u;
    {
        const bool branch_taken_0x1189d4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x1189D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189D4u;
        // 0x1189d8: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189d4) {
            ctx->pc = 0x1189A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1189a8;
        }
    }
    ctx->pc = 0x1189DCu;
    // 0x1189dc: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x1189dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
label_1189e0:
    // 0x1189e0: 0x160182d  daddu       $v1, $t3, $zero
    ctx->pc = 0x1189e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1189e4: 0x1892021  addu        $a0, $t4, $t1
    ctx->pc = 0x1189e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 9)));
    // 0x1189e8: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x1189e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1189ec: 0x945024  and         $t2, $a0, $s4
    ctx->pc = 0x1189ecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) & GPR_U64(ctx, 20));
    // 0x1189f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1189F0u;
    {
        const bool branch_taken_0x1189f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1189F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189F0u;
        // 0x1189f4: 0xe4402b  sltu        $t0, $a3, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189f0) {
            ctx->pc = 0x118A08u;
            goto label_118a08;
        }
    }
    ctx->pc = 0x1189F8u;
    // 0x1189f8: 0x1465000d  bne         $v1, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x1189F8u;
    {
        const bool branch_taken_0x1189f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1189FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1189F8u;
        // 0x1189fc: 0xf41024  and         $v0, $a3, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1189f8) {
            ctx->pc = 0x118A30u;
            goto label_118a30;
        }
    }
    ctx->pc = 0x118A00u;
    // 0x118a00: 0x5500000c  bnel        $t0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x118A00u;
    {
        const bool branch_taken_0x118a00 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x118a00) {
            ctx->pc = 0x118A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118A00u;
            // 0x118a04: 0x73840  sll         $a3, $a3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x118A34u;
            goto label_118a34;
        }
    }
    ctx->pc = 0x118A08u;
label_118a08:
    // 0x118a08: 0x896021  addu        $t4, $a0, $t1
    ctx->pc = 0x118a08u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x118a0c: 0x15540003  bne         $t2, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x118A0Cu;
    {
        const bool branch_taken_0x118a0c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 20));
        ctx->pc = 0x118A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A0Cu;
        // 0x118a10: 0x1943024  and         $a2, $t4, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 12) & GPR_U64(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a0c) {
            ctx->pc = 0x118A1Cu;
            goto label_118a1c;
        }
    }
    ctx->pc = 0x118A14u;
    // 0x118a14: 0x25620001  addiu       $v0, $t3, 0x1
    ctx->pc = 0x118a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x118a18: 0x46580a  movz        $t3, $v0, $a2
    ctx->pc = 0x118a18u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 2));
label_118a1c:
    // 0x118a1c: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x118a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x118a20: 0xe43823  subu        $a3, $a3, $a0
    ctx->pc = 0x118a20u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x118a24: 0x2499021  addu        $s2, $s2, $t1
    ctx->pc = 0x118a24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 9)));
    // 0x118a28: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x118a28u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x118a2c: 0xf41024  and         $v0, $a3, $s4
    ctx->pc = 0x118a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 20));
label_118a30:
    // 0x118a30: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x118a30u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
label_118a34:
    // 0x118a34: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x118a34u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x118a38: 0x94842  srl         $t1, $t1, 1
    ctx->pc = 0x118a38u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 1));
    // 0x118a3c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x118a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x118a40: 0x1520ffe7  bnez        $t1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x118A40u;
    {
        const bool branch_taken_0x118a40 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x118A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A40u;
        // 0x118a44: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a40) {
            ctx->pc = 0x1189E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1189e0;
        }
    }
    ctx->pc = 0x118A48u;
    // 0x118a48: 0xa71025  or          $v0, $a1, $a3
    ctx->pc = 0x118a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x118a4c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x118A4Cu;
    {
        const bool branch_taken_0x118a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A4Cu;
        // 0x118a50: 0x123842  srl         $a3, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a4c) {
            ctx->pc = 0x118AC0u;
            goto label_118ac0;
        }
    }
    ctx->pc = 0x118A54u;
    // 0x118a54: 0x3410ffc0  ori         $s0, $zero, 0xFFC0
    ctx->pc = 0x118a54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x118a58: 0x1083bc  dsll32      $s0, $s0, 14
    ctx->pc = 0x118a58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 14));
    // 0x118a5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118a60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x118a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118a64: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x118A64u;
    SET_GPR_U32(ctx, 31, 0x118A6Cu);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x118A64u, 0x118A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118A6Cu;
label_118a6c:
    // 0x118a6c: 0x4400013  bltz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x118A6Cu;
    {
        const bool branch_taken_0x118a6c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x118A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A6Cu;
        // 0x118a70: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a6c) {
            ctx->pc = 0x118ABCu;
            goto label_118abc;
        }
    }
    ctx->pc = 0x118A74u;
    // 0x118a74: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x118A74u;
    {
        const bool branch_taken_0x118a74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x118a74) {
            ctx->pc = 0x118A88u;
            goto label_118a88;
        }
    }
    ctx->pc = 0x118A7Cu;
    // 0x118a7c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x118a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118a80: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x118A80u;
    {
        const bool branch_taken_0x118a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A80u;
        // 0x118a84: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a80) {
            ctx->pc = 0x118ABCu;
            goto label_118abc;
        }
    }
    ctx->pc = 0x118A88u;
label_118a88:
    // 0x118a88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x118a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118a8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x118a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118a90: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x118A90u;
    SET_GPR_U32(ctx, 31, 0x118A98u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x118A90u, 0x118A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118A98u;
label_118a98:
    // 0x118a98: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x118A98u;
    {
        const bool branch_taken_0x118a98 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x118A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118A98u;
        // 0x118a9c: 0x32420001  andi        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118a98) {
            ctx->pc = 0x118AB8u;
            goto label_118ab8;
        }
    }
    ctx->pc = 0x118AA0u;
    // 0x118aa0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x118aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x118aa4: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x118aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x118aa8: 0x2421026  xor         $v0, $s2, $v0
    ctx->pc = 0x118aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x118aac: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x118aacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x118ab0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x118AB0u;
    {
        const bool branch_taken_0x118ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118AB0u;
        // 0x118ab4: 0x62980a  movz        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ab0) {
            ctx->pc = 0x118ABCu;
            goto label_118abc;
        }
    }
    ctx->pc = 0x118AB8u;
label_118ab8:
    // 0x118ab8: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x118ab8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_118abc:
    // 0x118abc: 0x123842  srl         $a3, $s2, 1
    ctx->pc = 0x118abcu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
label_118ac0:
    // 0x118ac0: 0x131043  sra         $v0, $s3, 1
    ctx->pc = 0x118ac0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 19), 1));
    // 0x118ac4: 0x3c053fe0  lui         $a1, 0x3FE0
    ctx->pc = 0x118ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16352 << 16));
    // 0x118ac8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x118ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x118acc: 0xf41025  or          $v0, $a3, $s4
    ctx->pc = 0x118accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 20));
    // 0x118ad0: 0x32640001  andi        $a0, $s3, 0x1
    ctx->pc = 0x118ad0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x118ad4: 0x111d00  sll         $v1, $s1, 20
    ctx->pc = 0x118ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 20));
    // 0x118ad8: 0x44380b  movn        $a3, $v0, $a0
    ctx->pc = 0x118ad8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
    // 0x118adc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x118adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x118ae0: 0x5203c  dsll32      $a0, $a1, 0
    ctx->pc = 0x118ae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 0));
    // 0x118ae4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x118ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x118ae8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x118ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x118aec: 0x2a2a824  and         $s5, $s5, $v0
    ctx->pc = 0x118aecu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 2));
    // 0x118af0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x118af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x118af4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x118af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x118af8: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x118af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x118afc: 0x2a4a825  or          $s5, $s5, $a0
    ctx->pc = 0x118afcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 4));
    // 0x118b00: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x118b00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x118b04: 0x2a2a824  and         $s5, $s5, $v0
    ctx->pc = 0x118b04u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) & GPR_U64(ctx, 2));
    // 0x118b08: 0x2a38025  or          $s0, $s5, $v1
    ctx->pc = 0x118b08u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) | GPR_U64(ctx, 3));
    // 0x118b0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x118b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118b10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x118b10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_118b14:
    // 0x118b14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x118b14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x118b18: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x118b18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x118b1c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x118b1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x118b20: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x118b20u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x118b24: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x118b24u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x118b28: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x118b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x118b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x118B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B2Cu;
        // 0x118b30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118B34u;
    // 0x118b34: 0x0  nop
    ctx->pc = 0x118b34u;
    // NOP
label_118b38:
    // 0x118b38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x118b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x118b3c: 0x460062c6  mov.s       $f11, $f12
    ctx->pc = 0x118b3cu;
    ctx->f[11] = FPU_MOV_S(ctx->f[12]);
    // 0x118b40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x118b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x118b44: 0xe7b60028  swc1        $f22, 0x28($sp)
    ctx->pc = 0x118b44u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x118b48: 0xe7b50020  swc1        $f21, 0x20($sp)
    ctx->pc = 0x118b48u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x118b4c: 0x44045800  mfc1        $a0, $f11
    ctx->pc = 0x118b4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[11], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x118b50: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x118b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x118b54: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x118b54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x118b58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x118b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x118b5c: 0x821824  and         $v1, $a0, $v0
    ctx->pc = 0x118b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x118b60: 0x14650009  bne         $v1, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x118B60u;
    {
        const bool branch_taken_0x118b60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x118B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B60u;
        // 0x118b64: 0xe7b40018  swc1        $f20, 0x18($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b60) {
            ctx->pc = 0x118B88u;
            goto label_118b88;
        }
    }
    ctx->pc = 0x118B68u;
    // 0x118b68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x118b68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118b6c: 0x1c8000f6  bgtz        $a0, . + 4 + (0xF6 << 2)
    ctx->pc = 0x118B6Cu;
    {
        const bool branch_taken_0x118b6c = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x118B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B6Cu;
        // 0x118b70: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b6c) {
            ctx->pc = 0x118F48u;
            goto label_118f48;
        }
    }
    ctx->pc = 0x118B74u;
    // 0x118b74: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x118b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x118b78: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x118b78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x118b7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x118b7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118b80: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x118B80u;
    {
        const bool branch_taken_0x118b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B80u;
        // 0x118b84: 0xc7b60028  lwc1        $f22, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b80) {
            ctx->pc = 0x118F4Cu;
            goto label_118f4c;
        }
    }
    ctx->pc = 0x118B88u;
label_118b88:
    // 0x118b88: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x118b88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x118b8c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x118B8Cu;
    {
        const bool branch_taken_0x118b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B8Cu;
        // 0x118b90: 0x3c023eff  lui         $v0, 0x3EFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118b8c) {
            ctx->pc = 0x118BB0u;
            goto label_118bb0;
        }
    }
    ctx->pc = 0x118B94u;
    // 0x118b94: 0x460b5801  sub.s       $f0, $f11, $f11
    ctx->pc = 0x118b94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[11], ctx->f[11]);
    // 0x118b98: 0x0  nop
    ctx->pc = 0x118b98u;
    // NOP
    // 0x118b9c: 0x0  nop
    ctx->pc = 0x118b9cu;
    // NOP
    // 0x118ba0: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x118ba0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
    // 0x118ba4: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x118BA4u;
    {
        const bool branch_taken_0x118ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118BA4u;
        // 0x118ba8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ba4) {
            ctx->pc = 0x118F48u;
            goto label_118f48;
        }
    }
    ctx->pc = 0x118BACu;
    // 0x118bac: 0x0  nop
    ctx->pc = 0x118bacu;
    // NOP
label_118bb0:
    // 0x118bb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x118bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x118bb4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x118bb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x118bb8: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x118BB8u;
    {
        const bool branch_taken_0x118bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118BB8u;
        // 0x118bbc: 0x3c022300  lui         $v0, 0x2300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8960 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118bb8) {
            ctx->pc = 0x118CE0u;
            goto label_118ce0;
        }
    }
    ctx->pc = 0x118BC0u;
    // 0x118bc0: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x118bc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x118bc4: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x118bc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x118bc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x118bc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118bcc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x118bccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x118bd0: 0x104000dd  beqz        $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x118BD0u;
    {
        const bool branch_taken_0x118bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118BD0u;
        // 0x118bd4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118bd0) {
            ctx->pc = 0x118F48u;
            goto label_118f48;
        }
    }
    ctx->pc = 0x118BD8u;
    // 0x118bd8: 0x460b5d42  mul.s       $f21, $f11, $f11
    ctx->pc = 0x118bd8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[11], ctx->f[11]);
    // 0x118bdc: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x118bdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x118be0: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x118be0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x118be4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x118be4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x118be8: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x118be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x118bec: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x118becu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x118bf0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x118bf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x118bf4: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x118bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x118bf8: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x118bf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x118bfc: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x118bfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x118c00: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x118c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x118c04: 0x3421c62d  ori         $at, $at, 0xC62D
    ctx->pc = 0x118c04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50733);
    // 0x118c08: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x118c08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x118c0c: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118c0cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118c10: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x118c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x118c14: 0x34213360  ori         $at, $at, 0x3360
    ctx->pc = 0x118c14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13152);
    // 0x118c18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x118c18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118c1c: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x118c1cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x118c20: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x118c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x118c24: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x118c24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x118c28: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x118c28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x118c2c: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x118c2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x118c30: 0x3421572c  ori         $at, $at, 0x572C
    ctx->pc = 0x118c30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22316);
    // 0x118c34: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x118c34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x118c38: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x118c38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x118c3c: 0x3421b08f  ori         $at, $at, 0xB08F
    ctx->pc = 0x118c3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45199);
    // 0x118c40: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x118c40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x118c44: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x118c44u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x118c48: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x118c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x118c4c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x118c4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x118c50: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x118c50u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x118c54: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x118c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x118c58: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x118c58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x118c5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x118c5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118c60: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x118c60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x118c64: 0x3421d138  ori         $at, $at, 0xD138
    ctx->pc = 0x118c64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53560);
    // 0x118c68: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x118c68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x118c6c: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x118c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x118c70: 0x3421aaaa  ori         $at, $at, 0xAAAA
    ctx->pc = 0x118c70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43690);
    // 0x118c74: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x118c74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x118c78: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118c78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118c7c: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x118c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x118c80: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x118c80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x118c84: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x118c84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x118c88: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x118c88u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x118c8c: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x118c8cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x118c90: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x118c90u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x118c94: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118c94u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118c98: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x118c98u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x118c9c: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x118c9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x118ca0: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x118ca0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x118ca4: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118ca4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118ca8: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x118ca8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x118cac: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x118cacu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x118cb0: 0x46031580  add.s       $f22, $f2, $f3
    ctx->pc = 0x118cb0u;
    ctx->f[22] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x118cb4: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118cb4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118cb8: 0x46080840  add.s       $f1, $f1, $f8
    ctx->pc = 0x118cb8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[8]);
    // 0x118cbc: 0x4601ad02  mul.s       $f20, $f21, $f1
    ctx->pc = 0x118cbcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118cc0: 0x0  nop
    ctx->pc = 0x118cc0u;
    // NOP
    // 0x118cc4: 0x0  nop
    ctx->pc = 0x118cc4u;
    // NOP
    // 0x118cc8: 0x4616a303  div.s       $f12, $f20, $f22
    ctx->pc = 0x118cc8u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x118ccc: 0x460c5842  mul.s       $f1, $f11, $f12
    ctx->pc = 0x118cccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[11], ctx->f[12]);
    // 0x118cd0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x118cd0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x118cd4: 0x46005801  sub.s       $f0, $f11, $f0
    ctx->pc = 0x118cd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[11], ctx->f[0]);
    // 0x118cd8: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x118CD8u;
    {
        const bool branch_taken_0x118cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118CD8u;
        // 0x118cdc: 0x46005001  sub.s       $f0, $f10, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[10], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118cd8) {
            ctx->pc = 0x118F48u;
            goto label_118f48;
        }
    }
    ctx->pc = 0x118CE0u;
label_118ce0:
    // 0x118ce0: 0x481004b  bgez        $a0, . + 4 + (0x4B << 2)
    ctx->pc = 0x118CE0u;
    {
        const bool branch_taken_0x118ce0 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x118ce0) {
            ctx->pc = 0x118E10u;
            goto label_118e10;
        }
    }
    ctx->pc = 0x118CE8u;
    // 0x118ce8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x118ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x118cec: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x118cecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x118cf0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x118cf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x118cf4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x118cf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x118cf8: 0x460a5880  add.s       $f2, $f11, $f10
    ctx->pc = 0x118cf8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[11], ctx->f[10]);
    // 0x118cfc: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x118cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x118d00: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x118d00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x118d04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x118d04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118d08: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x118d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x118d0c: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x118d0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x118d10: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x118d10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x118d14: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x118d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x118d18: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x118d18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x118d1c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x118d1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x118d20: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x118d20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x118d24: 0x3421c62d  ori         $at, $at, 0xC62D
    ctx->pc = 0x118d24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50733);
    // 0x118d28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x118d28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x118d2c: 0x46031542  mul.s       $f21, $f2, $f3
    ctx->pc = 0x118d2cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x118d30: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x118d30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x118d34: 0x3421572c  ori         $at, $at, 0x572C
    ctx->pc = 0x118d34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22316);
    // 0x118d38: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x118d38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x118d3c: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x118d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x118d40: 0x34213360  ori         $at, $at, 0x3360
    ctx->pc = 0x118d40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13152);
    // 0x118d44: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x118d44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x118d48: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x118d48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x118d4c: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x118d4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x118d50: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x118d50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x118d54: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x118d54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x118d58: 0x3421b08f  ori         $at, $at, 0xB08F
    ctx->pc = 0x118d58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45199);
    // 0x118d5c: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x118d5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x118d60: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x118d60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x118d64: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x118d64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x118d68: 0x3421d138  ori         $at, $at, 0xD138
    ctx->pc = 0x118d68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53560);
    // 0x118d6c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x118d6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x118d70: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118d70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118d74: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x118d74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x118d78: 0x3421aaaa  ori         $at, $at, 0xAAAA
    ctx->pc = 0x118d78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43690);
    // 0x118d7c: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x118d7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x118d80: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x118d80u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x118d84: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x118d84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x118d88: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x118d88u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x118d8c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x118d8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x118d90: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118d90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118d94: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x118d94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x118d98: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x118d98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x118d9c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x118d9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x118da0: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118da0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118da4: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x118da4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x118da8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x118da8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x118dac: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x118dacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x118db0: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118db0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118db4: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x118db4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x118db8: 0x460a0d80  add.s       $f22, $f1, $f10
    ctx->pc = 0x118db8u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[10]);
    // 0x118dbc: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x118dbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x118dc0: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x118dc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x118dc4: 0xc046982  jal         func_11A608
    ctx->pc = 0x118DC4u;
    SET_GPR_U32(ctx, 31, 0x118DCCu);
    ctx->pc = 0x118DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118DC4u;
    // 0x118dc8: 0x4600ad02  mul.s       $f20, $f21, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A608u, 0x118DC4u, 0x118DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118DCCu;
label_118dcc:
    // 0x118dcc: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x118dccu;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x118dd0: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x118dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x118dd4: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x118dd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x118dd8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x118dd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x118ddc: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x118ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x118de0: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x118de0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x118de4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x118de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x118de8: 0x0  nop
    ctx->pc = 0x118de8u;
    // NOP
    // 0x118dec: 0x0  nop
    ctx->pc = 0x118decu;
    // NOP
    // 0x118df0: 0x4616a303  div.s       $f12, $f20, $f22
    ctx->pc = 0x118df0u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x118df4: 0x460d6002  mul.s       $f0, $f12, $f13
    ctx->pc = 0x118df4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[13]);
    // 0x118df8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x118df8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x118dfc: 0x46006800  add.s       $f0, $f13, $f0
    ctx->pc = 0x118dfcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    // 0x118e00: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x118e00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x118e04: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x118E04u;
    {
        const bool branch_taken_0x118e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118E04u;
        // 0x118e08: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118e04) {
            ctx->pc = 0x118F44u;
            goto label_118f44;
        }
    }
    ctx->pc = 0x118E0Cu;
    // 0x118e0c: 0x0  nop
    ctx->pc = 0x118e0cu;
    // NOP
label_118e10:
    // 0x118e10: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x118e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x118e14: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x118e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x118e18: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x118e18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x118e1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x118e1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x118e20: 0x460ba001  sub.s       $f0, $f20, $f11
    ctx->pc = 0x118e20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[11]);
    // 0x118e24: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x118e24u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x118e28: 0xc046982  jal         func_11A608
    ctx->pc = 0x118E28u;
    SET_GPR_U32(ctx, 31, 0x118E30u);
    ctx->pc = 0x118E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118E28u;
    // 0x118e2c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A608u, 0x118E28u, 0x118E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118E30u;
label_118e30:
    // 0x118e30: 0x460002c6  mov.s       $f11, $f0
    ctx->pc = 0x118e30u;
    ctx->f[11] = FPU_MOV_S(ctx->f[0]);
    // 0x118e34: 0x46005b46  mov.s       $f13, $f11
    ctx->pc = 0x118e34u;
    ctx->f[13] = FPU_MOV_S(ctx->f[11]);
    // 0x118e38: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x118e38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x118e3c: 0x2402f000  addiu       $v0, $zero, -0x1000
    ctx->pc = 0x118e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x118e40: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x118e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118e44: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x118e44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x118e48: 0x44835800  mtc1        $v1, $f11
    ctx->pc = 0x118e48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x118e4c: 0x460b58c2  mul.s       $f3, $f11, $f11
    ctx->pc = 0x118e4cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[11], ctx->f[11]);
    // 0x118e50: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x118e50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x118e54: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x118e54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x118e58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x118e58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118e5c: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x118e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x118e60: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x118e60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x118e64: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x118e64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x118e68: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x118e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x118e6c: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x118e6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x118e70: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x118e70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x118e74: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x118e74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x118e78: 0x3421c62d  ori         $at, $at, 0xC62D
    ctx->pc = 0x118e78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50733);
    // 0x118e7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x118e7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x118e80: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x118e80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x118e84: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x118e84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x118e88: 0x34213360  ori         $at, $at, 0x3360
    ctx->pc = 0x118e88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13152);
    // 0x118e8c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x118e8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x118e90: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118e90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118e94: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x118e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x118e98: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x118e98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x118e9c: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x118e9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x118ea0: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x118ea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x118ea4: 0x3421572c  ori         $at, $at, 0x572C
    ctx->pc = 0x118ea4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22316);
    // 0x118ea8: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x118ea8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x118eac: 0x4603a8c1  sub.s       $f3, $f21, $f3
    ctx->pc = 0x118eacu;
    ctx->f[3] = FPU_SUB_S(ctx->f[21], ctx->f[3]);
    // 0x118eb0: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x118eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x118eb4: 0x3421b08f  ori         $at, $at, 0xB08F
    ctx->pc = 0x118eb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45199);
    // 0x118eb8: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x118eb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x118ebc: 0x460b6880  add.s       $f2, $f13, $f11
    ctx->pc = 0x118ebcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[13], ctx->f[11]);
    // 0x118ec0: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x118ec0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x118ec4: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x118ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x118ec8: 0x3421aaaa  ori         $at, $at, 0xAAAA
    ctx->pc = 0x118ec8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43690);
    // 0x118ecc: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x118eccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x118ed0: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x118ed0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x118ed4: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x118ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x118ed8: 0x3421d138  ori         $at, $at, 0xD138
    ctx->pc = 0x118ed8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53560);
    // 0x118edc: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x118edcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x118ee0: 0x0  nop
    ctx->pc = 0x118ee0u;
    // NOP
    // 0x118ee4: 0x0  nop
    ctx->pc = 0x118ee4u;
    // NOP
    // 0x118ee8: 0x460218c3  div.s       $f3, $f3, $f2
    ctx->pc = 0x118ee8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x118eec: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x118eecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x118ef0: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118ef0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118ef4: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x118ef4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x118ef8: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x118ef8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x118efc: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x118efcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x118f00: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118f00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118f04: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x118f04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x118f08: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x118f08u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x118f0c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x118f0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x118f10: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x118f10u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x118f14: 0x460a0000  add.s       $f0, $f0, $f10
    ctx->pc = 0x118f14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[10]);
    // 0x118f18: 0x46140d80  add.s       $f22, $f1, $f20
    ctx->pc = 0x118f18u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x118f1c: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x118f1cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x118f20: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x118f20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x118f24: 0x4600ad02  mul.s       $f20, $f21, $f0
    ctx->pc = 0x118f24u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x118f28: 0x0  nop
    ctx->pc = 0x118f28u;
    // NOP
    // 0x118f2c: 0x0  nop
    ctx->pc = 0x118f2cu;
    // NOP
    // 0x118f30: 0x4616a303  div.s       $f12, $f20, $f22
    ctx->pc = 0x118f30u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[20], ctx->f[22]); }
    // 0x118f34: 0x460d6002  mul.s       $f0, $f12, $f13
    ctx->pc = 0x118f34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[13]);
    // 0x118f38: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x118f38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x118f3c: 0x46005800  add.s       $f0, $f11, $f0
    ctx->pc = 0x118f3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[11], ctx->f[0]);
    // 0x118f40: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x118f40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_118f44:
    // 0x118f44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x118f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_118f48:
    // 0x118f48: 0xc7b60028  lwc1        $f22, 0x28($sp)
    ctx->pc = 0x118f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_118f4c:
    // 0x118f4c: 0xc7b50020  lwc1        $f21, 0x20($sp)
    ctx->pc = 0x118f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x118f50: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x118f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x118f54: 0x3e00008  jr          $ra
    ctx->pc = 0x118F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118F54u;
        // 0x118f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118F5Cu;
    // 0x118f5c: 0x0  nop
    ctx->pc = 0x118f5cu;
    // NOP
label_118f60:
    // 0x118f60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x118f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x118f64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x118f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x118f68: 0x44116000  mfc1        $s1, $f12
    ctx->pc = 0x118f68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x118f6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118f70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x118f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x118f74: 0xe7b60028  swc1        $f22, 0x28($sp)
    ctx->pc = 0x118f74u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x118f78: 0xe7b50020  swc1        $f21, 0x20($sp)
    ctx->pc = 0x118f78u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x118f7c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x118f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x118f80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x118f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x118f84: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x118f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x118f88: 0x2228024  and         $s0, $s1, $v0
    ctx->pc = 0x118f88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x118f8c: 0x1603000c  bne         $s0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x118F8Cu;
    {
        const bool branch_taken_0x118f8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x118F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118F8Cu;
        // 0x118f90: 0xe7b40018  swc1        $f20, 0x18($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x118f8c) {
            ctx->pc = 0x118FC0u;
            goto label_118fc0;
        }
    }
    ctx->pc = 0x118F94u;
    // 0x118f94: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x118f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x118f98: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x118f98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x118f9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x118f9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x118fa0: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x118fa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x118fa4: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x118fa4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x118fa8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x118fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118fac: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x118facu;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x118fb0: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x118fb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x118fb4: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x118FB4u;
    {
        const bool branch_taken_0x118fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FB4u;
        // 0x118fb8: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118fb4) {
            ctx->pc = 0x1192E0u;
            goto label_1192e0;
        }
    }
    ctx->pc = 0x118FBCu;
    // 0x118fbc: 0x0  nop
    ctx->pc = 0x118fbcu;
    // NOP
label_118fc0:
    // 0x118fc0: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x118fc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x118fc4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x118FC4u;
    {
        const bool branch_taken_0x118fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x118FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FC4u;
        // 0x118fc8: 0x3c023eff  lui         $v0, 0x3EFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118fc4) {
            ctx->pc = 0x118FE8u;
            goto label_118fe8;
        }
    }
    ctx->pc = 0x118FCCu;
    // 0x118fcc: 0x460c6001  sub.s       $f0, $f12, $f12
    ctx->pc = 0x118fccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x118fd0: 0x0  nop
    ctx->pc = 0x118fd0u;
    // NOP
    // 0x118fd4: 0x0  nop
    ctx->pc = 0x118fd4u;
    // NOP
    // 0x118fd8: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x118fd8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
    // 0x118fdc: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x118FDCu;
    {
        const bool branch_taken_0x118fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FDCu;
        // 0x118fe0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118fdc) {
            ctx->pc = 0x1192E4u;
            goto label_1192e4;
        }
    }
    ctx->pc = 0x118FE4u;
    // 0x118fe4: 0x0  nop
    ctx->pc = 0x118fe4u;
    // NOP
label_118fe8:
    // 0x118fe8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x118fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x118fec: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x118fecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x118ff0: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x118FF0u;
    {
        const bool branch_taken_0x118ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FF0u;
        // 0x118ff4: 0x3c0231ff  lui         $v0, 0x31FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12799 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ff0) {
            ctx->pc = 0x119120u;
            goto label_119120;
        }
    }
    ctx->pc = 0x118FF8u;
    // 0x118ff8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x118ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x118ffc: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x118ffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x119000: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x119000u;
    {
        const bool branch_taken_0x119000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x119000) {
            ctx->pc = 0x119004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119000u;
            // 0x119004: 0x460c6502  mul.s       $f20, $f12, $f12 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x119038u;
            goto label_119038;
        }
    }
    ctx->pc = 0x119008u;
    // 0x119008: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x119008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x11900c: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x11900cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x119010: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x119010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119014: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x119014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x119018: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x119018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11901c: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x11901cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x119020: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x119020u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x119024: 0x4500003e  bc1f        . + 4 + (0x3E << 2)
    ctx->pc = 0x119024u;
    {
        const bool branch_taken_0x119024 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x119028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119024u;
        // 0x119028: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119024) {
            ctx->pc = 0x119120u;
            goto label_119120;
        }
    }
    ctx->pc = 0x11902Cu;
    // 0x11902c: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x11902Cu;
    {
        const bool branch_taken_0x11902c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11902Cu;
        // 0x119030: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11902c) {
            ctx->pc = 0x1192E4u;
            goto label_1192e4;
        }
    }
    ctx->pc = 0x119034u;
    // 0x119034: 0x0  nop
    ctx->pc = 0x119034u;
    // NOP
label_119038:
    // 0x119038: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x119038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x11903c: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x11903cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x119040: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x119040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119044: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x119044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x119048: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x119048u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x11904c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x11904cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x119050: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x119050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x119054: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x119054u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x119058: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x119058u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x11905c: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x11905cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x119060: 0x3421c62d  ori         $at, $at, 0xC62D
    ctx->pc = 0x119060u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50733);
    // 0x119064: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x119064u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x119068: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x119068u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x11906c: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x11906cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x119070: 0x34213360  ori         $at, $at, 0x3360
    ctx->pc = 0x119070u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13152);
    // 0x119074: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x119074u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x119078: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x119078u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x11907c: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x11907cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x119080: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x119080u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x119084: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x119084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x119088: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x119088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x11908c: 0x3421572c  ori         $at, $at, 0x572C
    ctx->pc = 0x11908cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22316);
    // 0x119090: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x119090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x119094: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x119094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x119098: 0x3421b08f  ori         $at, $at, 0xB08F
    ctx->pc = 0x119098u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45199);
    // 0x11909c: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x11909cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x1190a0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1190a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x1190a4: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x1190a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x1190a8: 0x3421aaaa  ori         $at, $at, 0xAAAA
    ctx->pc = 0x1190a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43690);
    // 0x1190ac: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x1190acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1190b0: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1190b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1190b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1190b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1190b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1190b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1190bc: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x1190bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x1190c0: 0x3421d138  ori         $at, $at, 0xD138
    ctx->pc = 0x1190c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53560);
    // 0x1190c4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x1190c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1190c8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1190c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1190cc: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1190ccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1190d0: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x1190d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x1190d4: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x1190d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x1190d8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1190d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1190dc: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1190dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1190e0: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x1190e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x1190e4: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x1190e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x1190e8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1190e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1190ec: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1190ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1190f0: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x1190f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x1190f4: 0x46020d80  add.s       $f22, $f1, $f2
    ctx->pc = 0x1190f4u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1190f8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1190f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1190fc: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x1190fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x119100: 0x4600a542  mul.s       $f21, $f20, $f0
    ctx->pc = 0x119100u;
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x119104: 0x0  nop
    ctx->pc = 0x119104u;
    // NOP
    // 0x119108: 0x0  nop
    ctx->pc = 0x119108u;
    // NOP
    // 0x11910c: 0x4616a9c3  div.s       $f7, $f21, $f22
    ctx->pc = 0x11910cu;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[21], ctx->f[22]); }
    // 0x119110: 0x46076002  mul.s       $f0, $f12, $f7
    ctx->pc = 0x119110u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[7]);
    // 0x119114: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x119114u;
    {
        const bool branch_taken_0x119114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119114u;
        // 0x119118: 0x46006000  add.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119114) {
            ctx->pc = 0x1192E0u;
            goto label_1192e0;
        }
    }
    ctx->pc = 0x11911Cu;
    // 0x11911c: 0x0  nop
    ctx->pc = 0x11911cu;
    // NOP
label_119120:
    // 0x119120: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x119120u;
    SET_GPR_U32(ctx, 31, 0x119128u);
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x119120u, 0x119128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119128u;
label_119128:
    // 0x119128: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x119128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11912c: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x11912cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x119130: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x119130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x119134: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x119134u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x119138: 0x460051c1  sub.s       $f7, $f10, $f0
    ctx->pc = 0x119138u;
    ctx->f[7] = FPU_SUB_S(ctx->f[10], ctx->f[0]);
    // 0x11913c: 0x3c013811  lui         $at, 0x3811
    ctx->pc = 0x11913cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14353 << 16));
    // 0x119140: 0x3421ef08  ori         $at, $at, 0xEF08
    ctx->pc = 0x119140u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61192);
    // 0x119144: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x119144u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119148: 0x3c013a4f  lui         $at, 0x3A4F
    ctx->pc = 0x119148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14927 << 16));
    // 0x11914c: 0x34217f04  ori         $at, $at, 0x7F04
    ctx->pc = 0x11914cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32516);
    // 0x119150: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x119150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x119154: 0x3c01bd24  lui         $at, 0xBD24
    ctx->pc = 0x119154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48420 << 16));
    // 0x119158: 0x34211146  ori         $at, $at, 0x1146
    ctx->pc = 0x119158u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4422);
    // 0x11915c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x11915cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x119160: 0x3c013d9d  lui         $at, 0x3D9D
    ctx->pc = 0x119160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15773 << 16));
    // 0x119164: 0x3421c62d  ori         $at, $at, 0xC62D
    ctx->pc = 0x119164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50733);
    // 0x119168: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x119168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11916c: 0x46023d02  mul.s       $f20, $f7, $f2
    ctx->pc = 0x11916cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[7], ctx->f[2]);
    // 0x119170: 0x3c013e4e  lui         $at, 0x3E4E
    ctx->pc = 0x119170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15950 << 16));
    // 0x119174: 0x34210aa8  ori         $at, $at, 0xAA8
    ctx->pc = 0x119174u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2728);
    // 0x119178: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x119178u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x11917c: 0x3c01bf30  lui         $at, 0xBF30
    ctx->pc = 0x11917cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48944 << 16));
    // 0x119180: 0x34213360  ori         $at, $at, 0x3360
    ctx->pc = 0x119180u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13152);
    // 0x119184: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x119184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x119188: 0x3c014001  lui         $at, 0x4001
    ctx->pc = 0x119188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16385 << 16));
    // 0x11918c: 0x3421572c  ori         $at, $at, 0x572C
    ctx->pc = 0x11918cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22316);
    // 0x119190: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x119190u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x119194: 0x3c01bea6  lui         $at, 0xBEA6
    ctx->pc = 0x119194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48806 << 16));
    // 0x119198: 0x3421b08f  ori         $at, $at, 0xB08F
    ctx->pc = 0x119198u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45199);
    // 0x11919c: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x11919cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x1191a0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1191a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1191a4: 0x3c01c019  lui         $at, 0xC019
    ctx->pc = 0x1191a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49177 << 16));
    // 0x1191a8: 0x3421d138  ori         $at, $at, 0xD138
    ctx->pc = 0x1191a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53560);
    // 0x1191ac: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x1191acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1191b0: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1191b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1191b4: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x1191b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x1191b8: 0x3421aaaa  ori         $at, $at, 0xAAAA
    ctx->pc = 0x1191b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43690);
    // 0x1191bc: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x1191bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x1191c0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1191c0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1191c4: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1191c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1191c8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1191c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1191cc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1191ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1191d0: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1191d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1191d4: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x1191d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x1191d8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1191d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1191dc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1191dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1191e0: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1191e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1191e4: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x1191e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x1191e8: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x1191e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x1191ec: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1191ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1191f0: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x1191f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x1191f4: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x1191f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x1191f8: 0x460a0d80  add.s       $f22, $f1, $f10
    ctx->pc = 0x1191f8u;
    ctx->f[22] = FPU_ADD_S(ctx->f[1], ctx->f[10]);
    // 0x1191fc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x1191fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x119200: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x119200u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x119204: 0xc046982  jal         func_11A608
    ctx->pc = 0x119204u;
    SET_GPR_U32(ctx, 31, 0x11920Cu);
    ctx->pc = 0x119208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119204u;
    // 0x119208: 0x4600a542  mul.s       $f21, $f20, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A608u, 0x119204u, 0x11920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11920Cu;
label_11920c:
    // 0x11920c: 0x3c023f79  lui         $v0, 0x3F79
    ctx->pc = 0x11920cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16249 << 16));
    // 0x119210: 0x34429999  ori         $v0, $v0, 0x9999
    ctx->pc = 0x119210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39321);
    // 0x119214: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x119214u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x119218: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x119218u;
    {
        const bool branch_taken_0x119218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119218u;
        // 0x11921c: 0x46000206  mov.s       $f8, $f0 (Delay Slot)
        ctx->f[8] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119218) {
            ctx->pc = 0x119260u;
            goto label_119260;
        }
    }
    ctx->pc = 0x119220u;
    // 0x119220: 0x0  nop
    ctx->pc = 0x119220u;
    // NOP
    // 0x119224: 0x0  nop
    ctx->pc = 0x119224u;
    // NOP
    // 0x119228: 0x4616a9c3  div.s       $f7, $f21, $f22
    ctx->pc = 0x119228u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[7] = FPU_DIV_S(ctx->f[21], ctx->f[22]); }
    // 0x11922c: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x11922cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x119230: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x119230u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x119234: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x119234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119238: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x119238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x11923c: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x11923cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x119240: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x119240u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x119244: 0x46074042  mul.s       $f1, $f8, $f7
    ctx->pc = 0x119244u;
    ctx->f[1] = FPU_MUL_S(ctx->f[8], ctx->f[7]);
    // 0x119248: 0x46014040  add.s       $f1, $f8, $f1
    ctx->pc = 0x119248u;
    ctx->f[1] = FPU_ADD_S(ctx->f[8], ctx->f[1]);
    // 0x11924c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x11924cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x119250: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x119250u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x119254: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x119254u;
    {
        const bool branch_taken_0x119254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119254u;
        // 0x119258: 0x46011501  sub.s       $f20, $f2, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119254) {
            ctx->pc = 0x1192D4u;
            goto label_1192d4;
        }
    }
    ctx->pc = 0x11925Cu;
    // 0x11925c: 0x0  nop
    ctx->pc = 0x11925cu;
    // NOP
label_119260:
    // 0x119260: 0x44024000  mfc1        $v0, $f8
    ctx->pc = 0x119260u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x119264: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x119264u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119268: 0x2402f000  addiu       $v0, $zero, -0x1000
    ctx->pc = 0x119268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x11926c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x11926cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x119270: 0x44833800  mtc1        $v1, $f7
    ctx->pc = 0x119270u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x119274: 0x46073802  mul.s       $f0, $f7, $f7
    ctx->pc = 0x119274u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[7]);
    // 0x119278: 0x3c0133a2  lui         $at, 0x33A2
    ctx->pc = 0x119278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13218 << 16));
    // 0x11927c: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x11927cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x119280: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x119280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x119284: 0x3c013f49  lui         $at, 0x3F49
    ctx->pc = 0x119284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16201 << 16));
    // 0x119288: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x119288u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x11928c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x11928cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x119290: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x119290u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x119294: 0x46074100  add.s       $f4, $f8, $f7
    ctx->pc = 0x119294u;
    ctx->f[4] = FPU_ADD_S(ctx->f[8], ctx->f[7]);
    // 0x119298: 0x0  nop
    ctx->pc = 0x119298u;
    // NOP
    // 0x11929c: 0x0  nop
    ctx->pc = 0x11929cu;
    // NOP
    // 0x1192a0: 0x4616a943  div.s       $f5, $f21, $f22
    ctx->pc = 0x1192a0u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[21], ctx->f[22]); }
    // 0x1192a4: 0x46084040  add.s       $f1, $f8, $f8
    ctx->pc = 0x1192a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[8], ctx->f[8]);
    // 0x1192a8: 0x46073880  add.s       $f2, $f7, $f7
    ctx->pc = 0x1192a8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[7], ctx->f[7]);
    // 0x1192ac: 0x0  nop
    ctx->pc = 0x1192acu;
    // NOP
    // 0x1192b0: 0x0  nop
    ctx->pc = 0x1192b0u;
    // NOP
    // 0x1192b4: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x1192b4u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x1192b8: 0x46023581  sub.s       $f22, $f6, $f2
    ctx->pc = 0x1192b8u;
    ctx->f[22] = FPU_SUB_S(ctx->f[6], ctx->f[2]);
    // 0x1192bc: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x1192bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x1192c0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1192c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1192c4: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x1192c4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x1192c8: 0x46030d41  sub.s       $f21, $f1, $f3
    ctx->pc = 0x1192c8u;
    ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1192cc: 0x4616a801  sub.s       $f0, $f21, $f22
    ctx->pc = 0x1192ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x1192d0: 0x46003501  sub.s       $f20, $f6, $f0
    ctx->pc = 0x1192d0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
label_1192d4:
    // 0x1192d4: 0x1e200002  bgtz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1192D4u;
    {
        const bool branch_taken_0x1192d4 = (GPR_S64(ctx, 17) > 0);
        ctx->pc = 0x1192D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1192D4u;
        // 0x1192d8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1192d4) {
            ctx->pc = 0x1192E0u;
            goto label_1192e0;
        }
    }
    ctx->pc = 0x1192DCu;
    // 0x1192dc: 0x4600a007  neg.s       $f0, $f20
    ctx->pc = 0x1192dcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[20]);
label_1192e0:
    // 0x1192e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1192e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1192e4:
    // 0x1192e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1192e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1192e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1192e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1192ec: 0xc7b60028  lwc1        $f22, 0x28($sp)
    ctx->pc = 0x1192ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1192f0: 0xc7b50020  lwc1        $f21, 0x20($sp)
    ctx->pc = 0x1192f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1192f4: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x1192f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1192f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1192F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1192FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1192F8u;
        // 0x1192fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1192F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119300u;
label_119300:
    // 0x119300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x119300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x119304: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x119304u;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x119308: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x119308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x11930c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x11930cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x119310: 0x44066800  mfc1        $a2, $f13
    ctx->pc = 0x119310u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x119314: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x119314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x119318: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x119318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11931c: 0xc24024  and         $t0, $a2, $v0
    ctx->pc = 0x11931cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x119320: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x119320u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x119324: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x119324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x119328: 0x14c30005  bne         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x119328u;
    {
        const bool branch_taken_0x119328 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x11932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119328u;
        // 0x11932c: 0xa23824  and         $a3, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119328) {
            ctx->pc = 0x119340u;
            goto label_119340;
        }
    }
    ctx->pc = 0x119330u;
    // 0x119330: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x119330u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x119334: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x119334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x119338: 0x80472b0  j           func_11CAC0
    ctx->pc = 0x119338u;
    ctx->pc = 0x11933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119338u;
    // 0x11933c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CAC0u;
    sub_0011CAC0_0x11cac0(rdram, ctx, runtime); return;
    ctx->pc = 0x119340u;
label_119340:
    // 0x119340: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x119340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x119344: 0x62783  sra         $a0, $a2, 30
    ctx->pc = 0x119344u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 6), 30));
    // 0x119348: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x119348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11934c: 0x30840002  andi        $a0, $a0, 0x2
    ctx->pc = 0x11934cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x119350: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x119350u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x119354: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x119354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x119358: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x119358u;
    {
        const bool branch_taken_0x119358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119358u;
        // 0x11935c: 0x648025  or          $s0, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119358) {
            ctx->pc = 0x1193A4u;
            goto label_1193a4;
        }
    }
    ctx->pc = 0x119360u;
    // 0x119360: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x119360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x119364: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x119364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x119368: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x119368u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x11936c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11936cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119370: 0x12020057  beq         $s0, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x119370u;
    {
        const bool branch_taken_0x119370 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x119374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119370u;
        // 0x119374: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119370) {
            ctx->pc = 0x1194D0u;
            goto label_1194d0;
        }
    }
    ctx->pc = 0x119378u;
    // 0x119378: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x119378u;
    {
        const bool branch_taken_0x119378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x119378) {
            ctx->pc = 0x11937Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119378u;
            // 0x11937c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119390u;
            goto label_119390;
        }
    }
    ctx->pc = 0x119380u;
    // 0x119380: 0x6000009  bltz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x119380u;
    {
        const bool branch_taken_0x119380 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x119384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119380u;
        // 0x119384: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119380) {
            ctx->pc = 0x1193A8u;
            goto label_1193a8;
        }
    }
    ctx->pc = 0x119388u;
    // 0x119388: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x119388u;
    {
        const bool branch_taken_0x119388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119388u;
        // 0x11938c: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119388) {
            ctx->pc = 0x1194D0u;
            goto label_1194d0;
        }
    }
    ctx->pc = 0x119390u;
label_119390:
    // 0x119390: 0x3c01c049  lui         $at, 0xC049
    ctx->pc = 0x119390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49225 << 16));
    // 0x119394: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x119394u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x119398: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x119398u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11939c: 0x5202004d  beql        $s0, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x11939Cu;
    {
        const bool branch_taken_0x11939c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x11939c) {
            ctx->pc = 0x1193A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11939Cu;
            // 0x1193a0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1194D4u;
            goto label_1194d4;
        }
    }
    ctx->pc = 0x1193A4u;
label_1193a4:
    // 0x1193a4: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x1193a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
label_1193a8:
    // 0x1193a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1193a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1193ac: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x1193acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1193b0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1193B0u;
    {
        const bool branch_taken_0x1193b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1193B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193B0u;
        // 0x1193b4: 0xe81823  subu        $v1, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1193b0) {
            ctx->pc = 0x1193E0u;
            goto label_1193e0;
        }
    }
    ctx->pc = 0x1193B8u;
    // 0x1193b8: 0x3c01bfc9  lui         $at, 0xBFC9
    ctx->pc = 0x1193b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49097 << 16));
    // 0x1193bc: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x1193bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x1193c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1193c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1193c4: 0x4a00042  bltz        $a1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1193C4u;
    {
        const bool branch_taken_0x1193c4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1193C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193C4u;
        // 0x1193c8: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1193c4) {
            ctx->pc = 0x1194D0u;
            goto label_1194d0;
        }
    }
    ctx->pc = 0x1193CCu;
    // 0x1193cc: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x1193ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x1193d0: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x1193d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x1193d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1193d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1193d8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1193D8u;
    {
        const bool branch_taken_0x1193d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1193DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193D8u;
        // 0x1193dc: 0xdfbf0018  ld          $ra, 0x18($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1193d8) {
            ctx->pc = 0x1194D8u;
            goto label_1194d8;
        }
    }
    ctx->pc = 0x1193E0u;
label_1193e0:
    // 0x1193e0: 0x3c013fc9  lui         $at, 0x3FC9
    ctx->pc = 0x1193e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16329 << 16));
    // 0x1193e4: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x1193e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x1193e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1193e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1193ec: 0x31dc3  sra         $v1, $v1, 23
    ctx->pc = 0x1193ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 23));
    // 0x1193f0: 0x2862003d  slti        $v0, $v1, 0x3D
    ctx->pc = 0x1193f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1193f4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1193F4u;
    {
        const bool branch_taken_0x1193f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1193F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193F4u;
        // 0x1193f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1193f4) {
            ctx->pc = 0x119434u;
            goto label_119434;
        }
    }
    ctx->pc = 0x1193FCu;
    // 0x1193fc: 0x4c10004  bgez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1193FCu;
    {
        const bool branch_taken_0x1193fc = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x119400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1193FCu;
        // 0x119400: 0x2862ffc4  slti        $v0, $v1, -0x3C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967236) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1193fc) {
            ctx->pc = 0x119410u;
            goto label_119410;
        }
    }
    ctx->pc = 0x119404u;
    // 0x119404: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x119404u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x119408: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x119408u;
    {
        const bool branch_taken_0x119408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119408u;
        // 0x11940c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119408) {
            ctx->pc = 0x119434u;
            goto label_119434;
        }
    }
    ctx->pc = 0x119410u;
label_119410:
    // 0x119410: 0x0  nop
    ctx->pc = 0x119410u;
    // NOP
    // 0x119414: 0x0  nop
    ctx->pc = 0x119414u;
    // NOP
    // 0x119418: 0x460d0b03  div.s       $f12, $f1, $f13
    ctx->pc = 0x119418u;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[13]); }
    // 0x11941c: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x11941Cu;
    SET_GPR_U32(ctx, 31, 0x119424u);
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x11941Cu, 0x119424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119424u;
label_119424:
    // 0x119424: 0xc0472b0  jal         func_11CAC0
    ctx->pc = 0x119424u;
    SET_GPR_U32(ctx, 31, 0x11942Cu);
    ctx->pc = 0x119428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119424u;
    // 0x119428: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CAC0u, 0x119424u, 0x11942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11942Cu;
label_11942c:
    // 0x11942c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x11942cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x119430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x119430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_119434:
    // 0x119434: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x119434u;
    {
        const bool branch_taken_0x119434 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x119438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119434u;
        // 0x119438: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119434) {
            ctx->pc = 0x119468u;
            goto label_119468;
        }
    }
    ctx->pc = 0x11943Cu;
    // 0x11943c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11943Cu;
    {
        const bool branch_taken_0x11943c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11943c) {
            ctx->pc = 0x119440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11943Cu;
            // 0x119440: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119458u;
            goto label_119458;
        }
    }
    ctx->pc = 0x119444u;
    // 0x119444: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x119444u;
    {
        const bool branch_taken_0x119444 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x119448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119444u;
        // 0x119448: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119444) {
            ctx->pc = 0x1194D0u;
            goto label_1194d0;
        }
    }
    ctx->pc = 0x11944Cu;
    // 0x11944c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x11944Cu;
    {
        const bool branch_taken_0x11944c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11944c) {
            ctx->pc = 0x1194B0u;
            goto label_1194b0;
        }
    }
    ctx->pc = 0x119454u;
    // 0x119454: 0x0  nop
    ctx->pc = 0x119454u;
    // NOP
label_119458:
    // 0x119458: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x119458u;
    {
        const bool branch_taken_0x119458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x119458) {
            ctx->pc = 0x119488u;
            goto label_119488;
        }
    }
    ctx->pc = 0x119460u;
    // 0x119460: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x119460u;
    {
        const bool branch_taken_0x119460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x119460) {
            ctx->pc = 0x1194B0u;
            goto label_1194b0;
        }
    }
    ctx->pc = 0x119468u;
label_119468:
    // 0x119468: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x119468u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x11946c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x11946cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x119470: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x119470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x119474: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x119474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x119478: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x119478u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11947c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x11947Cu;
    {
        const bool branch_taken_0x11947c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11947Cu;
        // 0x119480: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11947c) {
            ctx->pc = 0x1194D0u;
            goto label_1194d0;
        }
    }
    ctx->pc = 0x119484u;
    // 0x119484: 0x0  nop
    ctx->pc = 0x119484u;
    // NOP
label_119488:
    // 0x119488: 0x3c013422  lui         $at, 0x3422
    ctx->pc = 0x119488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13346 << 16));
    // 0x11948c: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x11948cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x119490: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x119490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119494: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x119494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x119498: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x119498u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x11949c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11949cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1194a0: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1194a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1194a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1194A4u;
    {
        const bool branch_taken_0x1194a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1194A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1194A4u;
        // 0x1194a8: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1194a4) {
            ctx->pc = 0x1194D0u;
            goto label_1194d0;
        }
    }
    ctx->pc = 0x1194ACu;
    // 0x1194ac: 0x0  nop
    ctx->pc = 0x1194acu;
    // NOP
label_1194b0:
    // 0x1194b0: 0x3c013422  lui         $at, 0x3422
    ctx->pc = 0x1194b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13346 << 16));
    // 0x1194b4: 0x34212168  ori         $at, $at, 0x2168
    ctx->pc = 0x1194b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8552);
    // 0x1194b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1194b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1194bc: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x1194bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x1194c0: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x1194c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x1194c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1194c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1194c8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1194c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1194cc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1194ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_1194d0:
    // 0x1194d0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1194d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1194d4:
    // 0x1194d4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1194d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1194d8:
    // 0x1194d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1194D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1194DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1194D8u;
        // 0x1194dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1194D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1194E0u;
label_1194e0:
    // 0x1194e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1194e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1194e4: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x1194e4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x1194e8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1194e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1194ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1194ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1194f0: 0x46006846  mov.s       $f1, $f13
    ctx->pc = 0x1194f0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[13]);
    // 0x1194f4: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x1194f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1194f8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x1194f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x1194fc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1194fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x119500: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x119500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x119504: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x119504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x119508: 0x3c04007f  lui         $a0, 0x7F
    ctx->pc = 0x119508u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)127 << 16));
    // 0x11950c: 0xe23024  and         $a2, $a3, $v0
    ctx->pc = 0x11950cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x119510: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x119510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x119514: 0xa35024  and         $t2, $a1, $v1
    ctx->pc = 0x119514u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x119518: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x119518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11951c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11951Cu;
    {
        const bool branch_taken_0x11951c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11951Cu;
        // 0x119520: 0xaa2826  xor         $a1, $a1, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11951c) {
            ctx->pc = 0x119540u;
            goto label_119540;
        }
    }
    ctx->pc = 0x119524u;
    // 0x119524: 0x460d0002  mul.s       $f0, $f0, $f13
    ctx->pc = 0x119524u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x119528: 0x0  nop
    ctx->pc = 0x119528u;
    // NOP
    // 0x11952c: 0x0  nop
    ctx->pc = 0x11952cu;
    // NOP
    // 0x119530: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x119530u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
    // 0x119534: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x119534u;
    {
        const bool branch_taken_0x119534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x119534) {
            ctx->pc = 0x1196A8u;
            goto label_1196a8;
        }
    }
    ctx->pc = 0x11953Cu;
    // 0x11953c: 0x0  nop
    ctx->pc = 0x11953cu;
    // NOP
label_119540:
    // 0x119540: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x119540u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x119544: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x119544u;
    {
        const bool branch_taken_0x119544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x119544) {
            ctx->pc = 0x1196A8u;
            goto label_1196a8;
        }
    }
    ctx->pc = 0x11954Cu;
    // 0x11954c: 0x10a60030  beq         $a1, $a2, . + 4 + (0x30 << 2)
    ctx->pc = 0x11954Cu;
    {
        const bool branch_taken_0x11954c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x119550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11954Cu;
        // 0x119550: 0x515c3  sra         $v0, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11954c) {
            ctx->pc = 0x119610u;
            goto label_119610;
        }
    }
    ctx->pc = 0x119554u;
    // 0x119554: 0x2448ff81  addiu       $t0, $v0, -0x7F
    ctx->pc = 0x119554u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
    // 0x119558: 0x61dc3  sra         $v1, $a2, 23
    ctx->pc = 0x119558u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 23));
    // 0x11955c: 0x2902ff82  slti        $v0, $t0, -0x7E
    ctx->pc = 0x11955cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4294967170) ? 1 : 0);
    // 0x119560: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x119560u;
    {
        const bool branch_taken_0x119560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119560u;
        // 0x119564: 0x2467ff81  addiu       $a3, $v1, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119560) {
            ctx->pc = 0x119578u;
            goto label_119578;
        }
    }
    ctx->pc = 0x119568u;
    // 0x119568: 0xa41824  and         $v1, $a1, $a0
    ctx->pc = 0x119568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x11956c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x11956cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x119570: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x119570u;
    {
        const bool branch_taken_0x119570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119570u;
        // 0x119574: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119570) {
            ctx->pc = 0x119584u;
            goto label_119584;
        }
    }
    ctx->pc = 0x119578u;
label_119578:
    // 0x119578: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x119578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x11957c: 0x482023  subu        $a0, $v0, $t0
    ctx->pc = 0x11957cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x119580: 0x852804  sllv        $a1, $a1, $a0
    ctx->pc = 0x119580u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
label_119584:
    // 0x119584: 0x28e9ff82  slti        $t1, $a3, -0x7E
    ctx->pc = 0x119584u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967170) ? 1 : 0);
    // 0x119588: 0x15200007  bnez        $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x119588u;
    {
        const bool branch_taken_0x119588 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x11958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119588u;
        // 0x11958c: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119588) {
            ctx->pc = 0x1195A8u;
            goto label_1195a8;
        }
    }
    ctx->pc = 0x119590u;
    // 0x119590: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x119590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x119594: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x119594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x119598: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x119598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11959c: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x11959cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1195a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1195A0u;
    {
        const bool branch_taken_0x1195a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1195A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1195A0u;
        // 0x1195a4: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1195a0) {
            ctx->pc = 0x1195B0u;
            goto label_1195b0;
        }
    }
    ctx->pc = 0x1195A8u;
label_1195a8:
    // 0x1195a8: 0x472023  subu        $a0, $v0, $a3
    ctx->pc = 0x1195a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1195ac: 0x863004  sllv        $a2, $a2, $a0
    ctx->pc = 0x1195acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 4) & 0x1F));
label_1195b0:
    // 0x1195b0: 0x1072023  subu        $a0, $t0, $a3
    ctx->pc = 0x1195b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1195b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1195b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1195b8:
    // 0x1195b8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1195b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1195bc: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1195BCu;
    {
        const bool branch_taken_0x1195bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1195C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1195BCu;
        // 0x1195c0: 0xa61823  subu        $v1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1195bc) {
            ctx->pc = 0x119600u;
            goto label_119600;
        }
    }
    ctx->pc = 0x1195C4u;
    // 0x1195c4: 0x0  nop
    ctx->pc = 0x1195c4u;
    // NOP
    // 0x1195c8: 0x0  nop
    ctx->pc = 0x1195c8u;
    // NOP
    // 0x1195cc: 0x0  nop
    ctx->pc = 0x1195ccu;
    // NOP
    // 0x1195d0: 0x0  nop
    ctx->pc = 0x1195d0u;
    // NOP
    // 0x1195d4: 0x460fff8  bltz        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1195D4u;
    {
        const bool branch_taken_0x1195d4 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1195D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1195D4u;
        // 0x1195d8: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1195d4) {
            ctx->pc = 0x1195B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1195b8;
        }
    }
    ctx->pc = 0x1195DCu;
    // 0x1195dc: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1195DCu;
    {
        const bool branch_taken_0x1195dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1195dc) {
            ctx->pc = 0x1195E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1195DCu;
            // 0x1195e0: 0xa17c2  srl         $v0, $t2, 31 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 10), 31));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119614u;
            goto label_119614;
        }
    }
    ctx->pc = 0x1195E4u;
    // 0x1195e4: 0x0  nop
    ctx->pc = 0x1195e4u;
    // NOP
    // 0x1195e8: 0x0  nop
    ctx->pc = 0x1195e8u;
    // NOP
    // 0x1195ec: 0x0  nop
    ctx->pc = 0x1195ecu;
    // NOP
    // 0x1195f0: 0x0  nop
    ctx->pc = 0x1195f0u;
    // NOP
    // 0x1195f4: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1195F4u;
    {
        const bool branch_taken_0x1195f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1195F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1195F4u;
        // 0x1195f8: 0x32840  sll         $a1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1195f4) {
            ctx->pc = 0x1195B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1195b8;
        }
    }
    ctx->pc = 0x1195FCu;
    // 0x1195fc: 0x0  nop
    ctx->pc = 0x1195fcu;
    // NOP
label_119600:
    // 0x119600: 0x28620000  slti        $v0, $v1, 0x0
    ctx->pc = 0x119600u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x119604: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x119604u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x119608: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x119608u;
    {
        const bool branch_taken_0x119608 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119608u;
        // 0x11960c: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119608) {
            ctx->pc = 0x119630u;
            goto label_119630;
        }
    }
    ctx->pc = 0x119610u;
label_119610:
    // 0x119610: 0xa17c2  srl         $v0, $t2, 31
    ctx->pc = 0x119610u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 10), 31));
label_119614:
    // 0x119614: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x119614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x119618: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x119618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x11961c: 0x220821  addu        $at, $at, $v0
    ctx->pc = 0x11961cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
    // 0x119620: 0xc4207780  lwc1        $f0, 0x7780($at)
    ctx->pc = 0x119620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 30592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119624: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x119624u;
    {
        const bool branch_taken_0x119624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x119624) {
            ctx->pc = 0x1196A8u;
            goto label_1196a8;
        }
    }
    ctx->pc = 0x11962Cu;
    // 0x11962c: 0x0  nop
    ctx->pc = 0x11962cu;
    // NOP
label_119630:
    // 0x119630: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x119630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x119634: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x119634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x119638: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x119638u;
    {
        const bool branch_taken_0x119638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x119638) {
            ctx->pc = 0x119668u;
            goto label_119668;
        }
    }
    ctx->pc = 0x119640u;
    // 0x119640: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x119640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x119644: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x119644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_119648:
    // 0x119648: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x119648u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x11964c: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x11964cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x119650: 0x0  nop
    ctx->pc = 0x119650u;
    // NOP
    // 0x119654: 0x0  nop
    ctx->pc = 0x119654u;
    // NOP
    // 0x119658: 0x0  nop
    ctx->pc = 0x119658u;
    // NOP
    // 0x11965c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11965Cu;
    {
        const bool branch_taken_0x11965c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11965Cu;
        // 0x119660: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11965c) {
            ctx->pc = 0x119648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119648;
        }
    }
    ctx->pc = 0x119664u;
    // 0x119664: 0x28e9ff82  slti        $t1, $a3, -0x7E
    ctx->pc = 0x119664u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967170) ? 1 : 0);
label_119668:
    // 0x119668: 0x1520000b  bnez        $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x119668u;
    {
        const bool branch_taken_0x119668 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x11966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119668u;
        // 0x11966c: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119668) {
            ctx->pc = 0x119698u;
            goto label_119698;
        }
    }
    ctx->pc = 0x119670u;
    // 0x119670: 0x24e3007f  addiu       $v1, $a3, 0x7F
    ctx->pc = 0x119670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 127));
    // 0x119674: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x119674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x119678: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x119678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11967c: 0x31dc0  sll         $v1, $v1, 23
    ctx->pc = 0x11967cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 23));
    // 0x119680: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x119680u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x119684: 0xaa2825  or          $a1, $a1, $t2
    ctx->pc = 0x119684u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 10));
    // 0x119688: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x119688u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11968c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11968Cu;
    {
        const bool branch_taken_0x11968c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11968c) {
            ctx->pc = 0x1196A8u;
            goto label_1196a8;
        }
    }
    ctx->pc = 0x119694u;
    // 0x119694: 0x0  nop
    ctx->pc = 0x119694u;
    // NOP
label_119698:
    // 0x119698: 0x472023  subu        $a0, $v0, $a3
    ctx->pc = 0x119698u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x11969c: 0x852807  srav        $a1, $a1, $a0
    ctx->pc = 0x11969cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x1196a0: 0xaa2825  or          $a1, $a1, $t2
    ctx->pc = 0x1196a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 10));
    // 0x1196a4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1196a4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1196a8:
    // 0x1196a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1196A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1196ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1196A8u;
        // 0x1196ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1196A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1196B0u;
}
