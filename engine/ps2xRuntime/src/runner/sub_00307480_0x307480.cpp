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

// Function: sub_00307480
// Address: 0x307480 - 0x307860
void sub_00307480_0x307480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307480_0x307480");
#endif

    switch (ctx->pc) {
        case 0x3074d4u: goto label_3074d4;
        case 0x3074e0u: goto label_3074e0;
        case 0x3074f0u: goto label_3074f0;
        case 0x307518u: goto label_307518;
        case 0x307530u: goto label_307530;
        case 0x307540u: goto label_307540;
        case 0x307548u: goto label_307548;
        case 0x307560u: goto label_307560;
        case 0x307574u: goto label_307574;
        case 0x307584u: goto label_307584;
        case 0x3075a4u: goto label_3075a4;
        case 0x3075b4u: goto label_3075b4;
        case 0x307638u: goto label_307638;
        case 0x307648u: goto label_307648;
        case 0x307660u: goto label_307660;
        case 0x307698u: goto label_307698;
        case 0x3076d0u: goto label_3076d0;
        case 0x3076d8u: goto label_3076d8;
        case 0x3076fcu: goto label_3076fc;
        case 0x307714u: goto label_307714;
        case 0x307728u: goto label_307728;
        case 0x307730u: goto label_307730;
        case 0x307740u: goto label_307740;
        case 0x307750u: goto label_307750;
        case 0x30777cu: goto label_30777c;
        case 0x307788u: goto label_307788;
        case 0x307798u: goto label_307798;
        case 0x3077c4u: goto label_3077c4;
        case 0x3077ccu: goto label_3077cc;
        case 0x3077d4u: goto label_3077d4;
        case 0x3077e0u: goto label_3077e0;
        case 0x3077fcu: goto label_3077fc;
        default: break;
    }

    ctx->pc = 0x307480u;

    // 0x307480: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x307480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x307484: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x307484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x307488: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x307488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x30748c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x30748cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x307490: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x307490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x307494: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x307494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x307498: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x307498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x30749c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30749cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3074a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3074a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3074a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3074a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3074a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3074a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3074ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3074acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3074b0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3074b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3074b4: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x3074B4u;
    {
        const bool branch_taken_0x3074b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3074B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3074B4u;
        // 0x3074b8: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3074b4) {
            ctx->pc = 0x307530u;
            goto label_307530;
        }
    }
    ctx->pc = 0x3074BCu;
    // 0x3074bc: 0x92a2000d  lbu         $v0, 0xD($s5)
    ctx->pc = 0x3074bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 13)));
    // 0x3074c0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3074C0u;
    {
        const bool branch_taken_0x3074c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3074c0) {
            ctx->pc = 0x307540u;
            goto label_307540;
        }
    }
    ctx->pc = 0x3074C8u;
    // 0x3074c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3074c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3074cc: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x3074ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3074d0: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x3074d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
label_3074d4:
    // 0x3074d4: 0x95230036  lhu         $v1, 0x36($t1)
    ctx->pc = 0x3074d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 54)));
    // 0x3074d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3074d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3074dc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3074dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3074e0:
    // 0x3074e0: 0x94e20a5c  lhu         $v0, 0xA5C($a3)
    ctx->pc = 0x3074e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2652)));
    // 0x3074e4: 0x106200cc  beq         $v1, $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x3074E4u;
    {
        const bool branch_taken_0x3074e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3074E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3074E4u;
        // 0x3074e8: 0x24e40a5c  addiu       $a0, $a3, 0xA5C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2652));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3074e4) {
            ctx->pc = 0x307818u;
            goto label_307818;
        }
    }
    ctx->pc = 0x3074ECu;
    // 0x3074ec: 0x0  nop
    ctx->pc = 0x3074ecu;
    // NOP
label_3074f0:
    // 0x3074f0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3074f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3074f4: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x3074f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x3074f8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3074F8u;
    {
        const bool branch_taken_0x3074f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3074FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3074F8u;
        // 0x3074fc: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3074f8) {
            ctx->pc = 0x3074E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3074e0;
        }
    }
    ctx->pc = 0x307500u;
    // 0x307500: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x307500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x307504: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x307504u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x307508: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x307508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30750c: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x30750Cu;
    {
        const bool branch_taken_0x30750c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30750Cu;
        // 0x307510: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30750c) {
            ctx->pc = 0x3074D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3074d4;
        }
    }
    ctx->pc = 0x307514u;
    // 0x307514: 0x0  nop
    ctx->pc = 0x307514u;
    // NOP
