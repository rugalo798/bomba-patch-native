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

// Function: sub_003181F0
// Address: 0x3181f0 - 0x318680
void sub_003181F0_0x3181f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003181F0_0x3181f0");
#endif

    switch (ctx->pc) {
        case 0x318240u: goto label_318240;
        case 0x318248u: goto label_318248;
        case 0x318250u: goto label_318250;
        case 0x31825cu: goto label_31825c;
        case 0x31826cu: goto label_31826c;
        case 0x3182bcu: goto label_3182bc;
        case 0x3182d0u: goto label_3182d0;
        case 0x31830cu: goto label_31830c;
        case 0x318314u: goto label_318314;
        case 0x31831cu: goto label_31831c;
        case 0x31832cu: goto label_31832c;
        case 0x318358u: goto label_318358;
        case 0x31835cu: goto label_31835c;
        case 0x318390u: goto label_318390;
        case 0x318398u: goto label_318398;
        case 0x3183a4u: goto label_3183a4;
        case 0x3183b0u: goto label_3183b0;
        case 0x3183c8u: goto label_3183c8;
        case 0x3183e4u: goto label_3183e4;
        case 0x3183f0u: goto label_3183f0;
        case 0x318400u: goto label_318400;
        case 0x318418u: goto label_318418;
        case 0x318434u: goto label_318434;
        case 0x318440u: goto label_318440;
        case 0x318450u: goto label_318450;
        case 0x318468u: goto label_318468;
        case 0x31849cu: goto label_31849c;
        case 0x3184b0u: goto label_3184b0;
        case 0x3184c4u: goto label_3184c4;
        case 0x3184d8u: goto label_3184d8;
        case 0x3184dcu: goto label_3184dc;
        case 0x318500u: goto label_318500;
        case 0x318514u: goto label_318514;
        case 0x318528u: goto label_318528;
        case 0x318540u: goto label_318540;
        case 0x318550u: goto label_318550;
        case 0x318594u: goto label_318594;
        case 0x3185ccu: goto label_3185cc;
        case 0x3185f0u: goto label_3185f0;
        case 0x318630u: goto label_318630;
        case 0x318648u: goto label_318648;
        default: break;
    }

    ctx->pc = 0x3181f0u;

    // 0x3181f0: 0x27bdfd80  addiu       $sp, $sp, -0x280
    ctx->pc = 0x3181f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966656));
    // 0x3181f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3181f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x3181f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3181f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x3181fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3181fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x318200: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x318200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x318204: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x318204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x318208: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x318208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31820c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x31820cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318210: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x318210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x318214: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x318214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x318218: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x318218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31821c: 0x12a0005e  beqz        $s5, . + 4 + (0x5E << 2)
    ctx->pc = 0x31821Cu;
    {
        const bool branch_taken_0x31821c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x318220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31821Cu;
        // 0x318220: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31821c) {
            ctx->pc = 0x318398u;
            goto label_318398;
        }
    }
    ctx->pc = 0x318224u;
    // 0x318224: 0x8ea30044  lw          $v1, 0x44($s5)
    ctx->pc = 0x318224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    // 0x318228: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x318228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x31822c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x31822cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x318230: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x318230u;
    {
        const bool branch_taken_0x318230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x318230) {
            ctx->pc = 0x318240u;
            goto label_318240;
        }
    }
    ctx->pc = 0x318238u;
    // 0x318238: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x318238u;
    {
        const bool branch_taken_0x318238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318238u;
        // 0x31823c: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318238) {
            ctx->pc = 0x318248u;
            goto label_318248;
        }
    }
    ctx->pc = 0x318240u;
label_318240:
    // 0x318240: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x318240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x318244: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x318244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_318248:
    // 0x318248: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x318248u;
    SET_GPR_U32(ctx, 31, 0x318250u);
    ctx->pc = 0x31824Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318248u;
    // 0x31824c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x318248u, 0x318250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318250u;
