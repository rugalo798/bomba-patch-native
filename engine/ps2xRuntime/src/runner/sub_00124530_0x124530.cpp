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

// Function: sub_00124530
// Address: 0x124530 - 0x124ad0
void sub_00124530_0x124530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124530_0x124530");
#endif

    switch (ctx->pc) {
        case 0x1245b0u: goto label_1245b0;
        case 0x1245e8u: goto label_1245e8;
        case 0x12460cu: goto label_12460c;
        case 0x124610u: goto label_124610;
        case 0x124630u: goto label_124630;
        case 0x124650u: goto label_124650;
        case 0x124668u: goto label_124668;
        case 0x1246b4u: goto label_1246b4;
        case 0x1246d8u: goto label_1246d8;
        case 0x1246e4u: goto label_1246e4;
        case 0x1246fcu: goto label_1246fc;
        case 0x124714u: goto label_124714;
        case 0x124718u: goto label_124718;
        case 0x124728u: goto label_124728;
        case 0x124784u: goto label_124784;
        case 0x124798u: goto label_124798;
        case 0x1247bcu: goto label_1247bc;
        case 0x124814u: goto label_124814;
        case 0x1248c8u: goto label_1248c8;
        case 0x12492cu: goto label_12492c;
        case 0x124950u: goto label_124950;
        case 0x124974u: goto label_124974;
        case 0x124978u: goto label_124978;
        case 0x1249b4u: goto label_1249b4;
        case 0x1249d8u: goto label_1249d8;
        case 0x1249e0u: goto label_1249e0;
        case 0x1249e8u: goto label_1249e8;
        case 0x124a14u: goto label_124a14;
        case 0x124a28u: goto label_124a28;
        case 0x124a70u: goto label_124a70;
        case 0x124a98u: goto label_124a98;
        default: break;
    }

    ctx->pc = 0x124530u;

    // 0x124530: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x124530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x124534: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x124534u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124538: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x124538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x12453c: 0x27ae0144  addiu       $t6, $sp, 0x144
    ctx->pc = 0x12453cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x124540: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x124540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x124544: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x124544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x124548: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x124548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12454c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12454cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x124550: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x124550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x124554: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x124554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x124558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x124558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12455c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12455cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x124560: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x124560u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124564: 0x27b0017c  addiu       $s0, $sp, 0x17C
    ctx->pc = 0x124564u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x124568: 0x8fad0190  lw          $t5, 0x190($sp)
    ctx->pc = 0x124568u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x12456c: 0x8fac0198  lw          $t4, 0x198($sp)
    ctx->pc = 0x12456cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x124570: 0xafa00140  sw          $zero, 0x140($sp)
    ctx->pc = 0x124570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 0));
    // 0x124574: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x124574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    // 0x124578: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x124578u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x12457c: 0xafa0014c  sw          $zero, 0x14C($sp)
    ctx->pc = 0x12457cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 0));
    // 0x124580: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x124580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x124584: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x124584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x124588: 0xafa00158  sw          $zero, 0x158($sp)
    ctx->pc = 0x124588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0));
    // 0x12458c: 0xafa0015c  sw          $zero, 0x15C($sp)
    ctx->pc = 0x12458cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 0));
    // 0x124590: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x124590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x124594: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x124594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x124598: 0xafa00168  sw          $zero, 0x168($sp)
    ctx->pc = 0x124598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 0));
    // 0x12459c: 0xafa0016c  sw          $zero, 0x16C($sp)
    ctx->pc = 0x12459cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 0));
    // 0x1245a0: 0xafa00170  sw          $zero, 0x170($sp)
    ctx->pc = 0x1245a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 0));
    // 0x1245a4: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x1245a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x1245a8: 0xafa00178  sw          $zero, 0x178($sp)
    ctx->pc = 0x1245a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 0));
    // 0x1245ac: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1245acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1245b0:
    // 0x1245b0: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1245b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1245b4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1245b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1245b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1245b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1245bc: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1245bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1245c0: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x1245c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1245c4: 0x8c620140  lw          $v0, 0x140($v1)
    ctx->pc = 0x1245c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 320)));
    // 0x1245c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1245c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1245cc: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1245CCu;
    {
        const bool branch_taken_0x1245cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1245D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1245CCu;
        // 0x1245d0: 0xac620140  sw          $v0, 0x140($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1245cc) {
            ctx->pc = 0x1245B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1245b0;
        }
    }
    ctx->pc = 0x1245D4u;
    // 0x1245d4: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x1245d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1245d8: 0x5045003f  beql        $v0, $a1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1245D8u;
    {
        const bool branch_taken_0x1245d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1245d8) {
            ctx->pc = 0x1245DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1245D8u;
            // 0x1245dc: 0xad200000  sw          $zero, 0x0($t1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1246D8u;
            goto label_1246d8;
        }
    }
    ctx->pc = 0x1245E0u;
    // 0x1245e0: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x1245e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1245e4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1245e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1245e8:
    // 0x1245e8: 0x8dc30000  lw          $v1, 0x0($t6)
    ctx->pc = 0x1245e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1245ec: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1245ECu;
    {
        const bool branch_taken_0x1245ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1245ec) {
            ctx->pc = 0x1246E4u;
            goto label_1246e4;
        }
    }
    ctx->pc = 0x1245F4u;
    // 0x1245f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1245f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1245f8: 0x2e210010  sltiu       $at, $s1, 0x10
    ctx->pc = 0x1245f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1245fc: 0x1420fffa  bnez        $at, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1245FCu;
    {
        const bool branch_taken_0x1245fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x124600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1245FCu;
        // 0x124600: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1245fc) {
            ctx->pc = 0x1245E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1245e8;
        }
    }
    ctx->pc = 0x124604u;
    // 0x124604: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x124604u;
    {
        const bool branch_taken_0x124604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124604u;
        // 0x124608: 0x51082b  sltu        $at, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124604) {
            ctx->pc = 0x1246E8u;
            goto label_1246e8;
        }
    }
    ctx->pc = 0x12460Cu;
