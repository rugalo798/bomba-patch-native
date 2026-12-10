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

// Function: sub_001E5540
// Address: 0x1e5540 - 0x1e5700
void sub_001E5540_0x1e5540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5540_0x1e5540");
#endif

    switch (ctx->pc) {
        case 0x1e5554u: goto label_1e5554;
        case 0x1e5664u: goto label_1e5664;
        case 0x1e566cu: goto label_1e566c;
        default: break;
    }

    ctx->pc = 0x1e5540u;

    // 0x1e5540: 0x10800048  beqz        $a0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1E5540u;
    {
        const bool branch_taken_0x1e5540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5540) {
            ctx->pc = 0x1E5664u;
            goto label_1e5664;
        }
    }
    ctx->pc = 0x1E5548u;
    // 0x1e5548: 0x10a00046  beqz        $a1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1E5548u;
    {
        const bool branch_taken_0x1e5548 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5548) {
            ctx->pc = 0x1E5664u;
            goto label_1e5664;
        }
    }
    ctx->pc = 0x1E5550u;
    // 0x1e5550: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5554:
    // 0x1e5554: 0x10600068  beqz        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x1E5554u;
    {
        const bool branch_taken_0x1e5554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5554) {
            ctx->pc = 0x1E56F8u;
            goto label_1e56f8;
        }
    }
    ctx->pc = 0x1E555Cu;
    // 0x1e555c: 0x908600a0  lbu         $a2, 0xA0($a0)
    ctx->pc = 0x1e555cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x1e5560: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1e5560u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e5564: 0x14c30041  bne         $a2, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1E5564u;
    {
        const bool branch_taken_0x1e5564 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5564) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E556Cu;
    // 0x1e556c: 0x908600a1  lbu         $a2, 0xA1($a0)
    ctx->pc = 0x1e556cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 161)));
    // 0x1e5570: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x1e5570u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1e5574: 0x14c3003d  bne         $a2, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1E5574u;
    {
        const bool branch_taken_0x1e5574 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5574) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E557Cu;
    // 0x1e557c: 0x908600a2  lbu         $a2, 0xA2($a0)
    ctx->pc = 0x1e557cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 162)));
    // 0x1e5580: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x1e5580u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e5584: 0x14c30039  bne         $a2, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1E5584u;
    {
        const bool branch_taken_0x1e5584 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5584) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E558Cu;
    // 0x1e558c: 0x908600a3  lbu         $a2, 0xA3($a0)
    ctx->pc = 0x1e558cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 163)));
    // 0x1e5590: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1e5590u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1e5594: 0x14c30035  bne         $a2, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1E5594u;
    {
        const bool branch_taken_0x1e5594 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5594) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E559Cu;
    // 0x1e559c: 0x908600a4  lbu         $a2, 0xA4($a0)
    ctx->pc = 0x1e559cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 164)));
    // 0x1e55a0: 0x90a30004  lbu         $v1, 0x4($a1)
    ctx->pc = 0x1e55a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1e55a4: 0x14c30031  bne         $a2, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1E55A4u;
    {
        const bool branch_taken_0x1e55a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e55a4) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E55ACu;
    // 0x1e55ac: 0x908600a5  lbu         $a2, 0xA5($a0)
    ctx->pc = 0x1e55acu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 165)));
    // 0x1e55b0: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x1e55b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x1e55b4: 0x14c3002d  bne         $a2, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E55B4u;
    {
        const bool branch_taken_0x1e55b4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e55b4) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E55BCu;
    // 0x1e55bc: 0x908600a6  lbu         $a2, 0xA6($a0)
    ctx->pc = 0x1e55bcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 166)));
    // 0x1e55c0: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x1e55c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1e55c4: 0x14c30029  bne         $a2, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1E55C4u;
    {
        const bool branch_taken_0x1e55c4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e55c4) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E55CCu;
    // 0x1e55cc: 0x908600a7  lbu         $a2, 0xA7($a0)
    ctx->pc = 0x1e55ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 167)));
    // 0x1e55d0: 0x90a30007  lbu         $v1, 0x7($a1)
    ctx->pc = 0x1e55d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x1e55d4: 0x14c30025  bne         $a2, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1E55D4u;
    {
        const bool branch_taken_0x1e55d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e55d4) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E55DCu;
    // 0x1e55dc: 0x908600a8  lbu         $a2, 0xA8($a0)
    ctx->pc = 0x1e55dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x1e55e0: 0x90a30008  lbu         $v1, 0x8($a1)
    ctx->pc = 0x1e55e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1e55e4: 0x14c30021  bne         $a2, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1E55E4u;
    {
        const bool branch_taken_0x1e55e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e55e4) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E55ECu;
    // 0x1e55ec: 0x908600a9  lbu         $a2, 0xA9($a0)
    ctx->pc = 0x1e55ecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 169)));
    // 0x1e55f0: 0x90a30009  lbu         $v1, 0x9($a1)
    ctx->pc = 0x1e55f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x1e55f4: 0x14c3001d  bne         $a2, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E55F4u;
    {
        const bool branch_taken_0x1e55f4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e55f4) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E55FCu;
    // 0x1e55fc: 0x908600aa  lbu         $a2, 0xAA($a0)
    ctx->pc = 0x1e55fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 170)));
    // 0x1e5600: 0x90a3000a  lbu         $v1, 0xA($a1)
    ctx->pc = 0x1e5600u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x1e5604: 0x14c30019  bne         $a2, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E5604u;
    {
        const bool branch_taken_0x1e5604 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5604) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E560Cu;
    // 0x1e560c: 0x908600ab  lbu         $a2, 0xAB($a0)
    ctx->pc = 0x1e560cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 171)));
    // 0x1e5610: 0x90a3000b  lbu         $v1, 0xB($a1)
    ctx->pc = 0x1e5610u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 11)));
    // 0x1e5614: 0x14c30015  bne         $a2, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E5614u;
    {
        const bool branch_taken_0x1e5614 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5614) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E561Cu;
    // 0x1e561c: 0x908600ac  lbu         $a2, 0xAC($a0)
    ctx->pc = 0x1e561cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x1e5620: 0x90a3000c  lbu         $v1, 0xC($a1)
    ctx->pc = 0x1e5620u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1e5624: 0x14c30011  bne         $a2, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E5624u;
    {
        const bool branch_taken_0x1e5624 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5624) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E562Cu;
    // 0x1e562c: 0x908600ad  lbu         $a2, 0xAD($a0)
    ctx->pc = 0x1e562cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 173)));
    // 0x1e5630: 0x90a3000d  lbu         $v1, 0xD($a1)
    ctx->pc = 0x1e5630u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
    // 0x1e5634: 0x14c3000d  bne         $a2, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E5634u;
    {
        const bool branch_taken_0x1e5634 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5634) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E563Cu;
    // 0x1e563c: 0x908600ae  lbu         $a2, 0xAE($a0)
    ctx->pc = 0x1e563cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 174)));
    // 0x1e5640: 0x90a3000e  lbu         $v1, 0xE($a1)
    ctx->pc = 0x1e5640u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x1e5644: 0x14c30009  bne         $a2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E5644u;
    {
        const bool branch_taken_0x1e5644 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5644) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E564Cu;
    // 0x1e564c: 0x908600af  lbu         $a2, 0xAF($a0)
    ctx->pc = 0x1e564cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 175)));
    // 0x1e5650: 0x90a3000f  lbu         $v1, 0xF($a1)
    ctx->pc = 0x1e5650u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 15)));
    // 0x1e5654: 0x14c30005  bne         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E5654u;
    {
        const bool branch_taken_0x1e5654 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5654) {
            ctx->pc = 0x1E566Cu;
            goto label_1e566c;
        }
    }
    ctx->pc = 0x1E565Cu;
    // 0x1e565c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1E565Cu;
    {
        const bool branch_taken_0x1e565c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e565c) {
            ctx->pc = 0x1E56F8u;
            goto label_1e56f8;
        }
    }
    ctx->pc = 0x1E5664u;
