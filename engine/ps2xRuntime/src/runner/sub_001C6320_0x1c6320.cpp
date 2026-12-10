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

// Function: sub_001C6320
// Address: 0x1c6320 - 0x1c6620
void sub_001C6320_0x1c6320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6320_0x1c6320");
#endif

    switch (ctx->pc) {
        case 0x1c6384u: goto label_1c6384;
        case 0x1c63a0u: goto label_1c63a0;
        case 0x1c6450u: goto label_1c6450;
        case 0x1c6464u: goto label_1c6464;
        case 0x1c648cu: goto label_1c648c;
        case 0x1c64c8u: goto label_1c64c8;
        case 0x1c64e8u: goto label_1c64e8;
        case 0x1c6524u: goto label_1c6524;
        case 0x1c6564u: goto label_1c6564;
        case 0x1c6570u: goto label_1c6570;
        case 0x1c6588u: goto label_1c6588;
        case 0x1c6594u: goto label_1c6594;
        case 0x1c65e8u: goto label_1c65e8;
        default: break;
    }

    ctx->pc = 0x1c6320u;

    // 0x1c6320: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1c6320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1c6324: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c6324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c6328: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c6328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c632c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c632cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c6330: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c6330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c6334: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c6334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c6338: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c6338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c633c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1c633cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6340: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c6340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c6344: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c6344u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6348: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c6348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c634c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c634cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c6350: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c6350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c6354: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c6354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c6358: 0x90870004  lbu         $a3, 0x4($a0)
    ctx->pc = 0x1c6358u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c635c: 0x90860005  lbu         $a2, 0x5($a0)
    ctx->pc = 0x1c635cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1c6360: 0x90850006  lbu         $a1, 0x6($a0)
    ctx->pc = 0x1c6360u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1c6364: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x1c6364u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x1c6368: 0x8c94000c  lw          $s4, 0xC($a0)
    ctx->pc = 0x1c6368u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c636c: 0xa3a70148  sb          $a3, 0x148($sp)
    ctx->pc = 0x1c636cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 328), (uint8_t)GPR_U32(ctx, 7));
    // 0x1c6370: 0xa3a60149  sb          $a2, 0x149($sp)
    ctx->pc = 0x1c6370u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 329), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c6374: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6374u;
    {
        const bool branch_taken_0x1c6374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C6378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6374u;
        // 0x1c6378: 0xa3a5014a  sb          $a1, 0x14A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 330), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6374) {
            ctx->pc = 0x1C6384u;
            goto label_1c6384;
        }
    }
    ctx->pc = 0x1C637Cu;
    // 0x1c637c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C637Cu;
    {
        const bool branch_taken_0x1c637c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C637Cu;
        // 0x1c6380: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c637c) {
            ctx->pc = 0x1C6388u;
            goto label_1c6388;
        }
    }
    ctx->pc = 0x1C6384u;
label_1c6384:
    // 0x1c6384: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c6384u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c6388:
    // 0x1c6388: 0xa3a2014b  sb          $v0, 0x14B($sp)
    ctx->pc = 0x1c6388u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 331), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c638c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c638cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6390: 0xafa0014c  sw          $zero, 0x14C($sp)
    ctx->pc = 0x1c6390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 0));
    // 0x1c6394: 0xdfa60148  ld          $a2, 0x148($sp)
    ctx->pc = 0x1c6394u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1c6398: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6398u;
    SET_GPR_U32(ctx, 31, 0x1C63A0u);
    ctx->pc = 0x1C639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6398u;
    // 0x1c639c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6398u, 0x1C63A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C63A0u;