label_12460c:
    // 0x12460c: 0x240e000f  addiu       $t6, $zero, 0xF
    ctx->pc = 0x12460cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_124610:
    // 0x124610: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x124610u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x124614: 0x16400039  bnez        $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x124614u;
    {
        const bool branch_taken_0x124614 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x124614) {
            ctx->pc = 0x1246FCu;
            goto label_1246fc;
        }
    }
    ctx->pc = 0x12461Cu;
    // 0x12461c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x12461cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x124620: 0x15c0fffb  bnez        $t6, . + 4 + (-0x5 << 2)
    ctx->pc = 0x124620u;
    {
        const bool branch_taken_0x124620 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x124624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124620u;
        // 0x124624: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124620) {
            ctx->pc = 0x124610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124610;
        }
    }
    ctx->pc = 0x124628u;
    // 0x124628: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x124628u;
    {
        const bool branch_taken_0x124628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124628u;
        // 0x12462c: 0x1c2082b  sltu        $at, $t6, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124628) {
            ctx->pc = 0x124700u;
            goto label_124700;
        }
    }
    ctx->pc = 0x124630u;
label_124630:
    // 0x124630: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x124630u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
    // 0x124634: 0x22e082b  sltu        $at, $s1, $t6
    ctx->pc = 0x124634u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x124638: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x124638u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12463c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x12463Cu;
    {
        const bool branch_taken_0x12463c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x124640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12463Cu;
        // 0x124640: 0x22a5004  sllv        $t2, $t2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 17) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12463c) {
            ctx->pc = 0x124678u;
            goto label_124678;
        }
    }
    ctx->pc = 0x124644u;
    // 0x124644: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x124644u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x124648: 0x21d8021  addu        $s0, $s0, $sp
    ctx->pc = 0x124648u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x12464c: 0x26120140  addiu       $s2, $s0, 0x140
    ctx->pc = 0x12464cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
label_124650:
    // 0x124650: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x124650u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x124654: 0x1505023  subu        $t2, $t2, $s0
    ctx->pc = 0x124654u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x124658: 0x5430003  bgezl       $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x124658u;
    {
        const bool branch_taken_0x124658 = (GPR_S64(ctx, 10) >= 0);
        if (branch_taken_0x124658) {
            ctx->pc = 0x12465Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124658u;
            // 0x12465c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124668u;
            goto label_124668;
        }
    }
    ctx->pc = 0x124660u;
    // 0x124660: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x124660u;
    {
        const bool branch_taken_0x124660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124660u;
        // 0x124664: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124660) {
            ctx->pc = 0x124A98u;
            goto label_124a98;
        }
    }
    ctx->pc = 0x124668u;
label_124668:
    // 0x124668: 0xa5040  sll         $t2, $t2, 1
    ctx->pc = 0x124668u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 1));
    // 0x12466c: 0x22e802b  sltu        $s0, $s1, $t6
    ctx->pc = 0x12466cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x124670: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x124670u;
    {
        const bool branch_taken_0x124670 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x124674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124670u;
        // 0x124674: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124670) {
            ctx->pc = 0x124650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124650;
        }
    }
    ctx->pc = 0x124678u;
label_124678:
    // 0x124678: 0xe8080  sll         $s0, $t6, 2
    ctx->pc = 0x124678u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x12467c: 0x21d8021  addu        $s0, $s0, $sp
    ctx->pc = 0x12467cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x124680: 0x26110140  addiu       $s1, $s0, 0x140
    ctx->pc = 0x124680u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x124684: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x124684u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x124688: 0x1505023  subu        $t2, $t2, $s0
    ctx->pc = 0x124688u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x12468c: 0x5420102  bltzl       $t2, . + 4 + (0x102 << 2)
    ctx->pc = 0x12468Cu;
    {
        const bool branch_taken_0x12468c = (GPR_S64(ctx, 10) < 0);
        if (branch_taken_0x12468c) {
            ctx->pc = 0x124690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12468Cu;
            // 0x124690: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124A98u;
            goto label_124a98;
        }
    }
    ctx->pc = 0x124694u;
    // 0x124694: 0x20a8021  addu        $s0, $s0, $t2
    ctx->pc = 0x124694u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x124698: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x124698u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x12469c: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x12469cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x1246a0: 0x27b20144  addiu       $s2, $sp, 0x144
    ctx->pc = 0x1246a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x1246a4: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x1246a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x1246a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1246a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1246ac: 0x11c00019  beqz        $t6, . + 4 + (0x19 << 2)
    ctx->pc = 0x1246ACu;
    {
        const bool branch_taken_0x1246ac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1246B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1246ACu;
        // 0x1246b0: 0x27b300c8  addiu       $s3, $sp, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1246ac) {
            ctx->pc = 0x124714u;
            goto label_124714;
        }
    }
    ctx->pc = 0x1246B4u;
