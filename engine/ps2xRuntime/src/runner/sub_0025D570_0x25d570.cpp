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

// Function: sub_0025D570
// Address: 0x25d570 - 0x25d7e0
void sub_0025D570_0x25d570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D570_0x25d570");
#endif

    switch (ctx->pc) {
        case 0x25d5c4u: goto label_25d5c4;
        case 0x25d5ecu: goto label_25d5ec;
        case 0x25d5fcu: goto label_25d5fc;
        case 0x25d618u: goto label_25d618;
        case 0x25d668u: goto label_25d668;
        case 0x25d698u: goto label_25d698;
        default: break;
    }

    ctx->pc = 0x25d570u;

    // 0x25d570: 0x27bdfd30  addiu       $sp, $sp, -0x2D0
    ctx->pc = 0x25d570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966576));
    // 0x25d574: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x25d574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x25d578: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x25d578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x25d57c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x25d57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x25d580: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x25d580u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d584: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25d584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25d588: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25d588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25d58c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x25d58cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d590: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25d590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25d594: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x25d594u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d598: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25d598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25d59c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25d59cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d5a0: 0x159080  sll         $s2, $s5, 2
    ctx->pc = 0x25d5a0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x25d5a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25d5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25d5a8: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x25d5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x25d5ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25d5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25d5b0: 0x24510008  addiu       $s1, $v0, 0x8
    ctx->pc = 0x25d5b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x25d5b4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x25d5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25d5b8: 0x90440003  lbu         $a0, 0x3($v0)
    ctx->pc = 0x25d5b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x25d5bc: 0xc0b8888  jal         func_2E2220
    ctx->pc = 0x25D5BCu;
    SET_GPR_U32(ctx, 31, 0x25D5C4u);
    ctx->pc = 0x25D5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D5BCu;
    // 0x25d5c0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2220u, 0x25D5BCu, 0x25D5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D5C4u;
label_25d5c4:
    // 0x25d5c4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x25d5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25d5c8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x25d5c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d5cc: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x25d5ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x25d5d0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x25d5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x25d5d4: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x25d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x25d5d8: 0x26c50060  addiu       $a1, $s6, 0x60
    ctx->pc = 0x25d5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 96));
    // 0x25d5dc: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x25d5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x25d5e0: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x25d5e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x25d5e4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25D5E4u;
    SET_GPR_U32(ctx, 31, 0x25D5ECu);
    ctx->pc = 0x25D5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D5E4u;
    // 0x25d5e8: 0xa04300c8  sb          $v1, 0xC8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 200), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25D5E4u, 0x25D5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D5ECu;
label_25d5ec:
    // 0x25d5ec: 0x26c50020  addiu       $a1, $s6, 0x20
    ctx->pc = 0x25d5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
    // 0x25d5f0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x25d5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x25d5f4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x25D5F4u;
    SET_GPR_U32(ctx, 31, 0x25D5FCu);
    ctx->pc = 0x25D5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D5F4u;
    // 0x25d5f8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x25D5F4u, 0x25D5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D5FCu;
label_25d5fc:
    // 0x25d5fc: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x25d5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x25d600: 0x26a4733e  addiu       $a0, $s5, 0x733E
    ctx->pc = 0x25d600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 29502));
    // 0x25d604: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25d604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d608: 0x24c6da08  addiu       $a2, $a2, -0x25F8
    ctx->pc = 0x25d608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957576));
    // 0x25d60c: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x25d60cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x25d610: 0xc077a54  jal         func_1DE950
    ctx->pc = 0x25D610u;
    SET_GPR_U32(ctx, 31, 0x25D618u);
    ctx->pc = 0x25D614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D610u;
    // 0x25d614: 0x27a80090  addiu       $t0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE950u, 0x25D610u, 0x25D618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D618u;