label_318250:
    // 0x318250: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x318250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318254: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x318254u;
    SET_GPR_U32(ctx, 31, 0x31825Cu);
    ctx->pc = 0x318258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318254u;
    // 0x318258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x318254u, 0x31825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31825Cu;
label_31825c:
    // 0x31825c: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x31825cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x318260: 0x27a601f0  addiu       $a2, $sp, 0x1F0
    ctx->pc = 0x318260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x318264: 0x24e7a2d0  addiu       $a3, $a3, -0x5D30
    ctx->pc = 0x318264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943440));
    // 0x318268: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x318268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_31826c:
    // 0x31826c: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x31826cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x318270: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x318270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x318274: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x318274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x318278: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x318278u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x31827c: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x31827cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x318280: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x318280u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x318284: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x318284u;
    {
        const bool branch_taken_0x318284 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x318288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318284u;
        // 0x318288: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318284) {
            ctx->pc = 0x31826Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31826c;
        }
    }
    ctx->pc = 0x31828Cu;
    // 0x31828c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x31828cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x318290: 0x3c12005d  lui         $s2, 0x5D
    ctx->pc = 0x318290u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)93 << 16));
    // 0x318294: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x318294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x318298: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x318298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x31829c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x31829cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x3182a0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x3182a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x3182a4: 0x9442cc4c  lhu         $v0, -0x33B4($v0)
    ctx->pc = 0x3182a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294954060)));
    // 0x3182a8: 0x8c7001f0  lw          $s0, 0x1F0($v1)
    ctx->pc = 0x3182a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 496)));
    // 0x3182ac: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x3182ACu;
    {
        const bool branch_taken_0x3182ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3182B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3182ACu;
        // 0x3182b0: 0x2652bc00  addiu       $s2, $s2, -0x4400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294949888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3182ac) {
            ctx->pc = 0x3183A4u;
            goto label_3183a4;
        }
    }
    ctx->pc = 0x3182B4u;
    // 0x3182b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3182b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3182b8: 0xae421044  sw          $v0, 0x1044($s2)
    ctx->pc = 0x3182b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4164), GPR_U32(ctx, 2));
label_3182bc:
    // 0x3182bc: 0x9642104e  lhu         $v0, 0x104E($s2)
    ctx->pc = 0x3182bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4174)));
    // 0x3182c0: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x3182C0u;
    {
        const bool branch_taken_0x3182c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3182c0) {
            ctx->pc = 0x3183F0u;
            goto label_3183f0;
        }
    }
    ctx->pc = 0x3182C8u;
    // 0x3182c8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3182c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3182cc: 0xae421048  sw          $v0, 0x1048($s2)
    ctx->pc = 0x3182ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4168), GPR_U32(ctx, 2));
label_3182d0:
    // 0x3182d0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x3182d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x3182d4: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x3182d4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x3182d8: 0x345e1cd9  ori         $fp, $v0, 0x1CD9
    ctx->pc = 0x3182d8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7385);
    // 0x3182dc: 0x3c170057  lui         $s7, 0x57
    ctx->pc = 0x3182dcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)87 << 16));
    // 0x3182e0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x3182e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x3182e4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x3182e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3182e8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x3182e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3182ec: 0x267315b0  addiu       $s3, $s3, 0x15B0
    ctx->pc = 0x3182ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5552));
    // 0x3182f0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x3182f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x3182f4: 0x26f72380  addiu       $s7, $s7, 0x2380
    ctx->pc = 0x3182f4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 9088));
    // 0x3182f8: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x3182f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x3182fc: 0x24620160  addiu       $v0, $v1, 0x160
    ctx->pc = 0x3182fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 352));
    // 0x318300: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x318300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x318304: 0x246200d4  addiu       $v0, $v1, 0xD4
    ctx->pc = 0x318304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 212));
    // 0x318308: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x318308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_31830c:
    // 0x31830c: 0xc09117c  jal         func_2445F0
    ctx->pc = 0x31830Cu;
    SET_GPR_U32(ctx, 31, 0x318314u);
    ctx->pc = 0x318310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31830Cu;
    // 0x318310: 0x96640000  lhu         $a0, 0x0($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F0u, 0x31830Cu, 0x318314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318314u;