label_1246b4:
    // 0x1246b4: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x1246b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1246b8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1246b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1246bc: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x1246bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x1246c0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1246c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1246c4: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1246c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1246c8: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1246C8u;
    {
        const bool branch_taken_0x1246c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1246CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1246C8u;
        // 0x1246cc: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1246c8) {
            ctx->pc = 0x1246B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1246b4;
        }
    }
    ctx->pc = 0x1246D0u;
    // 0x1246d0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1246D0u;
    {
        const bool branch_taken_0x1246d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1246D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1246D0u;
        // 0x1246d4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1246d0) {
            ctx->pc = 0x124718u;
            goto label_124718;
        }
    }
    ctx->pc = 0x1246D8u;
label_1246d8:
    // 0x1246d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1246d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1246dc: 0x100000ee  b           . + 4 + (0xEE << 2)
    ctx->pc = 0x1246DCu;
    {
        const bool branch_taken_0x1246dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1246E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1246DCu;
        // 0x1246e0: 0xad400000  sw          $zero, 0x0($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1246dc) {
            ctx->pc = 0x124A98u;
            goto label_124a98;
        }
    }
    ctx->pc = 0x1246E4u;
label_1246e4:
    // 0x1246e4: 0x51082b  sltu        $at, $v0, $s1
    ctx->pc = 0x1246e4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_1246e8:
    // 0x1246e8: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x1246e8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1246ec: 0x1020ffc7  beqz        $at, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1246ECu;
    {
        const bool branch_taken_0x1246ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1246F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1246ECu;
        // 0x1246f0: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1246ec) {
            ctx->pc = 0x12460Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12460c;
        }
    }
    ctx->pc = 0x1246F4u;
    // 0x1246f4: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x1246F4u;
    {
        const bool branch_taken_0x1246f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1246F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1246F4u;
        // 0x1246f8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1246f4) {
            ctx->pc = 0x12460Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12460c;
        }
    }
    ctx->pc = 0x1246FCu;
label_1246fc:
    // 0x1246fc: 0x1c2082b  sltu        $at, $t6, $v0
    ctx->pc = 0x1246fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_124700:
    // 0x124700: 0x1c0b82d  daddu       $s7, $t6, $zero
    ctx->pc = 0x124700u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124704: 0x1020ffca  beqz        $at, . + 4 + (-0x36 << 2)
    ctx->pc = 0x124704u;
    {
        const bool branch_taken_0x124704 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x124708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124704u;
        // 0x124708: 0xafae00bc  sw          $t6, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124704) {
            ctx->pc = 0x124630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124630;
        }
    }
    ctx->pc = 0x12470Cu;
    // 0x12470c: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x12470Cu;
    {
        const bool branch_taken_0x12470c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12470Cu;
        // 0x124710: 0x1c0102d  daddu       $v0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12470c) {
            ctx->pc = 0x124630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124630;
        }
    }
    ctx->pc = 0x124714u;
label_124714:
    // 0x124714: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x124714u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_124718:
    // 0x124718: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x124718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12471c: 0x15c000a5  bnez        $t6, . + 4 + (0xA5 << 2)
    ctx->pc = 0x12471Cu;
    {
        const bool branch_taken_0x12471c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x124720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12471Cu;
        // 0x124720: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12471c) {
            ctx->pc = 0x1249B4u;
            goto label_1249b4;
        }
    }
    ctx->pc = 0x124724u;
    // 0x124724: 0x0  nop
    ctx->pc = 0x124724u;
    // NOP