label_1e5664:
    // 0x1e5664: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x1E5664u;
    {
        const bool branch_taken_0x1e5664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5664u;
        // 0x1e5668: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5664) {
            ctx->pc = 0x1E5554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5554;
        }
    }
    ctx->pc = 0x1E566Cu;
label_1e566c:
    // 0x1e566c: 0x90a80000  lbu         $t0, 0x0($a1)
    ctx->pc = 0x1e566cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e5670: 0x90a70001  lbu         $a3, 0x1($a1)
    ctx->pc = 0x1e5670u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1e5674: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x1e5674u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x1e5678: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x1e5678u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x1e567c: 0xa08800a0  sb          $t0, 0xA0($a0)
    ctx->pc = 0x1e567cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 160), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e5680: 0xa08700a1  sb          $a3, 0xA1($a0)
    ctx->pc = 0x1e5680u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 161), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e5684: 0xa08600a2  sb          $a2, 0xA2($a0)
    ctx->pc = 0x1e5684u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 162), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e5688: 0xa08300a3  sb          $v1, 0xA3($a0)
    ctx->pc = 0x1e5688u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 163), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e568c: 0x90a80004  lbu         $t0, 0x4($a1)
    ctx->pc = 0x1e568cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1e5690: 0x90a70005  lbu         $a3, 0x5($a1)
    ctx->pc = 0x1e5690u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x1e5694: 0x90a60006  lbu         $a2, 0x6($a1)
    ctx->pc = 0x1e5694u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1e5698: 0x90a30007  lbu         $v1, 0x7($a1)
    ctx->pc = 0x1e5698u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x1e569c: 0xa08800a4  sb          $t0, 0xA4($a0)
    ctx->pc = 0x1e569cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 164), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e56a0: 0xa08700a5  sb          $a3, 0xA5($a0)
    ctx->pc = 0x1e56a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 165), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e56a4: 0xa08600a6  sb          $a2, 0xA6($a0)
    ctx->pc = 0x1e56a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 166), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e56a8: 0xa08300a7  sb          $v1, 0xA7($a0)
    ctx->pc = 0x1e56a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 167), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e56ac: 0x90a80008  lbu         $t0, 0x8($a1)
    ctx->pc = 0x1e56acu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1e56b0: 0x90a70009  lbu         $a3, 0x9($a1)
    ctx->pc = 0x1e56b0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x1e56b4: 0x90a6000a  lbu         $a2, 0xA($a1)
    ctx->pc = 0x1e56b4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x1e56b8: 0x90a3000b  lbu         $v1, 0xB($a1)
    ctx->pc = 0x1e56b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 11)));
    // 0x1e56bc: 0xa08800a8  sb          $t0, 0xA8($a0)
    ctx->pc = 0x1e56bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 168), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e56c0: 0xa08700a9  sb          $a3, 0xA9($a0)
    ctx->pc = 0x1e56c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 169), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e56c4: 0xa08600aa  sb          $a2, 0xAA($a0)
    ctx->pc = 0x1e56c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 170), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e56c8: 0xa08300ab  sb          $v1, 0xAB($a0)
    ctx->pc = 0x1e56c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 171), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e56cc: 0x90a8000c  lbu         $t0, 0xC($a1)
    ctx->pc = 0x1e56ccu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1e56d0: 0x90a7000d  lbu         $a3, 0xD($a1)
    ctx->pc = 0x1e56d0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
    // 0x1e56d4: 0x90a6000e  lbu         $a2, 0xE($a1)
    ctx->pc = 0x1e56d4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x1e56d8: 0x90a3000f  lbu         $v1, 0xF($a1)
    ctx->pc = 0x1e56d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 15)));
    // 0x1e56dc: 0xa08800ac  sb          $t0, 0xAC($a0)
    ctx->pc = 0x1e56dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 172), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e56e0: 0xa08700ad  sb          $a3, 0xAD($a0)
    ctx->pc = 0x1e56e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 173), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e56e4: 0xa08600ae  sb          $a2, 0xAE($a0)
    ctx->pc = 0x1e56e4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 174), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e56e8: 0xa08300af  sb          $v1, 0xAF($a0)
    ctx->pc = 0x1e56e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 175), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e56ec: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e56ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e56f0: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e56f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e56f4: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e56f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
label_1e56f8:
    // 0x1e56f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E56F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E56F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5700u;
}
