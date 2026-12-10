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

// Function: sub_00282450
// Address: 0x282450 - 0x282800
void sub_00282450_0x282450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282450_0x282450");
#endif

    switch (ctx->pc) {
        case 0x2824a0u: goto label_2824a0;
        case 0x2824b4u: goto label_2824b4;
        case 0x2824bcu: goto label_2824bc;
        case 0x2824c8u: goto label_2824c8;
        case 0x2824f0u: goto label_2824f0;
        case 0x282538u: goto label_282538;
        case 0x282590u: goto label_282590;
        case 0x2825bcu: goto label_2825bc;
        case 0x282600u: goto label_282600;
        case 0x282610u: goto label_282610;
        case 0x282628u: goto label_282628;
        case 0x282638u: goto label_282638;
        case 0x282680u: goto label_282680;
        case 0x2826c8u: goto label_2826c8;
        case 0x2826e0u: goto label_2826e0;
        case 0x2826e8u: goto label_2826e8;
        case 0x282700u: goto label_282700;
        case 0x282710u: goto label_282710;
        case 0x282748u: goto label_282748;
        case 0x28275cu: goto label_28275c;
        case 0x282784u: goto label_282784;
        case 0x282798u: goto label_282798;
        default: break;
    }

    ctx->pc = 0x282450u;

    // 0x282450: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x282450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
    // 0x282454: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x282454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x282458: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x282458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x28245c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x28245cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x282460: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x282460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x282464: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x282464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x282468: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x282468u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28246c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x28246cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x282470: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x282470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x282474: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x282474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x282478: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x282478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28247c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28247cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x282480: 0xafa4013c  sw          $a0, 0x13C($sp)
    ctx->pc = 0x282480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 4));
    // 0x282484: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x282484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282488: 0xafa50138  sw          $a1, 0x138($sp)
    ctx->pc = 0x282488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 5));
    // 0x28248c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x28248cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282490: 0xafa80134  sw          $t0, 0x134($sp)
    ctx->pc = 0x282490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 8));
    // 0x282494: 0xa3a00120  sb          $zero, 0x120($sp)
    ctx->pc = 0x282494u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 0));
    // 0x282498: 0xc0a9ba8  jal         func_2A6EA0
    ctx->pc = 0x282498u;
    SET_GPR_U32(ctx, 31, 0x2824A0u);
    ctx->pc = 0x28249Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282498u;
    // 0x28249c: 0xa3a00110  sb          $zero, 0x110($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 272), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6EA0u, 0x282498u, 0x2824A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2824A0u;
label_2824a0:
    // 0x2824a0: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2824a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2824a4: 0x1e800003  bgtz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x2824A4u;
    {
        const bool branch_taken_0x2824a4 = (GPR_S64(ctx, 20) > 0);
        if (branch_taken_0x2824a4) {
            ctx->pc = 0x2824B4u;
            goto label_2824b4;
        }
    }
    ctx->pc = 0x2824ACu;
    // 0x2824ac: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x2824ACu;
    {
        const bool branch_taken_0x2824ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2824ac) {
            ctx->pc = 0x2827D0u;
            goto label_2827d0;
        }
    }
    ctx->pc = 0x2824B4u;
label_2824b4:
    // 0x2824b4: 0xc0a9b7c  jal         func_2A6DF0
    ctx->pc = 0x2824B4u;
    SET_GPR_U32(ctx, 31, 0x2824BCu);
    ctx->pc = 0x2824B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2824B4u;
    // 0x2824b8: 0x8fa40134  lw          $a0, 0x134($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6DF0u, 0x2824B4u, 0x2824BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2824BCu;
label_2824bc:
    // 0x2824bc: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x2824bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x2824c0: 0xc0a9b4c  jal         func_2A6D30
    ctx->pc = 0x2824C0u;
    SET_GPR_U32(ctx, 31, 0x2824C8u);
    ctx->pc = 0x2824C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2824C0u;
    // 0x2824c4: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6D30u, 0x2824C0u, 0x2824C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2824C8u;
label_2824c8:
    // 0x2824c8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2824c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2824cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2824ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2824d0: 0x7fa300b0  sq          $v1, 0xB0($sp)
    ctx->pc = 0x2824d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 3));
    // 0x2824d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2824d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2824d8: 0x7fa300c0  sq          $v1, 0xC0($sp)
    ctx->pc = 0x2824d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 3));
    // 0x2824dc: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x2824dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x2824e0: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x2824e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
    // 0x2824e4: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x2824e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2824e8: 0x8fa30138  lw          $v1, 0x138($sp)
    ctx->pc = 0x2824e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2824ec: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x2824ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
