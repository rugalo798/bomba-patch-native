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

// Function: sub_002B7350
// Address: 0x2b7350 - 0x2b7520
void sub_002B7350_0x2b7350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B7350_0x2b7350");
#endif

    switch (ctx->pc) {
        case 0x2b73f4u: goto label_2b73f4;
        case 0x2b7424u: goto label_2b7424;
        case 0x2b744cu: goto label_2b744c;
        case 0x2b746cu: goto label_2b746c;
        case 0x2b7484u: goto label_2b7484;
        case 0x2b74a0u: goto label_2b74a0;
        case 0x2b74a8u: goto label_2b74a8;
        case 0x2b74acu: goto label_2b74ac;
        case 0x2b74d0u: goto label_2b74d0;
        case 0x2b74ecu: goto label_2b74ec;
        default: break;
    }

    ctx->pc = 0x2b7350u;

    // 0x2b7350: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2b7350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2b7354: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2b7354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2b7358: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b7358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2b735c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b735cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b7360: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2b7360u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7364: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b7364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b7368: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b7368u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b736c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b736cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b7370: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2b7370u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7374: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b7374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b7378: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b7378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b737c: 0x12c0005b  beqz        $s6, . + 4 + (0x5B << 2)
    ctx->pc = 0x2B737Cu;
    {
        const bool branch_taken_0x2b737c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B737Cu;
        // 0x2b7380: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b737c) {
            ctx->pc = 0x2B74ECu;
            goto label_2b74ec;
        }
    }
    ctx->pc = 0x2B7384u;
    // 0x2b7384: 0x12a00059  beqz        $s5, . + 4 + (0x59 << 2)
    ctx->pc = 0x2B7384u;
    {
        const bool branch_taken_0x2b7384 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b7384) {
            ctx->pc = 0x2B74ECu;
            goto label_2b74ec;
        }
    }
    ctx->pc = 0x2B738Cu;
    // 0x2b738c: 0x12800057  beqz        $s4, . + 4 + (0x57 << 2)
    ctx->pc = 0x2B738Cu;
    {
        const bool branch_taken_0x2b738c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b738c) {
            ctx->pc = 0x2B74ECu;
            goto label_2b74ec;
        }
    }
    ctx->pc = 0x2B7394u;
    // 0x2b7394: 0x92d10000  lbu         $s1, 0x0($s6)
    ctx->pc = 0x2b7394u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2b7398: 0x2a21000b  slti        $at, $s1, 0xB
    ctx->pc = 0x2b7398u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b739c: 0x10200053  beqz        $at, . + 4 + (0x53 << 2)
    ctx->pc = 0x2B739Cu;
    {
        const bool branch_taken_0x2b739c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B739Cu;
        // 0x2b73a0: 0x26a40014  addiu       $a0, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b739c) {
            ctx->pc = 0x2B74ECu;
            goto label_2b74ec;
        }
    }
    ctx->pc = 0x2B73A4u;
    // 0x2b73a4: 0x9292000b  lbu         $s2, 0xB($s4)
    ctx->pc = 0x2b73a4u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 11)));
    // 0x2b73a8: 0x12400050  beqz        $s2, . + 4 + (0x50 << 2)
    ctx->pc = 0x2B73A8u;
    {
        const bool branch_taken_0x2b73a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b73a8) {
            ctx->pc = 0x2B74ECu;
            goto label_2b74ec;
        }
    }
    ctx->pc = 0x2B73B0u;
    // 0x2b73b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b73b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b73b4: 0x12430033  beq         $s2, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x2B73B4u;
    {
        const bool branch_taken_0x2b73b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b73b4) {
            ctx->pc = 0x2B7484u;
            goto label_2b7484;
        }
    }
    ctx->pc = 0x2B73BCu;
    // 0x2b73bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b73bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b73c0: 0x1243002a  beq         $s2, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2B73C0u;
    {
        const bool branch_taken_0x2b73c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b73c0) {
            ctx->pc = 0x2B746Cu;
            goto label_2b746c;
        }
    }
    ctx->pc = 0x2B73C8u;
    // 0x2b73c8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b73c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b73cc: 0x1243001f  beq         $s2, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2B73CCu;
    {
        const bool branch_taken_0x2b73cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b73cc) {
            ctx->pc = 0x2B744Cu;
            goto label_2b744c;
        }
    }
    ctx->pc = 0x2B73D4u;
    // 0x2b73d4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2b73d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b73d8: 0x12430012  beq         $s2, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B73D8u;
    {
        const bool branch_taken_0x2b73d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b73d8) {
            ctx->pc = 0x2B7424u;
            goto label_2b7424;
        }
    }
    ctx->pc = 0x2B73E0u;
    // 0x2b73e0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2b73e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b73e4: 0x12430003  beq         $s2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B73E4u;
    {
        const bool branch_taken_0x2b73e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b73e4) {
            ctx->pc = 0x2B73F4u;
            goto label_2b73f4;
        }
    }
    ctx->pc = 0x2B73ECu;
    // 0x2b73ec: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2B73ECu;
    {
        const bool branch_taken_0x2b73ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B73F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B73ECu;
        // 0x2b73f0: 0x12182a  slt         $v1, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b73ec) {
            ctx->pc = 0x2B7494u;
            goto label_2b7494;
        }
    }
    ctx->pc = 0x2B73F4u;