label_318314:
    // 0x318314: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x318314u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318318: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x318318u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_31831c:
    // 0x31831c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31831cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x318320: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x318320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x318324: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x318324u;
    SET_GPR_U32(ctx, 31, 0x31832Cu);
    ctx->pc = 0x318328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318324u;
    // 0x318328: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x318324u, 0x31832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31832Cu;
label_31832c:
    // 0x31832c: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x31832cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x318330: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x318330u;
    {
        const bool branch_taken_0x318330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x318330) {
            ctx->pc = 0x318358u;
            goto label_318358;
        }
    }
    ctx->pc = 0x318338u;
    // 0x318338: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x318338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31833c: 0x12230040  beq         $s1, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x31833Cu;
    {
        const bool branch_taken_0x31833c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x31833c) {
            ctx->pc = 0x318440u;
            goto label_318440;
        }
    }
    ctx->pc = 0x318344u;
    // 0x318344: 0x29e2021  addu        $a0, $s4, $fp
    ctx->pc = 0x318344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 30)));
    // 0x318348: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x318348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x31834c: 0xae440000  sw          $a0, 0x0($s2)
    ctx->pc = 0x31834cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
    // 0x318350: 0xae440004  sw          $a0, 0x4($s2)
    ctx->pc = 0x318350u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
    // 0x318354: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x318354u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_318358:
    // 0x318358: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x318358u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_31835c:
    // 0x31835c: 0x2a830020  slti        $v1, $s4, 0x20
    ctx->pc = 0x31835cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x318360: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x318360u;
    {
        const bool branch_taken_0x318360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x318364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318360u;
        // 0x318364: 0x26520348  addiu       $s2, $s2, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318360) {
            ctx->pc = 0x31831Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31831c;
        }
    }
    ctx->pc = 0x318368u;
    // 0x318368: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x318368u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x31836c: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x31836cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x318370: 0x2ac30002  slti        $v1, $s6, 0x2
    ctx->pc = 0x318370u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x318374: 0x26f76900  addiu       $s7, $s7, 0x6900
    ctx->pc = 0x318374u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 26880));
    // 0x318378: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x318378u;
    {
        const bool branch_taken_0x318378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318378u;
        // 0x31837c: 0x27de0020  addiu       $fp, $fp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318378) {
            ctx->pc = 0x31830Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31830c;
        }
    }
    ctx->pc = 0x318380u;
    // 0x318380: 0x12a000b1  beqz        $s5, . + 4 + (0xB1 << 2)
    ctx->pc = 0x318380u;
    {
        const bool branch_taken_0x318380 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x318380) {
            ctx->pc = 0x318648u;
            goto label_318648;
        }
    }
    ctx->pc = 0x318388u;
    // 0x318388: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x318388u;
    SET_GPR_U32(ctx, 31, 0x318390u);
    ctx->pc = 0x31838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318388u;
    // 0x31838c: 0x8ea40044  lw          $a0, 0x44($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x318388u, 0x318390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318390u;
label_318390:
    // 0x318390: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x318390u;
    {
        const bool branch_taken_0x318390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318390u;
        // 0x318394: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318390) {
            ctx->pc = 0x31864Cu;
            goto label_31864c;
        }
    }
    ctx->pc = 0x318398u;
label_318398:
    // 0x318398: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x318398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31839c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x31839Cu;
    {
        const bool branch_taken_0x31839c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3183A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31839Cu;
        // 0x3183a0: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31839c) {
            ctx->pc = 0x318248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318248;
        }
    }
    ctx->pc = 0x3183A4u;
label_3183a4:
    // 0x3183a4: 0x8e451050  lw          $a1, 0x1050($s2)
    ctx->pc = 0x3183a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4176)));
    // 0x3183a8: 0xc086804  jal         func_21A010
    ctx->pc = 0x3183A8u;
    SET_GPR_U32(ctx, 31, 0x3183B0u);
    ctx->pc = 0x3183ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3183A8u;
    // 0x3183ac: 0x9644104c  lhu         $a0, 0x104C($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A010u, 0x3183A8u, 0x3183B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3183B0u;