label_2824f0:
    // 0x2824f0: 0x2d31821  addu        $v1, $s6, $s3
    ctx->pc = 0x2824f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x2824f4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2824f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2824f8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2824F8u;
    {
        const bool branch_taken_0x2824f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2824f8) {
            ctx->pc = 0x282510u;
            goto label_282510;
        }
    }
    ctx->pc = 0x282500u;
    // 0x282500: 0x93a30110  lbu         $v1, 0x110($sp)
    ctx->pc = 0x282500u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x282504: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x282504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x282508: 0xa3a30110  sb          $v1, 0x110($sp)
    ctx->pc = 0x282508u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 272), (uint8_t)GPR_U32(ctx, 3));
    // 0x28250c: 0x0  nop
    ctx->pc = 0x28250cu;
    // NOP
label_282510:
    // 0x282510: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x282510u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x282514: 0x16630062  bne         $s3, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x282514u;
    {
        const bool branch_taken_0x282514 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x282514) {
            ctx->pc = 0x2826A0u;
            goto label_2826a0;
        }
    }
    ctx->pc = 0x28251Cu;
    // 0x28251c: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x28251cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x282520: 0x1263005f  beq         $s3, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x282520u;
    {
        const bool branch_taken_0x282520 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x282520) {
            ctx->pc = 0x2826A0u;
            goto label_2826a0;
        }
    }
    ctx->pc = 0x282528u;
    // 0x282528: 0x240307d0  addiu       $v1, $zero, 0x7D0
    ctx->pc = 0x282528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x28252c: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x28252cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x282530: 0xaeb30008  sw          $s3, 0x8($s5)
    ctx->pc = 0x282530u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 19));
    // 0x282534: 0x0  nop
    ctx->pc = 0x282534u;
    // NOP
label_282538:
    // 0x282538: 0x93a30120  lbu         $v1, 0x120($sp)
    ctx->pc = 0x282538u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x28253c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x28253cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x282540: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x282540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x282544: 0xa3a30120  sb          $v1, 0x120($sp)
    ctx->pc = 0x282544u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 3));
    // 0x282548: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x282548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x28254c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x28254cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x282550: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x282550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
    // 0x282554: 0x2a630020  slti        $v1, $s3, 0x20
    ctx->pc = 0x282554u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x282558: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x282558u;
    {
        const bool branch_taken_0x282558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282558u;
        // 0x28255c: 0x26b5000c  addiu       $s5, $s5, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282558) {
            ctx->pc = 0x2824F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2824f0;
        }
    }
    ctx->pc = 0x282560u;
    // 0x282560: 0x93a30110  lbu         $v1, 0x110($sp)
    ctx->pc = 0x282560u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x282564: 0x60182d  daddu       $v1, $v1, $zero
    ctx->pc = 0x282564u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282568: 0x2861000c  slti        $at, $v1, 0xC
    ctx->pc = 0x282568u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x28256c: 0x14200098  bnez        $at, . + 4 + (0x98 << 2)
    ctx->pc = 0x28256Cu;
    {
        const bool branch_taken_0x28256c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x282570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28256Cu;
        // 0x282570: 0xafa300e0  sw          $v1, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28256c) {
            ctx->pc = 0x2827D0u;
            goto label_2827d0;
        }
    }
    ctx->pc = 0x282574u;
    // 0x282574: 0x93a20120  lbu         $v0, 0x120($sp)
    ctx->pc = 0x282574u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x282578: 0x3c070028  lui         $a3, 0x28
    ctx->pc = 0x282578u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)40 << 16));
    // 0x28257c: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x28257cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x282580: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x282580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x282584: 0x24e72800  addiu       $a3, $a3, 0x2800
    ctx->pc = 0x282584u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10240));
    // 0x282588: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x282588u;
    SET_GPR_U32(ctx, 31, 0x282590u);
    ctx->pc = 0x28258Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282588u;
    // 0x28258c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x282588u, 0x282590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282590u;