label_307518:
    // 0x307518: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x307518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x30751c: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x30751cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x307520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x307520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x307524: 0xaea40060  sw          $a0, 0x60($s5)
    ctx->pc = 0x307524u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 4));
    // 0x307528: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x307528u;
    {
        const bool branch_taken_0x307528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307528u;
        // 0x30752c: 0xaea3009c  sw          $v1, 0x9C($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 156), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307528) {
            ctx->pc = 0x307828u;
            goto label_307828;
        }
    }
    ctx->pc = 0x307530u;
label_307530:
    // 0x307530: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x307530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x307534: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x307534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x307538: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x307538u;
    {
        const bool branch_taken_0x307538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307538u;
        // 0x30753c: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307538) {
            ctx->pc = 0x307518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307518;
        }
    }
    ctx->pc = 0x307540u;
label_307540:
    // 0x307540: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x307540u;
    SET_GPR_U32(ctx, 31, 0x307548u);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x307540u, 0x307548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307548u;
label_307548:
    // 0x307548: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x307548u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x30754c: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x30754cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x307550: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x307550u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307554: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x307554u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307558: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x307558u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30755c: 0x27be00d1  addiu       $fp, $sp, 0xD1
    ctx->pc = 0x30755cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 209));
label_307560:
    // 0x307560: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x307560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x307564: 0x32e400ff  andi        $a0, $s7, 0xFF
    ctx->pc = 0x307564u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x307568: 0xae420a64  sw          $v0, 0xA64($s2)
    ctx->pc = 0x307568u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 2660), GPR_U32(ctx, 2));
    // 0x30756c: 0xc08b508  jal         func_22D420
    ctx->pc = 0x30756Cu;
    SET_GPR_U32(ctx, 31, 0x307574u);
    ctx->pc = 0x307570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30756Cu;
    // 0x307570: 0x26560a5c  addiu       $s6, $s2, 0xA5C (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 2652));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D420u, 0x30756Cu, 0x307574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307574u;
label_307574:
    // 0x307574: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x307574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x307578: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x307578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x30757c: 0xc088390  jal         func_220E40
    ctx->pc = 0x30757Cu;
    SET_GPR_U32(ctx, 31, 0x307584u);
    ctx->pc = 0x307580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30757Cu;
    // 0x307580: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220E40u, 0x30757Cu, 0x307584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307584u;
label_307584:
    // 0x307584: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x307584u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x307588: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x307588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x30758c: 0x1262008d  beq         $s3, $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x30758Cu;
    {
        const bool branch_taken_0x30758c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x30758c) {
            ctx->pc = 0x3077C4u;
            goto label_3077c4;
        }
    }
    ctx->pc = 0x307594u;
    // 0x307594: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x307594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x307598: 0x1262008a  beq         $s3, $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x307598u;
    {
        const bool branch_taken_0x307598 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x307598) {
            ctx->pc = 0x3077C4u;
            goto label_3077c4;
        }
    }
    ctx->pc = 0x3075A0u;
    // 0x3075a0: 0xa6d30000  sh          $s3, 0x0($s6)
    ctx->pc = 0x3075a0u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 19));
label_3075a4:
    // 0x3075a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3075a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3075a8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x3075a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x3075ac: 0xc08cc28  jal         func_2330A0
    ctx->pc = 0x3075ACu;
    SET_GPR_U32(ctx, 31, 0x3075B4u);
    ctx->pc = 0x3075B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3075ACu;
    // 0x3075b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2330A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2330A0u, 0x3075ACu, 0x3075B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3075B4u;