label_3183b0:
    // 0x3183b0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3183b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x3183b4: 0x3402cdcd  ori         $v0, $zero, 0xCDCD
    ctx->pc = 0x3183b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52685);
    // 0x3183b8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3183B8u;
    {
        const bool branch_taken_0x3183b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3183b8) {
            ctx->pc = 0x3183C8u;
            goto label_3183c8;
        }
    }
    ctx->pc = 0x3183C0u;
    // 0x3183c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3183C0u;
    {
        const bool branch_taken_0x3183c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3183C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3183C0u;
        // 0x3183c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3183c0) {
            ctx->pc = 0x3183D4u;
            goto label_3183d4;
        }
    }
    ctx->pc = 0x3183C8u;
label_3183c8:
    // 0x3183c8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x3183c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x3183cc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x3183ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x3183d0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3183d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3183d4:
    // 0x3183d4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3183D4u;
    {
        const bool branch_taken_0x3183d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x3183d4) {
            ctx->pc = 0x3183E4u;
            goto label_3183e4;
        }
    }
    ctx->pc = 0x3183DCu;
    // 0x3183dc: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x3183DCu;
    {
        const bool branch_taken_0x3183dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3183E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3183DCu;
        // 0x3183e0: 0xae421044  sw          $v0, 0x1044($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3183dc) {
            ctx->pc = 0x3182BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3182bc;
        }
    }
    ctx->pc = 0x3183E4u;
label_3183e4:
    // 0x3183e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3183e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3183e8: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x3183E8u;
    {
        const bool branch_taken_0x3183e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3183ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3183E8u;
        // 0x3183ec: 0xae421044  sw          $v0, 0x1044($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3183e8) {
            ctx->pc = 0x3182BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3182bc;
        }
    }
    ctx->pc = 0x3183F0u;
label_3183f0:
    // 0x3183f0: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x3183f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x3183f4: 0x9444cc4e  lhu         $a0, -0x33B2($v0)
    ctx->pc = 0x3183f4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5CCC4Eu));
    // 0x3183f8: 0xc086804  jal         func_21A010
    ctx->pc = 0x3183F8u;
    SET_GPR_U32(ctx, 31, 0x318400u);
    ctx->pc = 0x3183FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3183F8u;
    // 0x3183fc: 0x8e451050  lw          $a1, 0x1050($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A010u, 0x3183F8u, 0x318400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318400u;
label_318400:
    // 0x318400: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x318400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x318404: 0x3402cdcd  ori         $v0, $zero, 0xCDCD
    ctx->pc = 0x318404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52685);
    // 0x318408: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x318408u;
    {
        const bool branch_taken_0x318408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x318408) {
            ctx->pc = 0x318418u;
            goto label_318418;
        }
    }
    ctx->pc = 0x318410u;
    // 0x318410: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x318410u;
    {
        const bool branch_taken_0x318410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318410u;
        // 0x318414: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318410) {
            ctx->pc = 0x318424u;
            goto label_318424;
        }
    }
    ctx->pc = 0x318418u;
label_318418:
    // 0x318418: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x318418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x31841c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x31841cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x318420: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x318420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_318424:
    // 0x318424: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x318424u;
    {
        const bool branch_taken_0x318424 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x318424) {
            ctx->pc = 0x318434u;
            goto label_318434;
        }
    }
    ctx->pc = 0x31842Cu;
    // 0x31842c: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x31842Cu;
    {
        const bool branch_taken_0x31842c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31842Cu;
        // 0x318430: 0xae421048  sw          $v0, 0x1048($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31842c) {
            ctx->pc = 0x3182D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3182d0;
        }
    }
    ctx->pc = 0x318434u;
label_318434:
    // 0x318434: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x318434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x318438: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x318438u;
    {
        const bool branch_taken_0x318438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318438u;
        // 0x31843c: 0xae421048  sw          $v0, 0x1048($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318438) {
            ctx->pc = 0x3182D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3182d0;
        }
    }
    ctx->pc = 0x318440u;