label_282590:
    // 0x282590: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x282590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x282594: 0x2684000b  addiu       $a0, $s4, 0xB
    ctx->pc = 0x282594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 11));
    // 0x282598: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x282598u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x28259c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x28259Cu;
    {
        const bool branch_taken_0x28259c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28259c) {
            ctx->pc = 0x2825ACu;
            goto label_2825ac;
        }
    }
    ctx->pc = 0x2825A4u;
    // 0x2825a4: 0x2463fff5  addiu       $v1, $v1, -0xB
    ctx->pc = 0x2825a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967285));
    // 0x2825a8: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x2825a8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_2825ac:
    // 0x2825ac: 0x8fa30134  lw          $v1, 0x134($sp)
    ctx->pc = 0x2825acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x2825b0: 0x2784817c  addiu       $a0, $gp, -0x7E84
    ctx->pc = 0x2825b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934908));
    // 0x2825b4: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x2825b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x2825b8: 0x83b821  addu        $s7, $a0, $v1
    ctx->pc = 0x2825b8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_2825bc:
    // 0x2825bc: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x2825bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2825c0: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x2825c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2825c4: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x2825c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2825c8: 0x10200081  beqz        $at, . + 4 + (0x81 << 2)
    ctx->pc = 0x2825C8u;
    {
        const bool branch_taken_0x2825c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2825c8) {
            ctx->pc = 0x2827D0u;
            goto label_2827d0;
        }
    }
    ctx->pc = 0x2825D0u;
    // 0x2825d0: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x2825d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2825d4: 0x1860007e  blez        $v1, . + 4 + (0x7E << 2)
    ctx->pc = 0x2825D4u;
    {
        const bool branch_taken_0x2825d4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2825d4) {
            ctx->pc = 0x2827D0u;
            goto label_2827d0;
        }
    }
    ctx->pc = 0x2825DCu;
    // 0x2825dc: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x2825dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2825e0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x2825e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2825e4: 0x8c510008  lw          $s1, 0x8($v0)
    ctx->pc = 0x2825e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2825e8: 0x8fa20138  lw          $v0, 0x138($sp)
    ctx->pc = 0x2825e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2825ec: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2825ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2825f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2825f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2825f4: 0x244200a8  addiu       $v0, $v0, 0xA8
    ctx->pc = 0x2825f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 168));
    // 0x2825f8: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x2825f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x2825fc: 0x0  nop
    ctx->pc = 0x2825fcu;
    // NOP
label_282600:
    // 0x282600: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x282600u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x282604: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x282604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x282608: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x282608u;
    SET_GPR_U32(ctx, 31, 0x282610u);
    ctx->pc = 0x28260Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282608u;
    // 0x28260c: 0x33c500ff  andi        $a1, $fp, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x282608u, 0x282610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282610u;
label_282610:
    // 0x282610: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x282610u;
    {
        const bool branch_taken_0x282610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x282610) {
            ctx->pc = 0x282660u;
            goto label_282660;
        }
    }
    ctx->pc = 0x282618u;
    // 0x282618: 0x8fb30138  lw          $s3, 0x138($sp)
    ctx->pc = 0x282618u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x28261c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x28261cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282620: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x282620u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282624: 0x0  nop
    ctx->pc = 0x282624u;
    // NOP
label_282628:
    // 0x282628: 0x2d51821  addu        $v1, $s6, $s5
    ctx->pc = 0x282628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x28262c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x28262cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x282630: 0x14600051  bnez        $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x282630u;
    {
        const bool branch_taken_0x282630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x282630) {
            ctx->pc = 0x282778u;
            goto label_282778;
        }
    }
    ctx->pc = 0x282638u;
label_282638:
    // 0x282638: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x282638u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x28263c: 0x2aa30020  slti        $v1, $s5, 0x20
    ctx->pc = 0x28263cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x282640: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x282640u;
    {
        const bool branch_taken_0x282640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x282644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282640u;
        // 0x282644: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282640) {
            ctx->pc = 0x282628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282628;
        }
    }
    ctx->pc = 0x282648u;
    // 0x282648: 0x21e1821  addu        $v1, $s0, $fp
    ctx->pc = 0x282648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x28264c: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x28264cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x282650: 0x906300af  lbu         $v1, 0xAF($v1)
    ctx->pc = 0x282650u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 175)));
    // 0x282654: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x282654u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x282658: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x282658u;
    {
        const bool branch_taken_0x282658 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x282658) {
            ctx->pc = 0x282670u;
            goto label_282670;
        }
    }
    ctx->pc = 0x282660u;