label_124728:
    // 0x124728: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x124728u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x12472c: 0x245702b  sltu        $t6, $s2, $a1
    ctx->pc = 0x12472cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x124730: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x124730u;
    {
        const bool branch_taken_0x124730 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x124730) {
            ctx->pc = 0x124718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124718;
        }
    }
    ctx->pc = 0x124738u;
    // 0x124738: 0x172080  sll         $a0, $s7, 2
    ctx->pc = 0x124738u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x12473c: 0x2ef082a  slt         $at, $s7, $t7
    ctx->pc = 0x12473cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x124740: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x124740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x124744: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x124744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
    // 0x124748: 0x8c8500c0  lw          $a1, 0xC0($a0)
    ctx->pc = 0x124748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x12474c: 0xc02d  daddu       $t8, $zero, $zero
    ctx->pc = 0x12474cu;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124750: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x124750u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x124754: 0x29023  negu        $s2, $v0
    ctx->pc = 0x124754u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x124758: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x124758u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12475c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12475cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124760: 0x1420008c  bnez        $at, . + 4 + (0x8C << 2)
    ctx->pc = 0x124760u;
    {
        const bool branch_taken_0x124760 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x124764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124760u;
        // 0x124764: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124760) {
            ctx->pc = 0x124994u;
            goto label_124994;
        }
    }
    ctx->pc = 0x124768u;
    // 0x124768: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x124768u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x12476c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x12476cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x124770: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x124770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x124774: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x124774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x124778: 0x7fa50090  sq          $a1, 0x90($sp)
    ctx->pc = 0x124778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 5));
    // 0x12477c: 0x25f10140  addiu       $s1, $t7, 0x140
    ctx->pc = 0x12477cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 320));
    // 0x124780: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x124780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_124784:
    // 0x124784: 0x8e340000  lw          $s4, 0x0($s1)
    ctx->pc = 0x124784u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x124788: 0x246fffff  addiu       $t7, $v1, -0x1
    ctx->pc = 0x124788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x12478c: 0x1e57804  sllv        $t7, $a1, $t7
    ctx->pc = 0x12478cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 15) & 0x1F));
    // 0x124790: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x124790u;
    {
        const bool branch_taken_0x124790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124790u;
        // 0x124794: 0xafaf00a0  sw          $t7, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124790) {
            ctx->pc = 0x124974u;
            goto label_124974;
        }
    }
    ctx->pc = 0x124798u;
label_124798:
    // 0x124798: 0x2427821  addu        $t7, $s2, $v0
    ctx->pc = 0x124798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x12479c: 0x1e3082a  slt         $at, $t7, $v1
    ctx->pc = 0x12479cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1247a0: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x1247A0u;
    {
        const bool branch_taken_0x1247a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1247a0) {
            ctx->pc = 0x1248DCu;
            goto label_1248dc;
        }
    }
    ctx->pc = 0x1247A8u;
    // 0x1247a8: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x1247a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1247ac: 0x269e0001  addiu       $fp, $s4, 0x1
    ctx->pc = 0x1247acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1247b0: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x1247b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x1247b4: 0x24900100  addiu       $s0, $a0, 0x100
    ctx->pc = 0x1247b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x1247b8: 0x249900c0  addiu       $t9, $a0, 0xC0
    ctx->pc = 0x1247b8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
label_1247bc:
    // 0x1247bc: 0x8fa400bc  lw          $a0, 0xBC($sp)
    ctx->pc = 0x1247bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1247c0: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1247c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1247c4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1247c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1247c8: 0x27390004  addiu       $t9, $t9, 0x4
    ctx->pc = 0x1247c8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
    // 0x1247cc: 0x922023  subu        $a0, $a0, $s2
    ctx->pc = 0x1247ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x1247d0: 0x44082b  sltu        $at, $v0, $a0
    ctx->pc = 0x1247d0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1247d4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1247D4u;
    {
        const bool branch_taken_0x1247d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1247D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1247D4u;
        // 0x1247d8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1247d4) {
            ctx->pc = 0x1247E0u;
            goto label_1247e0;
        }
    }
    ctx->pc = 0x1247DCu;
    // 0x1247dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1247dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1247e0:
    // 0x1247e0: 0x727823  subu        $t7, $v1, $s2
    ctx->pc = 0x1247e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1247e4: 0x1e57004  sllv        $t6, $a1, $t7
    ctx->pc = 0x1247e4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 15) & 0x1F));
    // 0x1247e8: 0x3ce082b  sltu        $at, $fp, $t6
    ctx->pc = 0x1247e8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1247ec: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1247ECu;
    {
        const bool branch_taken_0x1247ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1247ec) {
            ctx->pc = 0x124840u;
            goto label_124840;
        }
    }
    ctx->pc = 0x1247F4u;
    // 0x1247f4: 0x1deb023  subu        $s6, $t6, $fp
    ctx->pc = 0x1247f4u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 30)));
    // 0x1247f8: 0x1e4082b  sltu        $at, $t7, $a0
    ctx->pc = 0x1247f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1247fc: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1247FCu;
    {
        const bool branch_taken_0x1247fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x124800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1247FCu;
        // 0x124800: 0x220702d  daddu       $t6, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1247fc) {
            ctx->pc = 0x124840u;
            goto label_124840;
        }
    }
    ctx->pc = 0x124804u;
    // 0x124804: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x124804u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x124808: 0x1e4082b  sltu        $at, $t7, $a0
    ctx->pc = 0x124808u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x12480c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x12480Cu;
    {
        const bool branch_taken_0x12480c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12480c) {
            ctx->pc = 0x124840u;
            goto label_124840;
        }
    }
    ctx->pc = 0x124814u;