label_318440:
    // 0x318440: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x318440u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x318444: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x318444u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x318448: 0xc0867e8  jal         func_219FA0
    ctx->pc = 0x318448u;
    SET_GPR_U32(ctx, 31, 0x318450u);
    ctx->pc = 0x31844Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318448u;
    // 0x31844c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219FA0u, 0x318448u, 0x318450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318450u;
label_318450:
    // 0x318450: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x318450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x318454: 0x3403cdcd  ori         $v1, $zero, 0xCDCD
    ctx->pc = 0x318454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52685);
    // 0x318458: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x318458u;
    {
        const bool branch_taken_0x318458 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x318458) {
            ctx->pc = 0x318468u;
            goto label_318468;
        }
    }
    ctx->pc = 0x318460u;
    // 0x318460: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x318460u;
    {
        const bool branch_taken_0x318460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318460u;
        // 0x318464: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318460) {
            ctx->pc = 0x318474u;
            goto label_318474;
        }
    }
    ctx->pc = 0x318468u;
label_318468:
    // 0x318468: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x318468u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x31846c: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x31846cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x318470: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x318470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_318474:
    // 0x318474: 0x10900032  beq         $a0, $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x318474u;
    {
        const bool branch_taken_0x318474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x318474) {
            ctx->pc = 0x318540u;
            goto label_318540;
        }
    }
    ctx->pc = 0x31847Cu;
    // 0x31847c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x31847cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x318480: 0x1083ffb5  beq         $a0, $v1, . + 4 + (-0x4B << 2)
    ctx->pc = 0x318480u;
    {
        const bool branch_taken_0x318480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x318480) {
            ctx->pc = 0x318358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318358;
        }
    }
    ctx->pc = 0x318488u;
    // 0x318488: 0x8ea30044  lw          $v1, 0x44($s5)
    ctx->pc = 0x318488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    // 0x31848c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x31848cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x318490: 0x8c660040  lw          $a2, 0x40($v1)
    ctx->pc = 0x318490u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x318494: 0x10c0ffb0  beqz        $a2, . + 4 + (-0x50 << 2)
    ctx->pc = 0x318494u;
    {
        const bool branch_taken_0x318494 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x318498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318494u;
        // 0x318498: 0x24650040  addiu       $a1, $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318494) {
            ctx->pc = 0x318358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318358;
        }
    }
    ctx->pc = 0x31849Cu;
label_31849c:
    // 0x31849c: 0x14c40022  bne         $a2, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x31849Cu;
    {
        const bool branch_taken_0x31849c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x31849c) {
            ctx->pc = 0x318528u;
            goto label_318528;
        }
    }
    ctx->pc = 0x3184A4u;
    // 0x3184a4: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3184a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3184a8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3184a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3184ac: 0x24e73588  addiu       $a3, $a3, 0x3588
    ctx->pc = 0x3184acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13704));
label_3184b0:
    // 0x3184b0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x3184b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3184b4: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3184B4u;
    {
        const bool branch_taken_0x3184b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x3184b4) {
            ctx->pc = 0x3184C4u;
            goto label_3184c4;
        }
    }
    ctx->pc = 0x3184BCu;
    // 0x3184bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3184BCu;
    {
        const bool branch_taken_0x3184bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3184C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3184BCu;
        // 0x3184c0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3184bc) {
            ctx->pc = 0x3184D0u;
            goto label_3184d0;
        }
    }
    ctx->pc = 0x3184C4u;
label_3184c4:
    // 0x3184c4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3184c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3184c8: 0x1120fff9  beqz        $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3184C8u;
    {
        const bool branch_taken_0x3184c8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x3184CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3184C8u;
        // 0x3184cc: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3184c8) {
            ctx->pc = 0x3184B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3184b0;
        }
    }
    ctx->pc = 0x3184D0u;