label_282660:
    // 0x282660: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x282660u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x282664: 0x2bc3000d  slti        $v1, $fp, 0xD
    ctx->pc = 0x282664u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x282668: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x282668u;
    {
        const bool branch_taken_0x282668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x282668) {
            ctx->pc = 0x282600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282600;
        }
    }
    ctx->pc = 0x282670u;
label_282670:
    // 0x282670: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x282670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x282674: 0x13c30048  beq         $fp, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x282674u;
    {
        const bool branch_taken_0x282674 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 3));
        if (branch_taken_0x282674) {
            ctx->pc = 0x282798u;
            goto label_282798;
        }
    }
    ctx->pc = 0x28267Cu;
    // 0x28267c: 0x0  nop
    ctx->pc = 0x28267cu;
    // NOP
label_282680:
    // 0x282680: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x282680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x282684: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x282684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x282688: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x282688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
    // 0x28268c: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x28268cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x282690: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x282690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x282694: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x282694u;
    {
        const bool branch_taken_0x282694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282694u;
        // 0x282698: 0xafa300d0  sw          $v1, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282694) {
            ctx->pc = 0x2825BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2825bc;
        }
    }
    ctx->pc = 0x28269Cu;
    // 0x28269c: 0x0  nop
    ctx->pc = 0x28269cu;
    // NOP
label_2826a0:
    // 0x2826a0: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x2826a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2826a4: 0x8c7e00a8  lw          $fp, 0xA8($v1)
    ctx->pc = 0x2826a4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 168)));
    // 0x2826a8: 0x13c0000f  beqz        $fp, . + 4 + (0xF << 2)
    ctx->pc = 0x2826A8u;
    {
        const bool branch_taken_0x2826a8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x2826a8) {
            ctx->pc = 0x2826E8u;
            goto label_2826e8;
        }
    }
    ctx->pc = 0x2826B0u;
    // 0x2826b0: 0x93c30001  lbu         $v1, 0x1($fp)
    ctx->pc = 0x2826b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x2826b4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2826b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2826b8: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x2826b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x2826bc: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2826BCu;
    {
        const bool branch_taken_0x2826bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2826bc) {
            ctx->pc = 0x2826E8u;
            goto label_2826e8;
        }
    }
    ctx->pc = 0x2826C4u;
    // 0x2826c4: 0x0  nop
    ctx->pc = 0x2826c4u;
    // NOP
label_2826c8:
    // 0x2826c8: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x2826c8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x2826cc: 0x93c30001  lbu         $v1, 0x1($fp)
    ctx->pc = 0x2826ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x2826d0: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2826d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2826d4: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x2826d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x2826d8: 0xaea30004  sw          $v1, 0x4($s5)
    ctx->pc = 0x2826d8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 3));
    // 0x2826dc: 0x0  nop
    ctx->pc = 0x2826dcu;
    // NOP
label_2826e0:
    // 0x2826e0: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x2826E0u;
    {
        const bool branch_taken_0x2826e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2826E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2826E0u;
        // 0x2826e4: 0xaeb30008  sw          $s3, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2826e0) {
            ctx->pc = 0x282538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282538;
        }
    }
    ctx->pc = 0x2826E8u;
label_2826e8:
    // 0x2826e8: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x2826e8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2826ec: 0x1263fff6  beq         $s3, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2826ECu;
    {
        const bool branch_taken_0x2826ec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x2826ec) {
            ctx->pc = 0x2826C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2826c8;
        }
    }
    ctx->pc = 0x2826F4u;
    // 0x2826f4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2826f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2826f8: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x2826f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2826fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2826fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_282700:
    // 0x282700: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x282700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x282704: 0x906300af  lbu         $v1, 0xAF($v1)
    ctx->pc = 0x282704u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 175)));
    // 0x282708: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x282708u;
    {
        const bool branch_taken_0x282708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x282708) {
            ctx->pc = 0x282748u;
            goto label_282748;
        }
    }
    ctx->pc = 0x282710u;