label_124814:
    // 0x124814: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x124814u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x124818: 0x16b040  sll         $s6, $s6, 1
    ctx->pc = 0x124818u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
    // 0x12481c: 0x8dd50000  lw          $s5, 0x0($t6)
    ctx->pc = 0x12481cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x124820: 0x2b6082b  sltu        $at, $s5, $s6
    ctx->pc = 0x124820u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x124824: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x124824u;
    {
        const bool branch_taken_0x124824 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x124824) {
            ctx->pc = 0x124840u;
            goto label_124840;
        }
    }
    ctx->pc = 0x12482Cu;
    // 0x12482c: 0x2d5b023  subu        $s6, $s6, $s5
    ctx->pc = 0x12482cu;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x124830: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x124830u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x124834: 0x1e4a82b  sltu        $s5, $t7, $a0
    ctx->pc = 0x124834u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x124838: 0x16a0fff6  bnez        $s5, . + 4 + (-0xA << 2)
    ctx->pc = 0x124838u;
    {
        const bool branch_taken_0x124838 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x124838) {
            ctx->pc = 0x124814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124814;
        }
    }
    ctx->pc = 0x124840u;
label_124840:
    // 0x124840: 0x8db50000  lw          $s5, 0x0($t5)
    ctx->pc = 0x124840u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x124844: 0x1e52004  sllv        $a0, $a1, $t7
    ctx->pc = 0x124844u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 15) & 0x1F));
    // 0x124848: 0x2a47021  addu        $t6, $s5, $a0
    ctx->pc = 0x124848u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x12484c: 0x2dc105a1  sltiu       $at, $t6, 0x5A1
    ctx->pc = 0x12484cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1441) ? 1 : 0);
    // 0x124850: 0x10200061  beqz        $at, . + 4 + (0x61 << 2)
    ctx->pc = 0x124850u;
    {
        const bool branch_taken_0x124850 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x124850) {
            ctx->pc = 0x1249D8u;
            goto label_1249d8;
        }
    }
    ctx->pc = 0x124858u;
    // 0x124858: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x124858u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x12485c: 0x1570c0  sll         $t6, $s5, 3
    ctx->pc = 0x12485cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x124860: 0x16e7021  addu        $t6, $t3, $t6
    ctx->pc = 0x124860u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x124864: 0x12600018  beqz        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x124864u;
    {
        const bool branch_taken_0x124864 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x124868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124864u;
        // 0x124868: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124864) {
            ctx->pc = 0x1248C8u;
            goto label_1248c8;
        }
    }
    ctx->pc = 0x12486Cu;
    // 0x12486c: 0xa3af0188  sb          $t7, 0x188($sp)
    ctx->pc = 0x12486cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 392), (uint8_t)GPR_U32(ctx, 15));
    // 0x124870: 0x2427823  subu        $t7, $s2, $v0
    ctx->pc = 0x124870u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x124874: 0xaf380000  sw          $t8, 0x0($t9)
    ctx->pc = 0x124874u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 0), GPR_U32(ctx, 24));
    // 0x124878: 0x1f8a806  srlv        $s5, $t8, $t7
    ctx->pc = 0x124878u;
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 15) & 0x1F));
    // 0x12487c: 0x27af0189  addiu       $t7, $sp, 0x189
    ctx->pc = 0x12487cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 393));
    // 0x124880: 0xa1e20000  sb          $v0, 0x0($t7)
    ctx->pc = 0x124880u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x124884: 0x8e0ffffc  lw          $t7, -0x4($s0)
    ctx->pc = 0x124884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x124888: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x124888u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x12488c: 0x5e10003  bgez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x12488Cu;
    {
        const bool branch_taken_0x12488c = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x124890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12488Cu;
        // 0x124890: 0xfb0c3  sra         $s6, $t7, 3 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 15), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12488c) {
            ctx->pc = 0x12489Cu;
            goto label_12489c;
        }
    }
    ctx->pc = 0x124894u;
    // 0x124894: 0x25ef0007  addiu       $t7, $t7, 0x7
    ctx->pc = 0x124894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7));
    // 0x124898: 0xfb0c3  sra         $s6, $t7, 3
    ctx->pc = 0x124898u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 15), 3));
label_12489c:
    // 0x12489c: 0x2d5b023  subu        $s6, $s6, $s5
    ctx->pc = 0x12489cu;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x1248a0: 0x27af018c  addiu       $t7, $sp, 0x18C
    ctx->pc = 0x1248a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x1248a4: 0xadf60000  sw          $s6, 0x0($t7)
    ctx->pc = 0x1248a4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 22));
    // 0x1248a8: 0xc7a10188  lwc1        $f1, 0x188($sp)
    ctx->pc = 0x1248a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1248ac: 0x8e0ffffc  lw          $t7, -0x4($s0)
    ctx->pc = 0x1248acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x1248b0: 0x15a8c0  sll         $s5, $s5, 3
    ctx->pc = 0x1248b0u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x1248b4: 0xc7a0018c  lwc1        $f0, 0x18C($sp)
    ctx->pc = 0x1248b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1248b8: 0x1f57821  addu        $t7, $t7, $s5
    ctx->pc = 0x1248b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x1248bc: 0xe5e10000  swc1        $f1, 0x0($t7)
    ctx->pc = 0x1248bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x1248c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1248C0u;
    {
        const bool branch_taken_0x1248c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1248C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1248C0u;
        // 0x1248c4: 0xe5e00004  swc1        $f0, 0x4($t7) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1248c0) {
            ctx->pc = 0x1248CCu;
            goto label_1248cc;
        }
    }
    ctx->pc = 0x1248C8u;