label_3075b4:
    // 0x3075b4: 0x27a200d2  addiu       $v0, $sp, 0xD2
    ctx->pc = 0x3075b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 210));
    // 0x3075b8: 0x96c90000  lhu         $t1, 0x0($s6)
    ctx->pc = 0x3075b8u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x3075bc: 0x80460000  lb          $a2, 0x0($v0)
    ctx->pc = 0x3075bcu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3075c0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x3075c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x3075c4: 0x83a800d0  lb          $t0, 0xD0($sp)
    ctx->pc = 0x3075c4u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3075c8: 0x2a830004  slti        $v1, $s4, 0x4
    ctx->pc = 0x3075c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x3075cc: 0x83c70000  lb          $a3, 0x0($fp)
    ctx->pc = 0x3075ccu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x3075d0: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x3075d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x3075d4: 0xa6290000  sh          $t1, 0x0($s1)
    ctx->pc = 0x3075d4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x3075d8: 0x27a200d3  addiu       $v0, $sp, 0xD3
    ctx->pc = 0x3075d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 211));
    // 0x3075dc: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x3075dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x3075e0: 0x80450000  lb          $a1, 0x0($v0)
    ctx->pc = 0x3075e0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3075e4: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x3075e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x3075e8: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x3075e8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3075ec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3075ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3075f0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x3075f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x3075f4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3075f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3075f8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3075f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3075fc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x3075fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x307600: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x307600u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x307604: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x307604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x307608: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x307608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x30760c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x30760cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x307610: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x307610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x307614: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x307614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x307618: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x307618u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x30761c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x30761cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x307620: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x307620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x307624: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x307624u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x307628: 0x1460ffcd  bnez        $v1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x307628u;
    {
        const bool branch_taken_0x307628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307628u;
        // 0x30762c: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307628) {
            ctx->pc = 0x307560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307560;
        }
    }
    ctx->pc = 0x307630u;
    // 0x307630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x307630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307634: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x307634u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_307638:
    // 0x307638: 0xa0e00002  sb          $zero, 0x2($a3)
    ctx->pc = 0x307638u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x30763c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30763cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307640: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x307640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307644: 0x0  nop
    ctx->pc = 0x307644u;
    // NOP
label_307648:
    // 0x307648: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x307648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x30764c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x30764cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x307650: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x307650u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x307654: 0x5460005f  bnel        $v1, $zero, . + 4 + (0x5F << 2)
    ctx->pc = 0x307654u;
    {
        const bool branch_taken_0x307654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x307654) {
            ctx->pc = 0x307658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307654u;
            // 0x307658: 0x90e30002  lbu         $v1, 0x2($a3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3077D4u;
            goto label_3077d4;
        }
    }
    ctx->pc = 0x30765Cu;
    // 0x30765c: 0x0  nop
    ctx->pc = 0x30765cu;
    // NOP
label_307660:
    // 0x307660: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x307660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x307664: 0x28430004  slti        $v1, $v0, 0x4
    ctx->pc = 0x307664u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x307668: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x307668u;
    {
        const bool branch_taken_0x307668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307668u;
        // 0x30766c: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307668) {
            ctx->pc = 0x307648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307648;
        }
    }
    ctx->pc = 0x307670u;
    // 0x307670: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x307670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x307674: 0x28a30004  slti        $v1, $a1, 0x4
    ctx->pc = 0x307674u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x307678: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x307678u;
    {
        const bool branch_taken_0x307678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307678u;
        // 0x30767c: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307678) {
            ctx->pc = 0x307638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307638;
        }
    }
    ctx->pc = 0x307680u;
    // 0x307680: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x307680u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307684: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x307684u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307688: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x307688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30768c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x30768cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x307690: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x307690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x307694: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x307694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_307698:
    // 0x307698: 0x91230002  lbu         $v1, 0x2($t1)
    ctx->pc = 0x307698u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x30769c: 0x1067000e  beq         $v1, $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x30769Cu;
    {
        const bool branch_taken_0x30769c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x30769c) {
            ctx->pc = 0x3076D8u;
            goto label_3076d8;
        }
    }
    ctx->pc = 0x3076A4u;
    // 0x3076a4: 0x1066000a  beq         $v1, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x3076A4u;
    {
        const bool branch_taken_0x3076a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x3076a4) {
            ctx->pc = 0x3076D0u;
            goto label_3076d0;
        }
    }
    ctx->pc = 0x3076ACu;
    // 0x3076ac: 0x10650008  beq         $v1, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3076ACu;
    {
        const bool branch_taken_0x3076ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x3076ac) {
            ctx->pc = 0x3076D0u;
            goto label_3076d0;
        }
    }
    ctx->pc = 0x3076B4u;
    // 0x3076b4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3076B4u;
    {
        const bool branch_taken_0x3076b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3076b4) {
            ctx->pc = 0x3076C8u;
            goto label_3076c8;
        }
    }
    ctx->pc = 0x3076BCu;
    // 0x3076bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3076BCu;
    {
        const bool branch_taken_0x3076bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3076bc) {
            ctx->pc = 0x3076E0u;
            goto label_3076e0;
        }
    }
    ctx->pc = 0x3076C4u;
    // 0x3076c4: 0x0  nop
    ctx->pc = 0x3076c4u;
    // NOP
label_3076c8:
    // 0x3076c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3076C8u;
    {
        const bool branch_taken_0x3076c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3076CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3076C8u;
        // 0x3076cc: 0xad260008  sw          $a2, 0x8($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3076c8) {
            ctx->pc = 0x3076E0u;
            goto label_3076e0;
        }
    }
    ctx->pc = 0x3076D0u;