label_1c63a0:
    // 0x1c63a0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1c63a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1c63a4: 0x27a50114  addiu       $a1, $sp, 0x114
    ctx->pc = 0x1c63a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1c63a8: 0xafa3010c  sw          $v1, 0x10C($sp)
    ctx->pc = 0x1c63a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 3));
    // 0x1c63ac: 0x27a40118  addiu       $a0, $sp, 0x118
    ctx->pc = 0x1c63acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1c63b0: 0x96a60002  lhu         $a2, 0x2($s5)
    ctx->pc = 0x1c63b0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c63b4: 0x27a3011c  addiu       $v1, $sp, 0x11C
    ctx->pc = 0x1c63b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x1c63b8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c63b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c63bc: 0x24de0002  addiu       $fp, $a2, 0x2
    ctx->pc = 0x1c63bcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1c63c0: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x1c63c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x1c63c4: 0x1e082a  slt         $at, $zero, $fp
    ctx->pc = 0x1c63c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1c63c8: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x1c63c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
    // 0x1c63cc: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c63ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c63d0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1c63d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1c63d4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1c63d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1c63d8: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x1c63d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x1c63dc: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x1c63dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x1c63e0: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1c63e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1c63e4: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x1c63e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x1c63e8: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1c63e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1c63ec: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x1c63ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x1c63f0: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1c63f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1c63f4: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x1c63f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x1c63f8: 0xafa00158  sw          $zero, 0x158($sp)
    ctx->pc = 0x1c63f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0));
    // 0x1c63fc: 0x1020007a  beqz        $at, . + 4 + (0x7A << 2)
    ctx->pc = 0x1C63FCu;
    {
        const bool branch_taken_0x1c63fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C63FCu;
        // 0x1c6400: 0xafa00130  sw          $zero, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c63fc) {
            ctx->pc = 0x1C65E8u;
            goto label_1c65e8;
        }
    }
    ctx->pc = 0x1C6404u;
    // 0x1c6404: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c6404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c6408: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c6408u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c640c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1c640cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1c6410: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x1c6410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x1c6414: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1c6414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c6418: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1c6418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1c641c: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x1c641cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x1c6420: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c6420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c6424: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1c6424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1c6428: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x1c6428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x1c642c: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1c642cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c6430: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x1c6430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1c6434: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x1c6434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x1c6438: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c6438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c643c: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1c643cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1c6440: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1c6440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x1c6444: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1c6444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c6448: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1c6448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1c644c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1c644cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_1c6450:
    // 0x1c6450: 0x2a610002  slti        $at, $s3, 0x2
    ctx->pc = 0x1c6450u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c6454: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6454u;
    {
        const bool branch_taken_0x1c6454 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6454) {
            ctx->pc = 0x1C6464u;
            goto label_1c6464;
        }
    }
    ctx->pc = 0x1C645Cu;
    // 0x1c645c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C645Cu;
    {
        const bool branch_taken_0x1c645c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C645Cu;
        // 0x1c6460: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c645c) {
            ctx->pc = 0x1C6468u;
            goto label_1c6468;
        }
    }
    ctx->pc = 0x1C6464u;
label_1c6464:
    // 0x1c6464: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1c6464u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c6468:
    // 0x1c6468: 0x12800047  beqz        $s4, . + 4 + (0x47 << 2)
    ctx->pc = 0x1C6468u;
    {
        const bool branch_taken_0x1c6468 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6468) {
            ctx->pc = 0x1C6588u;
            goto label_1c6588;
        }
    }
    ctx->pc = 0x1C6470u;
    // 0x1c6470: 0x96830000  lhu         $v1, 0x0($s4)
    ctx->pc = 0x1c6470u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c6474: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x1c6474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c6478: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c6478u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c647c: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x1c647cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x1c6480: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6484: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c6484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c6488: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1c6488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1c648c:
    // 0x1c648c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1c648cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6490: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x1c6490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1c6494: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c6494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c6498: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x1c6498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c649c: 0x24500110  addiu       $s0, $v0, 0x110
    ctx->pc = 0x1c649cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
    // 0x1c64a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c64a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c64a4: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x1c64a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1c64a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c64a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c64ac: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x1c64acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x1c64b0: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1c64b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c64b4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c64b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c64b8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1c64b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c64bc: 0x27a20108  addiu       $v0, $sp, 0x108
    ctx->pc = 0x1c64bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1c64c0: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C64C0u;
    SET_GPR_U32(ctx, 31, 0x1C64C8u);
    ctx->pc = 0x1C64C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C64C0u;
    // 0x1c64c4: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C64C0u, 0x1C64C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C64C8u;
label_1c64c8:
    // 0x1c64c8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1c64c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1c64cc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c64ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c64d0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c64d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c64d4: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x1c64d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c64d8: 0xe4400150  swc1        $f0, 0x150($v0)
    ctx->pc = 0x1c64d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 336), bits); }
    // 0x1c64dc: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x1c64dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1c64e0: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C64E0u;
    SET_GPR_U32(ctx, 31, 0x1C64E8u);
    ctx->pc = 0x1C64E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C64E0u;
    // 0x1c64e4: 0x24170004  addiu       $s7, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C64E0u, 0x1C64E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C64E8u;