label_2b73f4:
    // 0x2b73f4: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2b73f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2b73f8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2b73f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2b73fc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b73fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7400: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2b7400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2b7404: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b7404u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7408: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2b7408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2b740c: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2b740cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7410: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2b7410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b7414: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x2b7414u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7418: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2b7418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2b741c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B741Cu;
    {
        const bool branch_taken_0x2b741c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B741Cu;
        // 0x2b7420: 0xa0830004  sb          $v1, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b741c) {
            ctx->pc = 0x2B7490u;
            goto label_2b7490;
        }
    }
    ctx->pc = 0x2B7424u;
label_2b7424:
    // 0x2b7424: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2b7424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2b7428: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2b7428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2b742c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b742cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7430: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2b7430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2b7434: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b7434u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7438: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2b7438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b743c: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2b743cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7440: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2b7440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2b7444: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B7444u;
    {
        const bool branch_taken_0x2b7444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7444u;
        // 0x2b7448: 0xa0830003  sb          $v1, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7444) {
            ctx->pc = 0x2B7490u;
            goto label_2b7490;
        }
    }
    ctx->pc = 0x2B744Cu;
label_2b744c:
    // 0x2b744c: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2b744cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2b7450: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2b7450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2b7454: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b7454u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7458: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2b7458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2b745c: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b745cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7460: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2b7460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b7464: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B7464u;
    {
        const bool branch_taken_0x2b7464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7464u;
        // 0x2b7468: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7464) {
            ctx->pc = 0x2B7490u;
            goto label_2b7490;
        }
    }
    ctx->pc = 0x2B746Cu;
label_2b746c:
    // 0x2b746c: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2b746cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2b7470: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2b7470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2b7474: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b7474u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b7478: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2b7478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b747c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B747Cu;
    {
        const bool branch_taken_0x2b747c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B747Cu;
        // 0x2b7480: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b747c) {
            ctx->pc = 0x2B7490u;
            goto label_2b7490;
        }
    }
    ctx->pc = 0x2B7484u;
label_2b7484:
    // 0x2b7484: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x2b7484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2b7488: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2b7488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2b748c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2b748cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_2b7490:
    // 0x2b7490: 0x12182a  slt         $v1, $zero, $s2
    ctx->pc = 0x2b7490u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2b7494:
    // 0x2b7494: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B7494u;
    {
        const bool branch_taken_0x2b7494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7494u;
        // 0x2b7498: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7494) {
            ctx->pc = 0x2B74A8u;
            goto label_2b74a8;
        }
    }
    ctx->pc = 0x2B749Cu;
    // 0x2b749c: 0x2321821  addu        $v1, $s1, $s2
    ctx->pc = 0x2b749cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_2b74a0:
    // 0x2b74a0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B74A0u;
    {
        const bool branch_taken_0x2b74a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B74A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B74A0u;
        // 0x2b74a4: 0xa2c30000  sb          $v1, 0x0($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b74a0) {
            ctx->pc = 0x2B74ECu;
            goto label_2b74ec;
        }
    }
    ctx->pc = 0x2B74A8u;
label_2b74a8:
    // 0x2b74a8: 0x2b18021  addu        $s0, $s5, $s1
    ctx->pc = 0x2b74a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
label_2b74ac:
    // 0x2b74ac: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x2b74acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2b74b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b74b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b74b4: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x2b74b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2b74b8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2b74b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b74bc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2b74bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2b74c0: 0xa060001f  sb          $zero, 0x1F($v1)
    ctx->pc = 0x2b74c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b74c4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2b74c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b74c8: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x2B74C8u;
    SET_GPR_U32(ctx, 31, 0x2B74D0u);
    ctx->pc = 0x2B74CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B74C8u;
    // 0x2b74cc: 0xa060002a  sb          $zero, 0x2A($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 42), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x2B74C8u, 0x2B74D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B74D0u;
label_2b74d0:
    // 0x2b74d0: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x2b74d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2b74d4: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x2b74d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2b74d8: 0x272182a  slt         $v1, $s3, $s2
    ctx->pc = 0x2b74d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2b74dc: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x2B74DCu;
    {
        const bool branch_taken_0x2b74dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b74dc) {
            ctx->pc = 0x2B74ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b74ac;
        }
    }
    ctx->pc = 0x2B74E4u;
    // 0x2b74e4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2B74E4u;
    {
        const bool branch_taken_0x2b74e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B74E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B74E4u;
        // 0x2b74e8: 0x2321821  addu        $v1, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b74e4) {
            ctx->pc = 0x2B74A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b74a0;
        }
    }
    ctx->pc = 0x2B74ECu;
label_2b74ec:
    // 0x2b74ec: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2b74ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b74f0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b74f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b74f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b74f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b74f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b74f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b74fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b74fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b7500: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b7500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b7504: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b7504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b7508: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b7508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b750c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B750Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B750Cu;
        // 0x2b7510: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B750Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7514u;
    // 0x2b7514: 0x0  nop
    ctx->pc = 0x2b7514u;
    // NOP
    // 0x2b7518: 0x0  nop
    ctx->pc = 0x2b7518u;
    // NOP
    // 0x2b751c: 0x0  nop
    ctx->pc = 0x2b751cu;
    // NOP
    ctx->pc = 0x2b7520u;
}