label_1248c8:
    // 0x1248c8: 0xad2e0000  sw          $t6, 0x0($t1)
    ctx->pc = 0x1248c8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 14));
label_1248cc:
    // 0x1248cc: 0x2427821  addu        $t7, $s2, $v0
    ctx->pc = 0x1248ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1248d0: 0x1e3082a  slt         $at, $t7, $v1
    ctx->pc = 0x1248d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1248d4: 0x1420ffb9  bnez        $at, . + 4 + (-0x47 << 2)
    ctx->pc = 0x1248D4u;
    {
        const bool branch_taken_0x1248d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1248d4) {
            ctx->pc = 0x1247BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1247bc;
        }
    }
    ctx->pc = 0x1248DCu;
label_1248dc:
    // 0x1248dc: 0x727823  subu        $t7, $v1, $s2
    ctx->pc = 0x1248dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1248e0: 0x27b00189  addiu       $s0, $sp, 0x189
    ctx->pc = 0x1248e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 393));
    // 0x1248e4: 0xa20f0000  sb          $t7, 0x0($s0)
    ctx->pc = 0x1248e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1248e8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1248e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1248ec: 0x190082b  sltu        $at, $t4, $s0
    ctx->pc = 0x1248ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1248f0: 0x5020003b  beql        $at, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x1248F0u;
    {
        const bool branch_taken_0x1248f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1248f0) {
            ctx->pc = 0x1248F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1248F0u;
            // 0x1248f4: 0x241000c0  addiu       $s0, $zero, 0xC0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1249E0u;
            goto label_1249e0;
        }
    }
    ctx->pc = 0x1248F8u;
    // 0x1248f8: 0x8d900000  lw          $s0, 0x0($t4)
    ctx->pc = 0x1248f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1248fc: 0x206082b  sltu        $at, $s0, $a2
    ctx->pc = 0x1248fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x124900: 0x50200039  beql        $at, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x124900u;
    {
        const bool branch_taken_0x124900 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x124900) {
            ctx->pc = 0x124904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124900u;
            // 0x124904: 0x2068023  subu        $s0, $s0, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1249E8u;
            goto label_1249e8;
        }
    }
    ctx->pc = 0x124908u;
    // 0x124908: 0x2e010100  sltiu       $at, $s0, 0x100
    ctx->pc = 0x124908u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x12490c: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x12490Cu;
    {
        const bool branch_taken_0x12490c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12490c) {
            ctx->pc = 0x124910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12490Cu;
            // 0x124910: 0x24100060  addiu       $s0, $zero, 0x60 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124918u;
            goto label_124918;
        }
    }
    ctx->pc = 0x124914u;
    // 0x124914: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x124914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_124918:
    // 0x124918: 0x8d950000  lw          $s5, 0x0($t4)
    ctx->pc = 0x124918u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x12491c: 0xa3b00188  sb          $s0, 0x188($sp)
    ctx->pc = 0x12491cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 392), (uint8_t)GPR_U32(ctx, 16));
    // 0x124920: 0x27b0018c  addiu       $s0, $sp, 0x18C
    ctx->pc = 0x124920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x124924: 0xae150000  sw          $s5, 0x0($s0)
    ctx->pc = 0x124924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
    // 0x124928: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x124928u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
label_12492c:
    // 0x12492c: 0x258a806  srlv        $s5, $t8, $s2
    ctx->pc = 0x12492cu;
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 18) & 0x1F));
    // 0x124930: 0x2a4082b  sltu        $at, $s5, $a0
    ctx->pc = 0x124930u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x124934: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x124934u;
    {
        const bool branch_taken_0x124934 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x124938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124934u;
        // 0x124938: 0x1e5c804  sllv        $t9, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 15) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124934) {
            ctx->pc = 0x124A14u;
            goto label_124a14;
        }
    }
    ctx->pc = 0x12493Cu;
    // 0x12493c: 0xc7a10188  lwc1        $f1, 0x188($sp)
    ctx->pc = 0x12493cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124940: 0x1578c0  sll         $t7, $s5, 3
    ctx->pc = 0x124940u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x124944: 0xc7a0018c  lwc1        $f0, 0x18C($sp)
    ctx->pc = 0x124944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124948: 0x1980c0  sll         $s0, $t9, 3
    ctx->pc = 0x124948u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 25), 3));
    // 0x12494c: 0x1cfb021  addu        $s6, $t6, $t7
    ctx->pc = 0x12494cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_124950:
    // 0x124950: 0xe6c10000  swc1        $f1, 0x0($s6)
    ctx->pc = 0x124950u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x124954: 0x2b9a821  addu        $s5, $s5, $t9
    ctx->pc = 0x124954u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 25)));
    // 0x124958: 0xe6c00004  swc1        $f0, 0x4($s6)
    ctx->pc = 0x124958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 4), bits); }
    // 0x12495c: 0x2a4782b  sltu        $t7, $s5, $a0
    ctx->pc = 0x12495cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x124960: 0x2d0b021  addu        $s6, $s6, $s0
    ctx->pc = 0x124960u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x124964: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x124964u;
    {
        const bool branch_taken_0x124964 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x124964) {
            ctx->pc = 0x124950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124950;
        }
    }
    ctx->pc = 0x12496Cu;
    // 0x12496c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x12496Cu;
    {
        const bool branch_taken_0x12496c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12496Cu;
        // 0x124970: 0x8fb000a0  lw          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12496c) {
            ctx->pc = 0x124A18u;
            goto label_124a18;
        }
    }
    ctx->pc = 0x124974u;