label_3184d0:
    // 0x3184d0: 0x1500003e  bnez        $t0, . + 4 + (0x3E << 2)
    ctx->pc = 0x3184D0u;
    {
        const bool branch_taken_0x3184d0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x3184d0) {
            ctx->pc = 0x3185CCu;
            goto label_3185cc;
        }
    }
    ctx->pc = 0x3184D8u;
label_3184d8:
    // 0x3184d8: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x3184d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3184dc:
    // 0x3184dc: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x3184dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x3184e0: 0x346443c9  ori         $a0, $v1, 0x43C9
    ctx->pc = 0x3184e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17353);
    // 0x3184e4: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3184E4u;
    {
        const bool branch_taken_0x3184e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x3184e4) {
            ctx->pc = 0x318500u;
            goto label_318500;
        }
    }
    ctx->pc = 0x3184ECu;
    // 0x3184ec: 0x346343cb  ori         $v1, $v1, 0x43CB
    ctx->pc = 0x3184ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17355);
    // 0x3184f0: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3184F0u;
    {
        const bool branch_taken_0x3184f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x3184f0) {
            ctx->pc = 0x318500u;
            goto label_318500;
        }
    }
    ctx->pc = 0x3184F8u;
    // 0x3184f8: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x3184F8u;
    {
        const bool branch_taken_0x3184f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3184FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3184F8u;
        // 0x3184fc: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3184f8) {
            ctx->pc = 0x31835Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31835c;
        }
    }
    ctx->pc = 0x318500u;
label_318500:
    // 0x318500: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x318500u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x318504: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x318504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x318508: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x318508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31850c: 0xc0864e0  jal         func_219380
    ctx->pc = 0x31850Cu;
    SET_GPR_U32(ctx, 31, 0x318514u);
    ctx->pc = 0x318510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31850Cu;
    // 0x318510: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219380u, 0x31850Cu, 0x318514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318514u;
label_318514:
    // 0x318514: 0x1040ff90  beqz        $v0, . + 4 + (-0x70 << 2)
    ctx->pc = 0x318514u;
    {
        const bool branch_taken_0x318514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x318514) {
            ctx->pc = 0x318358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318358;
        }
    }
    ctx->pc = 0x31851Cu;
    // 0x31851c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x31851cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x318520: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x318520u;
    {
        const bool branch_taken_0x318520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318520u;
        // 0x318524: 0xae430008  sw          $v1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318520) {
            ctx->pc = 0x318358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318358;
        }
    }
    ctx->pc = 0x318528u;
label_318528:
    // 0x318528: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x318528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x31852c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x31852cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x318530: 0x14c0ffda  bnez        $a2, . + 4 + (-0x26 << 2)
    ctx->pc = 0x318530u;
    {
        const bool branch_taken_0x318530 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x318530) {
            ctx->pc = 0x31849Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31849c;
        }
    }
    ctx->pc = 0x318538u;
    // 0x318538: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x318538u;
    {
        const bool branch_taken_0x318538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x318538) {
            ctx->pc = 0x318358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318358;
        }
    }
    ctx->pc = 0x318540u;