label_1c64e8:
    // 0x1c64e8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C64E8u;
    {
        const bool branch_taken_0x1c64e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c64e8) {
            ctx->pc = 0x1C64F4u;
            goto label_1c64f4;
        }
    }
    ctx->pc = 0x1C64F0u;
    // 0x1c64f0: 0x2417000c  addiu       $s7, $zero, 0xC
    ctx->pc = 0x1c64f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c64f4:
    // 0x1c64f4: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x1c64f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c64f8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C64F8u;
    {
        const bool branch_taken_0x1c64f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c64f8) {
            ctx->pc = 0x1C6530u;
            goto label_1c6530;
        }
    }
    ctx->pc = 0x1C6500u;
    // 0x1c6500: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c6500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c6504: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c6504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6508: 0x9042a581  lbu         $v0, -0x5A7F($v0)
    ctx->pc = 0x1c6508u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c650c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C650Cu;
    {
        const bool branch_taken_0x1c650c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c650c) {
            ctx->pc = 0x1C6530u;
            goto label_1c6530;
        }
    }
    ctx->pc = 0x1C6514u;
    // 0x1c6514: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x1c6514u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c6518: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1c6518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c651c: 0xc072b64  jal         func_1CAD90
    ctx->pc = 0x1C651Cu;
    SET_GPR_U32(ctx, 31, 0x1C6524u);
    ctx->pc = 0x1C6520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C651Cu;
    // 0x1c6520: 0x30450100  andi        $a1, $v0, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAD90u, 0x1C651Cu, 0x1C6524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6524u;
label_1c6524:
    // 0x1c6524: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6524u;
    {
        const bool branch_taken_0x1c6524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6524) {
            ctx->pc = 0x1C6530u;
            goto label_1c6530;
        }
    }
    ctx->pc = 0x1C652Cu;
    // 0x1c652c: 0x2417000c  addiu       $s7, $zero, 0xC
    ctx->pc = 0x1c652cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c6530:
    // 0x1c6530: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1c6530u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c6534: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1c6534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6538: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1c6538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c653c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c653cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6540: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1c6540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c6544: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1c6544u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c6548: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c6548u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c654c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c654cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c6550: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c6550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c6554: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c6554u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c6558: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c6558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c655c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C655Cu;
    SET_GPR_U32(ctx, 31, 0x1C6564u);
    ctx->pc = 0x1C6560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C655Cu;
    // 0x1c6560: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C655Cu, 0x1C6564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6564u;
label_1c6564:
    // 0x1c6564: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c6564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c6568: 0x1223000a  beq         $s1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1C6568u;
    {
        const bool branch_taken_0x1c6568 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c6568) {
            ctx->pc = 0x1C6594u;
            goto label_1c6594;
        }
    }
    ctx->pc = 0x1C6570u;
label_1c6570:
    // 0x1c6570: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c6570u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c6574: 0x27e182a  slt         $v1, $s3, $fp
    ctx->pc = 0x1c6574u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1c6578: 0x1460ffb5  bnez        $v1, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1C6578u;
    {
        const bool branch_taken_0x1c6578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6578u;
        // 0x1c657c: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6578) {
            ctx->pc = 0x1C6450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6450;
        }
    }
    ctx->pc = 0x1C6580u;
    // 0x1c6580: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C6580u;
    {
        const bool branch_taken_0x1c6580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6580u;
        // 0x1c6584: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6580) {
            ctx->pc = 0x1C65ECu;
            goto label_1c65ec;
        }
    }
    ctx->pc = 0x1C6588u;
label_1c6588:
    // 0x1c6588: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c6588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c658c: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1C658Cu;
    {
        const bool branch_taken_0x1c658c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C658Cu;
        // 0x1c6590: 0x521821  addu        $v1, $v0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c658c) {
            ctx->pc = 0x1C648Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c648c;
        }
    }
    ctx->pc = 0x1C6594u;
label_1c6594:
    // 0x1c6594: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x1c6594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c6598: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1c6598u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c659c: 0x27a30158  addiu       $v1, $sp, 0x158
    ctx->pc = 0x1c659cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1c65a0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1c65a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c65a4: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x1c65a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c65a8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1c65a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c65ac: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x1c65acu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c65b0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1c65b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c65b4: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x1c65b4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c65b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c65b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c65bc: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x1c65bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c65c0: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x1c65c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x1c65c4: 0x27a30154  addiu       $v1, $sp, 0x154
    ctx->pc = 0x1c65c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x1c65c8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1c65c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1c65cc: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x1c65ccu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c65d0: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x1c65d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x1c65d4: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x1c65d4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c65d8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1c65d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1c65dc: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x1c65dcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c65e0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1C65E0u;
    {
        const bool branch_taken_0x1c65e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C65E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C65E0u;
        // 0x1c65e4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c65e0) {
            ctx->pc = 0x1C6570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6570;
        }
    }
    ctx->pc = 0x1C65E8u;
label_1c65e8:
    // 0x1c65e8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c65e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c65ec:
    // 0x1c65ec: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c65ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c65f0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c65f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c65f4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c65f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c65f8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c65f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c65fc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c65fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c6600: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c6600u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c6604: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c6604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c6608: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c6608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c660c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c660cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6610: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C6614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6610u;
        // 0x1c6614: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6618u;
    // 0x1c6618: 0x0  nop
    ctx->pc = 0x1c6618u;
    // NOP
    // 0x1c661c: 0x0  nop
    ctx->pc = 0x1c661cu;
    // NOP
    ctx->pc = 0x1c6620u;
}