label_124974:
    // 0x124974: 0x280782d  daddu       $t7, $s4, $zero
    ctx->pc = 0x124974u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_124978:
    // 0x124978: 0x15e0ff87  bnez        $t7, . + 4 + (-0x79 << 2)
    ctx->pc = 0x124978u;
    {
        const bool branch_taken_0x124978 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124978u;
        // 0x12497c: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124978) {
            ctx->pc = 0x124798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124798;
        }
    }
    ctx->pc = 0x124980u;
    // 0x124980: 0x8faf00bc  lw          $t7, 0xBC($sp)
    ctx->pc = 0x124980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x124984: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x124984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x124988: 0x1e3082a  slt         $at, $t7, $v1
    ctx->pc = 0x124988u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x12498c: 0x1020ff7d  beqz        $at, . + 4 + (-0x83 << 2)
    ctx->pc = 0x12498Cu;
    {
        const bool branch_taken_0x12498c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x124990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12498Cu;
        // 0x124990: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12498c) {
            ctx->pc = 0x124784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124784;
        }
    }
    ctx->pc = 0x124994u;
label_124994:
    // 0x124994: 0x11400004  beqz        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x124994u;
    {
        const bool branch_taken_0x124994 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x124994) {
            ctx->pc = 0x1249A8u;
            goto label_1249a8;
        }
    }
    ctx->pc = 0x12499Cu;
    // 0x12499c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12499cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1249a0: 0x56e20002  bnel        $s7, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1249A0u;
    {
        const bool branch_taken_0x1249a0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x1249a0) {
            ctx->pc = 0x1249A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1249A0u;
            // 0x1249a4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1249ACu;
            goto label_1249ac;
        }
    }
    ctx->pc = 0x1249A8u;
label_1249a8:
    // 0x1249a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1249a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1249ac:
    // 0x1249ac: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1249ACu;
    {
        const bool branch_taken_0x1249ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1249B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1249ACu;
        // 0x1249b0: 0x7bbe0080  lq          $fp, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1249ac) {
            ctx->pc = 0x124A9Cu;
            goto label_124a9c;
        }
    }
    ctx->pc = 0x1249B4u;
label_1249b4:
    // 0x1249b4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1249b4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1249b8: 0x1dd8821  addu        $s1, $t6, $sp
    ctx->pc = 0x1249b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
    // 0x1249bc: 0x8e2e00c0  lw          $t6, 0xC0($s1)
    ctx->pc = 0x1249bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
    // 0x1249c0: 0x25d00001  addiu       $s0, $t6, 0x1
    ctx->pc = 0x1249c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1249c4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1249c4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1249c8: 0xae3000c0  sw          $s0, 0xC0($s1)
    ctx->pc = 0x1249c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 16));
    // 0x1249cc: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x1249ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1249d0: 0x1000ff55  b           . + 4 + (-0xAB << 2)
    ctx->pc = 0x1249D0u;
    {
        const bool branch_taken_0x1249d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1249D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1249D0u;
        // 0x1249d4: 0xadd20000  sw          $s2, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1249d0) {
            ctx->pc = 0x124728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124728;
        }
    }
    ctx->pc = 0x1249D8u;
label_1249d8:
    // 0x1249d8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1249D8u;
    {
        const bool branch_taken_0x1249d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1249DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1249D8u;
        // 0x1249dc: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1249d8) {
            ctx->pc = 0x124A98u;
            goto label_124a98;
        }
    }
    ctx->pc = 0x1249E0u;
label_1249e0:
    // 0x1249e0: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1249E0u;
    {
        const bool branch_taken_0x1249e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1249E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1249E0u;
        // 0x1249e4: 0xa3b00188  sb          $s0, 0x188($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 392), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1249e0) {
            ctx->pc = 0x12492Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12492c;
        }
    }
    ctx->pc = 0x1249E8u;
label_1249e8:
    // 0x1249e8: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x1249e8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x1249ec: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x1249ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1249f0: 0x110a821  addu        $s5, $t0, $s0
    ctx->pc = 0x1249f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x1249f4: 0x8eb60000  lw          $s6, 0x0($s5)
    ctx->pc = 0x1249f4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1249f8: 0xf08021  addu        $s0, $a3, $s0
    ctx->pc = 0x1249f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x1249fc: 0x8e150000  lw          $s5, 0x0($s0)
    ctx->pc = 0x1249fcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x124a00: 0x26d00050  addiu       $s0, $s6, 0x50
    ctx->pc = 0x124a00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 80));
    // 0x124a04: 0xa3b00188  sb          $s0, 0x188($sp)
    ctx->pc = 0x124a04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 392), (uint8_t)GPR_U32(ctx, 16));
    // 0x124a08: 0x27b0018c  addiu       $s0, $sp, 0x18C
    ctx->pc = 0x124a08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x124a0c: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x124A0Cu;
    {
        const bool branch_taken_0x124a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124A0Cu;
        // 0x124a10: 0xae150000  sw          $s5, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124a0c) {
            ctx->pc = 0x12492Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12492c;
        }
    }
    ctx->pc = 0x124A14u;