label_3076d0:
    // 0x3076d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3076D0u;
    {
        const bool branch_taken_0x3076d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3076D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3076D0u;
        // 0x3076d4: 0xad270008  sw          $a3, 0x8($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3076d0) {
            ctx->pc = 0x3076E0u;
            goto label_3076e0;
        }
    }
    ctx->pc = 0x3076D8u;
label_3076d8:
    // 0x3076d8: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x3076d8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
    // 0x3076dc: 0x0  nop
    ctx->pc = 0x3076dcu;
    // NOP
label_3076e0:
    // 0x3076e0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3076e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3076e4: 0x29030004  slti        $v1, $t0, 0x4
    ctx->pc = 0x3076e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x3076e8: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x3076E8u;
    {
        const bool branch_taken_0x3076e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3076ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3076E8u;
        // 0x3076ec: 0x2529000c  addiu       $t1, $t1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3076e8) {
            ctx->pc = 0x307698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307698;
        }
    }
    ctx->pc = 0x3076F0u;
    // 0x3076f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3076f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3076f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3076f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3076f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3076f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3076fc:
    // 0x3076fc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3076fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x307700: 0x28610191  slti        $at, $v1, 0x191
    ctx->pc = 0x307700u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)401) ? 1 : 0);
    // 0x307704: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x307704u;
    {
        const bool branch_taken_0x307704 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x307704) {
            ctx->pc = 0x307708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307704u;
            // 0x307708: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307714u;
            goto label_307714;
        }
    }
    ctx->pc = 0x30770Cu;
    // 0x30770c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x30770Cu;
    {
        const bool branch_taken_0x30770c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30770Cu;
        // 0x307710: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30770c) {
            ctx->pc = 0x307720u;
            goto label_307720;
        }
    }
    ctx->pc = 0x307714u;
label_307714:
    // 0x307714: 0x28830004  slti        $v1, $a0, 0x4
    ctx->pc = 0x307714u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x307718: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x307718u;
    {
        const bool branch_taken_0x307718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307718u;
        // 0x30771c: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307718) {
            ctx->pc = 0x3076FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3076fc;
        }
    }
    ctx->pc = 0x307720u;
label_307720:
    // 0x307720: 0x14c0002f  bnez        $a2, . + 4 + (0x2F << 2)
    ctx->pc = 0x307720u;
    {
        const bool branch_taken_0x307720 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x307720) {
            ctx->pc = 0x3077E0u;
            goto label_3077e0;
        }
    }
    ctx->pc = 0x307728u;
label_307728:
    // 0x307728: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x307728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30772c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x30772cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_307730:
    // 0x307730: 0x25040a5c  addiu       $a0, $t0, 0xA5C
    ctx->pc = 0x307730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 2652));
    // 0x307734: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x307734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307738: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x307738u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30773c: 0x0  nop
    ctx->pc = 0x30773cu;
    // NOP
label_307740:
    // 0x307740: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x307740u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x307744: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x307744u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x307748: 0x5062002c  beql        $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x307748u;
    {
        const bool branch_taken_0x307748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307748) {
            ctx->pc = 0x30774Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307748u;
            // 0x30774c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3077FCu;
            goto label_3077fc;
        }
    }
    ctx->pc = 0x307750u;
label_307750:
    // 0x307750: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x307750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x307754: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x307754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x307758: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x307758u;
    {
        const bool branch_taken_0x307758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307758u;
        // 0x30775c: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307758) {
            ctx->pc = 0x307740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307740;
        }
    }
    ctx->pc = 0x307760u;
    // 0x307760: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x307760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x307764: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x307764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x307768: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x307768u;
    {
        const bool branch_taken_0x307768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307768u;
        // 0x30776c: 0x2508000c  addiu       $t0, $t0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307768) {
            ctx->pc = 0x307730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307730;
        }
    }
    ctx->pc = 0x307770u;
    // 0x307770: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x307770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307774: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x307774u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307778: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x307778u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
label_30777c:
    // 0x30777c: 0x95230036  lhu         $v1, 0x36($t1)
    ctx->pc = 0x30777cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 54)));
    // 0x307780: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x307780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307784: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x307784u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_307788:
    // 0x307788: 0x94e20a5c  lhu         $v0, 0xA5C($a3)
    ctx->pc = 0x307788u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2652)));
    // 0x30778c: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x30778Cu;
    {
        const bool branch_taken_0x30778c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x307790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30778Cu;
        // 0x307790: 0x24e40a5c  addiu       $a0, $a3, 0xA5C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 2652));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30778c) {
            ctx->pc = 0x307808u;
            goto label_307808;
        }
    }
    ctx->pc = 0x307794u;
    // 0x307794: 0x0  nop
    ctx->pc = 0x307794u;
    // NOP