label_318540:
    // 0x318540: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x318540u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x318544: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x318544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x318548: 0x24e7a2d0  addiu       $a3, $a3, -0x5D30
    ctx->pc = 0x318548u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943440));
    // 0x31854c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x31854cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_318550:
    // 0x318550: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x318550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x318554: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x318554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x318558: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x318558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x31855c: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x31855cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x318560: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x318560u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x318564: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x318564u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x318568: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x318568u;
    {
        const bool branch_taken_0x318568 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x31856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318568u;
        // 0x31856c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318568) {
            ctx->pc = 0x318550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318550;
        }
    }
    ctx->pc = 0x318570u;
    // 0x318570: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x318570u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x318574: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x318574u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x318578: 0x92440010  lbu         $a0, 0x10($s2)
    ctx->pc = 0x318578u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x31857c: 0x24e7a2d0  addiu       $a3, $a3, -0x5D30
    ctx->pc = 0x31857cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943440));
    // 0x318580: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x318580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x318584: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x318584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x318588: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x318588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31858c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x31858cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x318590: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x318590u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_318594:
    // 0x318594: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x318594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x318598: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x318598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x31859c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x31859cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x3185a0: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x3185a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x3185a4: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x3185a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x3185a8: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x3185a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x3185ac: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3185ACu;
    {
        const bool branch_taken_0x3185ac = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x3185B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3185ACu;
        // 0x3185b0: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3185ac) {
            ctx->pc = 0x318594u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318594;
        }
    }
    ctx->pc = 0x3185B4u;
    // 0x3185b4: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x3185b4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3185b8: 0x92440010  lbu         $a0, 0x10($s2)
    ctx->pc = 0x3185b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3185bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x3185bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3185c0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x3185c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3185c4: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x3185C4u;
    {
        const bool branch_taken_0x3185c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3185C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3185C4u;
        // 0x3185c8: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3185c4) {
            ctx->pc = 0x318358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_318358;
        }
    }
    ctx->pc = 0x3185CCu;
label_3185cc:
    // 0x3185cc: 0xae460000  sw          $a2, 0x0($s2)
    ctx->pc = 0x3185ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
    // 0x3185d0: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3185d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x3185d4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x3185d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3185d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3185d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3185dc: 0x24e73410  addiu       $a3, $a3, 0x3410
    ctx->pc = 0x3185dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13328));
    // 0x3185e0: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x3185e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x3185e4: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x3185e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x3185e8: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x3185e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x3185ec: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x3185ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3185f0:
    // 0x3185f0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x3185f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3185f4: 0x1465000e  bne         $v1, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x3185F4u;
    {
        const bool branch_taken_0x3185f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x3185f4) {
            ctx->pc = 0x318630u;
            goto label_318630;
        }
    }
    ctx->pc = 0x3185FCu;
    // 0x3185fc: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x3185fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x318600: 0x96430046  lhu         $v1, 0x46($s2)
    ctx->pc = 0x318600u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x318604: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x318604u;
    {
        const bool branch_taken_0x318604 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x318604) {
            ctx->pc = 0x318630u;
            goto label_318630;
        }
    }
    ctx->pc = 0x31860Cu;
    // 0x31860c: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x31860cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x318610: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x318610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x318614: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x318614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x318618: 0x24633410  addiu       $v1, $v1, 0x3410
    ctx->pc = 0x318618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13328));
    // 0x31861c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x31861cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x318620: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x318620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x318624: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x318624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x318628: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x318628u;
    {
        const bool branch_taken_0x318628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318628u;
        // 0x31862c: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318628) {
            ctx->pc = 0x3184D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3184d8;
        }
    }
    ctx->pc = 0x318630u;
label_318630:
    // 0x318630: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x318630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x318634: 0x2cc3001f  sltiu       $v1, $a2, 0x1F
    ctx->pc = 0x318634u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x318638: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x318638u;
    {
        const bool branch_taken_0x318638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318638u;
        // 0x31863c: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318638) {
            ctx->pc = 0x3185F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3185f0;
        }
    }
    ctx->pc = 0x318640u;
    // 0x318640: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x318640u;
    {
        const bool branch_taken_0x318640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x318644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318640u;
        // 0x318644: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318640) {
            ctx->pc = 0x3184DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3184dc;
        }
    }
    ctx->pc = 0x318648u;
label_318648:
    // 0x318648: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x318648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_31864c:
    // 0x31864c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x31864cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x318650: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x318650u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x318654: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x318654u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x318658: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x318658u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31865c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31865cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x318660: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x318660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x318664: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x318664u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x318668: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x318668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31866c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31866cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x318670: 0x3e00008  jr          $ra
    ctx->pc = 0x318670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x318674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318670u;
        // 0x318674: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x318678u;
    // 0x318678: 0x0  nop
    ctx->pc = 0x318678u;
    // NOP
    // 0x31867c: 0x0  nop
    ctx->pc = 0x31867cu;
    // NOP
    ctx->pc = 0x318680u;
}