label_25d618:
    // 0x25d618: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x25d618u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25d61c: 0x26a3733e  addiu       $v1, $s5, 0x733E
    ctx->pc = 0x25d61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 29502));
    // 0x25d620: 0xd42821  addu        $a1, $a2, $s4
    ctx->pc = 0x25d620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x25d624: 0x2542021  addu        $a0, $s2, $s4
    ctx->pc = 0x25d624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x25d628: 0xaca20030  sw          $v0, 0x30($a1)
    ctx->pc = 0x25d628u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 2));
    // 0x25d62c: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x25d62cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x25d630: 0xaca300d4  sw          $v1, 0xD4($a1)
    ctx->pc = 0x25d630u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 212), GPR_U32(ctx, 3));
    // 0x25d634: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x25d634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25d638: 0x52a30017  beql        $s5, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x25D638u;
    {
        const bool branch_taken_0x25d638 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x25d638) {
            ctx->pc = 0x25D63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25D638u;
            // 0x25d63c: 0xa4800066  sh          $zero, 0x66($a0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 4), 102), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25D698u;
            goto label_25d698;
        }
    }
    ctx->pc = 0x25D640u;
    // 0x25d640: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x25d640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25d644: 0x12a30008  beq         $s5, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25D644u;
    {
        const bool branch_taken_0x25d644 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x25d644) {
            ctx->pc = 0x25D668u;
            goto label_25d668;
        }
    }
    ctx->pc = 0x25D64Cu;
    // 0x25d64c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25d64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25d650: 0x12a30005  beq         $s5, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x25D650u;
    {
        const bool branch_taken_0x25d650 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x25d650) {
            ctx->pc = 0x25D668u;
            goto label_25d668;
        }
    }
    ctx->pc = 0x25D658u;
    // 0x25d658: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x25D658u;
    {
        const bool branch_taken_0x25d658 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d658) {
            ctx->pc = 0x25D668u;
            goto label_25d668;
        }
    }
    ctx->pc = 0x25D660u;
    // 0x25d660: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x25D660u;
    {
        const bool branch_taken_0x25d660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D660u;
        // 0x25d664: 0x102100  sll         $a0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d660) {
            ctx->pc = 0x25D6B8u;
            goto label_25d6b8;
        }
    }
    ctx->pc = 0x25D668u;
label_25d668:
    // 0x25d668: 0xd42021  addu        $a0, $a2, $s4
    ctx->pc = 0x25d668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x25d66c: 0x2542821  addu        $a1, $s2, $s4
    ctx->pc = 0x25d66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x25d670: 0x2533021  addu        $a2, $s2, $s3
    ctx->pc = 0x25d670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x25d674: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x25d674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x25d678: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x25d678u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25d67c: 0xa4a30066  sh          $v1, 0x66($a1)
    ctx->pc = 0x25d67cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 102), (uint16_t)GPR_U32(ctx, 3));
    // 0x25d680: 0xa48300fc  sh          $v1, 0xFC($a0)
    ctx->pc = 0x25d680u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 252), (uint16_t)GPR_U32(ctx, 3));
    // 0x25d684: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x25d684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x25d688: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x25d688u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x25d68c: 0xa4a30068  sh          $v1, 0x68($a1)
    ctx->pc = 0x25d68cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 104), (uint16_t)GPR_U32(ctx, 3));
    // 0x25d690: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x25D690u;
    {
        const bool branch_taken_0x25d690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D690u;
        // 0x25d694: 0xa48300fe  sh          $v1, 0xFE($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 254), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d690) {
            ctx->pc = 0x25D6B4u;
            goto label_25d6b4;
        }
    }
    ctx->pc = 0x25D698u;
label_25d698:
    // 0x25d698: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x25d698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x25d69c: 0xa4a000fc  sh          $zero, 0xFC($a1)
    ctx->pc = 0x25d69cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 252), (uint16_t)GPR_U32(ctx, 0));
    // 0x25d6a0: 0xa4830068  sh          $v1, 0x68($a0)
    ctx->pc = 0x25d6a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 104), (uint16_t)GPR_U32(ctx, 3));
    // 0x25d6a4: 0xa4a300fe  sh          $v1, 0xFE($a1)
    ctx->pc = 0x25d6a4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 254), (uint16_t)GPR_U32(ctx, 3));
    // 0x25d6a8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x25d6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25d6ac: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x25d6acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25d6b0: 0xa2830076  sb          $v1, 0x76($s4)
    ctx->pc = 0x25d6b0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 118), (uint8_t)GPR_U32(ctx, 3));