label_282710:
    // 0x282710: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x282710u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x282714: 0x2a43000d  slti        $v1, $s2, 0xD
    ctx->pc = 0x282714u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x282718: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x282718u;
    {
        const bool branch_taken_0x282718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x282718) {
            ctx->pc = 0x282700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282700;
        }
    }
    ctx->pc = 0x282720u;
    // 0x282720: 0x8fa30138  lw          $v1, 0x138($sp)
    ctx->pc = 0x282720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x282724: 0x32e400ff  andi        $a0, $s7, 0xFF
    ctx->pc = 0x282724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x282728: 0xaea40004  sw          $a0, 0x4($s5)
    ctx->pc = 0x282728u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 4));
    // 0x28272c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x28272cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x282730: 0x90640167  lbu         $a0, 0x167($v1)
    ctx->pc = 0x282730u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 359)));
    // 0x282734: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x282734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x282738: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x282738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28273c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x28273cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x282740: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x282740u;
    {
        const bool branch_taken_0x282740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282740u;
        // 0x282744: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282740) {
            ctx->pc = 0x2826E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2826e0;
        }
    }
    ctx->pc = 0x282748u;
label_282748:
    // 0x282748: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x282748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x28274c: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x28274cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x282750: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x282750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282754: 0xc0a10c0  jal         func_284300
    ctx->pc = 0x282754u;
    SET_GPR_U32(ctx, 31, 0x28275Cu);
    ctx->pc = 0x282758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282754u;
    // 0x282758: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284300u, 0x282754u, 0x28275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28275Cu;
label_28275c:
    // 0x28275c: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x28275cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x282760: 0x1020ffeb  beqz        $at, . + 4 + (-0x15 << 2)
    ctx->pc = 0x282760u;
    {
        const bool branch_taken_0x282760 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x282760) {
            ctx->pc = 0x282710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282710;
        }
    }
    ctx->pc = 0x282768u;
    // 0x282768: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x282768u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28276c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x28276Cu;
    {
        const bool branch_taken_0x28276c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28276Cu;
        // 0x282770: 0x240b82d  daddu       $s7, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28276c) {
            ctx->pc = 0x282710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282710;
        }
    }
    ctx->pc = 0x282774u;
    // 0x282774: 0x0  nop
    ctx->pc = 0x282774u;
    // NOP
label_282778:
    // 0x282778: 0x8e6400a8  lw          $a0, 0xA8($s3)
    ctx->pc = 0x282778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x28277c: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x28277Cu;
    SET_GPR_U32(ctx, 31, 0x282784u);
    ctx->pc = 0x282780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28277Cu;
    // 0x282780: 0x33c500ff  andi        $a1, $fp, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x28277Cu, 0x282784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282784u;
label_282784:
    // 0x282784: 0x1040ffac  beqz        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x282784u;
    {
        const bool branch_taken_0x282784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x282784) {
            ctx->pc = 0x282638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282638;
        }
    }
    ctx->pc = 0x28278Cu;
    // 0x28278c: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x28278cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x282790: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x282790u;
    {
        const bool branch_taken_0x282790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282790u;
        // 0x282794: 0x307200ff  andi        $s2, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x282790) {
            ctx->pc = 0x282638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282638;
        }
    }
    ctx->pc = 0x282798u;
label_282798:
    // 0x282798: 0x2d11821  addu        $v1, $s6, $s1
    ctx->pc = 0x282798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x28279c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x28279cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2827a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2827a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2827a4: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x2827a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2827a8: 0x2683ffff  addiu       $v1, $s4, -0x1
    ctx->pc = 0x2827a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x2827ac: 0xa0850084  sb          $a1, 0x84($a0)
    ctx->pc = 0x2827acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 132), (uint8_t)GPR_U32(ctx, 5));
    // 0x2827b0: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x2827b0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2827b4: 0x92e40000  lbu         $a0, 0x0($s7)
    ctx->pc = 0x2827b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2827b8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2827b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2827bc: 0x1483ffb0  bne         $a0, $v1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x2827BCu;
    {
        const bool branch_taken_0x2827bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2827bc) {
            ctx->pc = 0x282680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282680;
        }
    }
    ctx->pc = 0x2827C4u;
    // 0x2827c4: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x2827C4u;
    {
        const bool branch_taken_0x2827c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2827C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2827C4u;
        // 0x2827c8: 0xa2f10000  sb          $s1, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2827c4) {
            ctx->pc = 0x282680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282680;
        }
    }
    ctx->pc = 0x2827CCu;
    // 0x2827cc: 0x0  nop
    ctx->pc = 0x2827ccu;
    // NOP
label_2827d0:
    // 0x2827d0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2827d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2827d4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2827d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2827d8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2827d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2827dc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2827dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2827e0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2827e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2827e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2827e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2827e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2827e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2827ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2827ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2827f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2827f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2827f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2827f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2827f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2827F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2827FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2827F8u;
        // 0x2827fc: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2827F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282800u;
}