label_307798:
    // 0x307798: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x307798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x30779c: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x30779cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x3077a0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3077A0u;
    {
        const bool branch_taken_0x3077a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3077A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077A0u;
        // 0x3077a4: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3077a0) {
            ctx->pc = 0x307788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307788;
        }
    }
    ctx->pc = 0x3077A8u;
    // 0x3077a8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3077a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3077ac: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x3077acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x3077b0: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x3077b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3077b4: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x3077B4u;
    {
        const bool branch_taken_0x3077b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3077B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077B4u;
        // 0x3077b8: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3077b4) {
            ctx->pc = 0x30777Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30777c;
        }
    }
    ctx->pc = 0x3077BCu;
    // 0x3077bc: 0x1000ff56  b           . + 4 + (-0xAA << 2)
    ctx->pc = 0x3077BCu;
    {
        const bool branch_taken_0x3077bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3077bc) {
            ctx->pc = 0x307518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307518;
        }
    }
    ctx->pc = 0x3077C4u;
label_3077c4:
    // 0x3077c4: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x3077C4u;
    SET_GPR_U32(ctx, 31, 0x3077CCu);
    ctx->pc = 0x3077C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3077C4u;
    // 0x3077c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x3077C4u, 0x3077CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3077CCu;
label_3077cc:
    // 0x3077cc: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x3077CCu;
    {
        const bool branch_taken_0x3077cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3077D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077CCu;
        // 0x3077d0: 0xa6c20000  sh          $v0, 0x0($s6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3077cc) {
            ctx->pc = 0x3075A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3075a4;
        }
    }
    ctx->pc = 0x3077D4u;
label_3077d4:
    // 0x3077d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3077d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3077d8: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x3077D8u;
    {
        const bool branch_taken_0x3077d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3077DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077D8u;
        // 0x3077dc: 0xa0e30002  sb          $v1, 0x2($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3077d8) {
            ctx->pc = 0x307660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307660;
        }
    }
    ctx->pc = 0x3077E0u;
label_3077e0:
    // 0x3077e0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x3077e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3077e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3077e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3077e8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x3077e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3077ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3077ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3077f0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x3077f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x3077f4: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x3077F4u;
    {
        const bool branch_taken_0x3077f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3077F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077F4u;
        // 0x3077f8: 0xac4400a8  sw          $a0, 0xA8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 168), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3077f4) {
            ctx->pc = 0x307728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307728;
        }
    }
    ctx->pc = 0x3077FCu;
label_3077fc:
    // 0x3077fc: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x3077FCu;
    {
        const bool branch_taken_0x3077fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3077FCu;
        // 0x307800: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3077fc) {
            ctx->pc = 0x307750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307750;
        }
    }
    ctx->pc = 0x307804u;
    // 0x307804: 0x0  nop
    ctx->pc = 0x307804u;
    // NOP
label_307808:
    // 0x307808: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x307808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x30780c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x30780Cu;
    {
        const bool branch_taken_0x30780c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30780Cu;
        // 0x307810: 0xad020000  sw          $v0, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30780c) {
            ctx->pc = 0x307798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307798;
        }
    }
    ctx->pc = 0x307814u;
    // 0x307814: 0x0  nop
    ctx->pc = 0x307814u;
    // NOP
label_307818:
    // 0x307818: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x307818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x30781c: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x30781Cu;
    {
        const bool branch_taken_0x30781c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30781Cu;
        // 0x307820: 0xad020000  sw          $v0, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30781c) {
            ctx->pc = 0x3074F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3074f0;
        }
    }
    ctx->pc = 0x307824u;
    // 0x307824: 0x0  nop
    ctx->pc = 0x307824u;
    // NOP
label_307828:
    // 0x307828: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x307828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30782c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x30782cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x307830: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x307830u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x307834: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x307834u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x307838: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x307838u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30783c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30783cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x307840: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x307840u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x307844: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x307844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x307848: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x307848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30784c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30784cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x307850: 0x3e00008  jr          $ra
    ctx->pc = 0x307850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307850u;
        // 0x307854: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307858u;
    // 0x307858: 0x0  nop
    ctx->pc = 0x307858u;
    // NOP
    // 0x30785c: 0x0  nop
    ctx->pc = 0x30785cu;
    // NOP
    ctx->pc = 0x307860u;
}