label_25d6b4:
    // 0x25d6b4: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x25d6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_25d6b8:
    // 0x25d6b8: 0x2531821  addu        $v1, $s2, $s3
    ctx->pc = 0x25d6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x25d6bc: 0x944021  addu        $t0, $a0, $s4
    ctx->pc = 0x25d6bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x25d6c0: 0x175080  sll         $t2, $s7, 2
    ctx->pc = 0x25d6c0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x25d6c4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x25d6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25d6c8: 0x2544821  addu        $t1, $s2, $s4
    ctx->pc = 0x25d6c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x25d6cc: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x25d6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x25d6d0: 0x90870008  lbu         $a3, 0x8($a0)
    ctx->pc = 0x25d6d0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25d6d4: 0x90860009  lbu         $a2, 0x9($a0)
    ctx->pc = 0x25d6d4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x25d6d8: 0x9085000a  lbu         $a1, 0xA($a0)
    ctx->pc = 0x25d6d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x25d6dc: 0x9084000b  lbu         $a0, 0xB($a0)
    ctx->pc = 0x25d6dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x25d6e0: 0xa1270088  sb          $a3, 0x88($t1)
    ctx->pc = 0x25d6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 136), (uint8_t)GPR_U32(ctx, 7));
    // 0x25d6e4: 0xa1260089  sb          $a2, 0x89($t1)
    ctx->pc = 0x25d6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 137), (uint8_t)GPR_U32(ctx, 6));
    // 0x25d6e8: 0xa125008a  sb          $a1, 0x8A($t1)
    ctx->pc = 0x25d6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 138), (uint8_t)GPR_U32(ctx, 5));
    // 0x25d6ec: 0xa124008b  sb          $a0, 0x8B($t1)
    ctx->pc = 0x25d6ecu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 139), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d6f0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x25d6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25d6f4: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x25d6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x25d6f8: 0x9087000c  lbu         $a3, 0xC($a0)
    ctx->pc = 0x25d6f8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x25d6fc: 0x9086000d  lbu         $a2, 0xD($a0)
    ctx->pc = 0x25d6fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x25d700: 0x9085000e  lbu         $a1, 0xE($a0)
    ctx->pc = 0x25d700u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x25d704: 0x9084000f  lbu         $a0, 0xF($a0)
    ctx->pc = 0x25d704u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x25d708: 0xa1270098  sb          $a3, 0x98($t1)
    ctx->pc = 0x25d708u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 152), (uint8_t)GPR_U32(ctx, 7));
    // 0x25d70c: 0xa1260099  sb          $a2, 0x99($t1)
    ctx->pc = 0x25d70cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 153), (uint8_t)GPR_U32(ctx, 6));
    // 0x25d710: 0xa125009a  sb          $a1, 0x9A($t1)
    ctx->pc = 0x25d710u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 154), (uint8_t)GPR_U32(ctx, 5));
    // 0x25d714: 0xa124009b  sb          $a0, 0x9B($t1)
    ctx->pc = 0x25d714u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 155), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d718: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x25d718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25d71c: 0x90870008  lbu         $a3, 0x8($a0)
    ctx->pc = 0x25d71cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25d720: 0x90860009  lbu         $a2, 0x9($a0)
    ctx->pc = 0x25d720u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x25d724: 0x9085000a  lbu         $a1, 0xA($a0)
    ctx->pc = 0x25d724u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x25d728: 0x9084000b  lbu         $a0, 0xB($a0)
    ctx->pc = 0x25d728u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x25d72c: 0xa1070124  sb          $a3, 0x124($t0)
    ctx->pc = 0x25d72cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 292), (uint8_t)GPR_U32(ctx, 7));
    // 0x25d730: 0xa1060125  sb          $a2, 0x125($t0)
    ctx->pc = 0x25d730u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 293), (uint8_t)GPR_U32(ctx, 6));
    // 0x25d734: 0xa1050126  sb          $a1, 0x126($t0)
    ctx->pc = 0x25d734u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 294), (uint8_t)GPR_U32(ctx, 5));
    // 0x25d738: 0xa1040127  sb          $a0, 0x127($t0)
    ctx->pc = 0x25d738u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 295), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d73c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x25d73cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25d740: 0x9087000c  lbu         $a3, 0xC($a0)
    ctx->pc = 0x25d740u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x25d744: 0x9086000d  lbu         $a2, 0xD($a0)
    ctx->pc = 0x25d744u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x25d748: 0x9085000e  lbu         $a1, 0xE($a0)
    ctx->pc = 0x25d748u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x25d74c: 0x9084000f  lbu         $a0, 0xF($a0)
    ctx->pc = 0x25d74cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x25d750: 0xa1070128  sb          $a3, 0x128($t0)
    ctx->pc = 0x25d750u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 296), (uint8_t)GPR_U32(ctx, 7));
    // 0x25d754: 0xa1060129  sb          $a2, 0x129($t0)
    ctx->pc = 0x25d754u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 297), (uint8_t)GPR_U32(ctx, 6));
    // 0x25d758: 0xa105012a  sb          $a1, 0x12A($t0)
    ctx->pc = 0x25d758u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 298), (uint8_t)GPR_U32(ctx, 5));
    // 0x25d75c: 0xa104012b  sb          $a0, 0x12B($t0)
    ctx->pc = 0x25d75cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 299), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d760: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x25d760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25d764: 0x90870010  lbu         $a3, 0x10($a0)
    ctx->pc = 0x25d764u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x25d768: 0x90860011  lbu         $a2, 0x11($a0)
    ctx->pc = 0x25d768u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x25d76c: 0x90850012  lbu         $a1, 0x12($a0)
    ctx->pc = 0x25d76cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x25d770: 0x90840013  lbu         $a0, 0x13($a0)
    ctx->pc = 0x25d770u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x25d774: 0xa107012c  sb          $a3, 0x12C($t0)
    ctx->pc = 0x25d774u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 300), (uint8_t)GPR_U32(ctx, 7));
    // 0x25d778: 0xa106012d  sb          $a2, 0x12D($t0)
    ctx->pc = 0x25d778u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 301), (uint8_t)GPR_U32(ctx, 6));
    // 0x25d77c: 0xa105012e  sb          $a1, 0x12E($t0)
    ctx->pc = 0x25d77cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 302), (uint8_t)GPR_U32(ctx, 5));
    // 0x25d780: 0xa104012f  sb          $a0, 0x12F($t0)
    ctx->pc = 0x25d780u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 303), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d784: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x25d784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x25d788: 0x90660014  lbu         $a2, 0x14($v1)
    ctx->pc = 0x25d788u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x25d78c: 0x90650015  lbu         $a1, 0x15($v1)
    ctx->pc = 0x25d78cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 21)));
    // 0x25d790: 0x90640016  lbu         $a0, 0x16($v1)
    ctx->pc = 0x25d790u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x25d794: 0x90630017  lbu         $v1, 0x17($v1)
    ctx->pc = 0x25d794u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 23)));
    // 0x25d798: 0xa1060130  sb          $a2, 0x130($t0)
    ctx->pc = 0x25d798u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 304), (uint8_t)GPR_U32(ctx, 6));
    // 0x25d79c: 0xa1050131  sb          $a1, 0x131($t0)
    ctx->pc = 0x25d79cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 305), (uint8_t)GPR_U32(ctx, 5));
    // 0x25d7a0: 0xa1040132  sb          $a0, 0x132($t0)
    ctx->pc = 0x25d7a0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 306), (uint8_t)GPR_U32(ctx, 4));
    // 0x25d7a4: 0xa1030133  sb          $v1, 0x133($t0)
    ctx->pc = 0x25d7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 307), (uint8_t)GPR_U32(ctx, 3));
    // 0x25d7a8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x25d7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25d7ac: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x25d7acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25d7b0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x25d7b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25d7b4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25d7b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25d7b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25d7b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25d7bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25d7bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25d7c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25d7c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25d7c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25d7c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d7c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25d7c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d7cc: 0x3e00008  jr          $ra
    ctx->pc = 0x25D7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D7CCu;
        // 0x25d7d0: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D7CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D7D4u;
    // 0x25d7d4: 0x0  nop
    ctx->pc = 0x25d7d4u;
    // NOP
    // 0x25d7d8: 0x0  nop
    ctx->pc = 0x25d7d8u;
    // NOP
    // 0x25d7dc: 0x0  nop
    ctx->pc = 0x25d7dcu;
    // NOP
    ctx->pc = 0x25d7e0u;
}