label_124a14:
    // 0x124a14: 0x8fb000a0  lw          $s0, 0xA0($sp)
    ctx->pc = 0x124a14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_124a18:
    // 0x124a18: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x124a18u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124a1c: 0x30f7824  and         $t7, $t8, $t7
    ctx->pc = 0x124a1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 24) & GPR_U64(ctx, 15));
    // 0x124a20: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x124A20u;
    {
        const bool branch_taken_0x124a20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x124a20) {
            ctx->pc = 0x124A48u;
            goto label_124a48;
        }
    }
    ctx->pc = 0x124A28u;
label_124a28:
    // 0x124a28: 0x310c026  xor         $t8, $t8, $s0
    ctx->pc = 0x124a28u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 16));
    // 0x124a2c: 0x108042  srl         $s0, $s0, 1
    ctx->pc = 0x124a2cu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x124a30: 0x3107824  and         $t7, $t8, $s0
    ctx->pc = 0x124a30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 24) & GPR_U64(ctx, 16));
    // 0x124a34: 0x0  nop
    ctx->pc = 0x124a34u;
    // NOP
    // 0x124a38: 0x0  nop
    ctx->pc = 0x124a38u;
    // NOP
    // 0x124a3c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x124A3Cu;
    {
        const bool branch_taken_0x124a3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x124a3c) {
            ctx->pc = 0x124A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124a28;
        }
    }
    ctx->pc = 0x124A44u;
    // 0x124a44: 0x0  nop
    ctx->pc = 0x124a44u;
    // NOP
label_124a48:
    // 0x124a48: 0x310c026  xor         $t8, $t8, $s0
    ctx->pc = 0x124a48u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 16));
    // 0x124a4c: 0x2458004  sllv        $s0, $a1, $s2
    ctx->pc = 0x124a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
    // 0x124a50: 0x137880  sll         $t7, $s3, 2
    ctx->pc = 0x124a50u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x124a54: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x124a54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x124a58: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x124a58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x124a5c: 0x25ef00c0  addiu       $t7, $t7, 0xC0
    ctx->pc = 0x124a5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x124a60: 0x310a824  and         $s5, $t8, $s0
    ctx->pc = 0x124a60u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 24) & GPR_U64(ctx, 16));
    // 0x124a64: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x124a64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x124a68: 0x12b0ffc2  beq         $s5, $s0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x124A68u;
    {
        const bool branch_taken_0x124a68 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 16));
        if (branch_taken_0x124a68) {
            ctx->pc = 0x124974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124974;
        }
    }
    ctx->pc = 0x124A70u;
label_124a70:
    // 0x124a70: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x124a70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x124a74: 0x2429023  subu        $s2, $s2, $v0
    ctx->pc = 0x124a74u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x124a78: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x124a78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x124a7c: 0x245a804  sllv        $s5, $a1, $s2
    ctx->pc = 0x124a7cu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
    // 0x124a80: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x124a80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x124a84: 0x315a824  and         $s5, $t8, $s5
    ctx->pc = 0x124a84u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 24) & GPR_U64(ctx, 21));
    // 0x124a88: 0x16b0fff9  bne         $s5, $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x124A88u;
    {
        const bool branch_taken_0x124a88 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 16));
        ctx->pc = 0x124A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124A88u;
        // 0x124a8c: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124a88) {
            ctx->pc = 0x124A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124a70;
        }
    }
    ctx->pc = 0x124A90u;
    // 0x124a90: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x124A90u;
    {
        const bool branch_taken_0x124a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124A90u;
        // 0x124a94: 0x280782d  daddu       $t7, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124a90) {
            ctx->pc = 0x124978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124978;
        }
    }
    ctx->pc = 0x124A98u;
label_124a98:
    // 0x124a98: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x124a98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_124a9c:
    // 0x124a9c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x124a9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x124aa0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x124aa0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x124aa4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x124aa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x124aa8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x124aa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x124aac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x124aacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x124ab0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x124ab0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x124ab4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x124ab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124ab8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124abc: 0x3e00008  jr          $ra
    ctx->pc = 0x124ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124ABCu;
        // 0x124ac0: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124AC4u;
    // 0x124ac4: 0x0  nop
    ctx->pc = 0x124ac4u;
    // NOP
    // 0x124ac8: 0x0  nop
    ctx->pc = 0x124ac8u;
    // NOP
    // 0x124acc: 0x0  nop
    ctx->pc = 0x124accu;
    // NOP
    ctx->pc = 0x124ad0u;
}
