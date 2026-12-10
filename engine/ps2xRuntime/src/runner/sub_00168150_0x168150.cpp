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

// Function: sub_00168150
// Address: 0x168150 - 0x168338
void sub_00168150_0x168150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168150_0x168150");
#endif

    switch (ctx->pc) {
        case 0x1681a0u: goto label_1681a0;
        case 0x1681a8u: goto label_1681a8;
        case 0x1681b0u: goto label_1681b0;
        case 0x1681bcu: goto label_1681bc;
        case 0x1681d8u: goto label_1681d8;
        case 0x1681e0u: goto label_1681e0;
        case 0x1681e8u: goto label_1681e8;
        case 0x1681f0u: goto label_1681f0;
        case 0x168240u: goto label_168240;
        case 0x168270u: goto label_168270;
        case 0x16827cu: goto label_16827c;
        case 0x1682a8u: goto label_1682a8;
        case 0x1682d4u: goto label_1682d4;
        case 0x1682dcu: goto label_1682dc;
        case 0x1682e8u: goto label_1682e8;
        case 0x1682f0u: goto label_1682f0;
        default: break;
    }

    ctx->pc = 0x168150u;

    // 0x168150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x168150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x168154: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x168154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168158: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x168158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16815c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16815cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168160: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168164: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x168164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x168168: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x168168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16816c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x16816cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x168170: 0x1443002c  bne         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x168170u;
    {
        const bool branch_taken_0x168170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x168174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168170u;
        // 0x168174: 0x92250002  lbu         $a1, 0x2($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168170) {
            ctx->pc = 0x168224u;
            goto label_168224;
        }
    }
    ctx->pc = 0x168178u;
    // 0x168178: 0x82230002  lb          $v1, 0x2($s1)
    ctx->pc = 0x168178u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x16817c: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x16817cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x168180: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x168180u;
    {
        const bool branch_taken_0x168180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x168180) {
            ctx->pc = 0x168184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168180u;
            // 0x168184: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168224u;
            goto label_168224;
        }
    }
    ctx->pc = 0x168188u;
    // 0x168188: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x168188u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16818c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x16818cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x168190: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x168190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x168194: 0x8c63c1e0  lw          $v1, -0x3E20($v1)
    ctx->pc = 0x168194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294951392)));
    // 0x168198: 0x600008  jr          $v1
    ctx->pc = 0x168198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1681A0u: goto label_1681a0;
            case 0x168218u: goto label_168218;
            case 0x168220u: goto label_168220;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168198u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1681A0u;
label_1681a0:
    // 0x1681a0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1681A0u;
    SET_GPR_U32(ctx, 31, 0x1681A8u);
    ctx->pc = 0x1681A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1681A0u;
    // 0x1681a4: 0x24041600  addiu       $a0, $zero, 0x1600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1681A0u, 0x1681A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681A8u;
label_1681a8:
    // 0x1681a8: 0xc0452be  jal         func_114AF8
    ctx->pc = 0x1681A8u;
    SET_GPR_U32(ctx, 31, 0x1681B0u);
    ctx->pc = 0x114AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114AF8u, 0x1681A8u, 0x1681B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681B0u;
label_1681b0:
    // 0x1681b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1681b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1681b4: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1681B4u;
    SET_GPR_U32(ctx, 31, 0x1681BCu);
    ctx->pc = 0x1681B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1681B4u;
    // 0x1681b8: 0x24041601  addiu       $a0, $zero, 0x1601 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5633));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1681B4u, 0x1681BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681BCu;
label_1681bc:
    // 0x1681bc: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1681BCu;
    {
        const bool branch_taken_0x1681bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1681C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1681BCu;
        // 0x1681c0: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1681bc) {
            ctx->pc = 0x1681D8u;
            goto label_1681d8;
        }
    }
    ctx->pc = 0x1681C4u;
    // 0x1681c4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1681c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1681c8: 0x2442782c  addiu       $v0, $v0, 0x782C
    ctx->pc = 0x1681c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30764));
    // 0x1681cc: 0x2484c1b8  addiu       $a0, $a0, -0x3E48
    ctx->pc = 0x1681ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951352));
    // 0x1681d0: 0xc042012  jal         func_108048
    ctx->pc = 0x1681D0u;
    SET_GPR_U32(ctx, 31, 0x1681D8u);
    ctx->pc = 0x1681D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1681D0u;
    // 0x1681d4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x1681D0u, 0x1681D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681D8u;
label_1681d8:
    // 0x1681d8: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1681D8u;
    SET_GPR_U32(ctx, 31, 0x1681E0u);
    ctx->pc = 0x1681DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1681D8u;
    // 0x1681dc: 0x24041700  addiu       $a0, $zero, 0x1700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1681D8u, 0x1681E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681E0u;
label_1681e0:
    // 0x1681e0: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x1681E0u;
    SET_GPR_U32(ctx, 31, 0x1681E8u);
    ctx->pc = 0x1681E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1681E0u;
    // 0x1681e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x1681E0u, 0x1681E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681E8u;
label_1681e8:
    // 0x1681e8: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1681E8u;
    SET_GPR_U32(ctx, 31, 0x1681F0u);
    ctx->pc = 0x1681ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1681E8u;
    // 0x1681ec: 0x24041701  addiu       $a0, $zero, 0x1701 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5889));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1681E8u, 0x1681F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1681F0u;
label_1681f0:
    // 0x1681f0: 0xa2200002  sb          $zero, 0x2($s1)
    ctx->pc = 0x1681f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1681f4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1681f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1681f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1681f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1681fc: 0x24637834  addiu       $v1, $v1, 0x7834
    ctx->pc = 0x1681fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30772));
    // 0x168200: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x168200u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x367834u));
    // 0x168204: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x168204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x168208: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x168208u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x367834u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x367834u, _value); } while (0);
    // 0x16820c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16820Cu;
    {
        const bool branch_taken_0x16820c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16820Cu;
        // 0x168210: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16820c) {
            ctx->pc = 0x168224u;
            goto label_168224;
        }
    }
    ctx->pc = 0x168214u;
    // 0x168214: 0x0  nop
    ctx->pc = 0x168214u;
    // NOP
label_168218:
    // 0x168218: 0xa2200002  sb          $zero, 0x2($s1)
    ctx->pc = 0x168218u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x16821c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16821cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_168220:
    // 0x168220: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x168220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_168224:
    // 0x168224: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x168224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x168228: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x168228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16822c: 0x29603  sra         $s2, $v0, 24
    ctx->pc = 0x16822cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 24));
    // 0x168230: 0x56430023  bnel        $s2, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x168230u;
    {
        const bool branch_taken_0x168230 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x168230) {
            ctx->pc = 0x168234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168230u;
            // 0x168234: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1682C0u;
            goto label_1682c0;
        }
    }
    ctx->pc = 0x168238u;
    // 0x168238: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x168238u;
    SET_GPR_U32(ctx, 31, 0x168240u);
    ctx->pc = 0x16823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168238u;
    // 0x16823c: 0x24041800  addiu       $a0, $zero, 0x1800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x168238u, 0x168240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168240u;
label_168240:
    // 0x168240: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x168244: 0x8c437850  lw          $v1, 0x7850($v0)
    ctx->pc = 0x168244u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x367850u));
    // 0x168248: 0x54720005  bnel        $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x168248u;
    {
        const bool branch_taken_0x168248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x168248) {
            ctx->pc = 0x16824Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168248u;
            // 0x16824c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168260u;
            goto label_168260;
        }
    }
    ctx->pc = 0x168250u;
    // 0x168250: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x168254: 0x90437854  lbu         $v1, 0x7854($v0)
    ctx->pc = 0x168254u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x367854u));
    // 0x168258: 0xa2230015  sb          $v1, 0x15($s1)
    ctx->pc = 0x168258u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x16825c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x16825cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_168260:
    // 0x168260: 0x26270014  addiu       $a3, $s1, 0x14
    ctx->pc = 0x168260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x168264: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x168264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x168268: 0xc0451ec  jal         func_1147B0
    ctx->pc = 0x168268u;
    SET_GPR_U32(ctx, 31, 0x168270u);
    ctx->pc = 0x16826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168268u;
    // 0x16826c: 0x8e260010  lw          $a2, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1147B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1147B0u, 0x168268u, 0x168270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168270u;
label_168270:
    // 0x168270: 0x24041801  addiu       $a0, $zero, 0x1801
    ctx->pc = 0x168270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6145));
    // 0x168274: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x168274u;
    SET_GPR_U32(ctx, 31, 0x16827Cu);
    ctx->pc = 0x168278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168274u;
    // 0x168278: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x168274u, 0x16827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16827Cu;
label_16827c:
    // 0x16827c: 0x1612000a  bne         $s0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x16827Cu;
    {
        const bool branch_taken_0x16827c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x168280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16827Cu;
        // 0x168280: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16827c) {
            ctx->pc = 0x1682A8u;
            goto label_1682a8;
        }
    }
    ctx->pc = 0x168284u;
    // 0x168284: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x168284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x168288: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x168288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16828c: 0x24427830  addiu       $v0, $v0, 0x7830
    ctx->pc = 0x16828cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30768));
    // 0x168290: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x168290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x168294: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x168294u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x367830u));
    // 0x168298: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x168298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16829c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x16829cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x367830u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x367830u, _value); } while (0);
    // 0x1682a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1682A0u;
    {
        const bool branch_taken_0x1682a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1682A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1682A0u;
        // 0x1682a4: 0xa2240002  sb          $a0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1682a0) {
            ctx->pc = 0x1682B8u;
            goto label_1682b8;
        }
    }
    ctx->pc = 0x1682A8u;
label_1682a8:
    // 0x1682a8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1682a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1682ac: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x1682acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1682b0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1682b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1682b4: 0xae230034  sw          $v1, 0x34($s1)
    ctx->pc = 0x1682b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 3));
label_1682b8:
    // 0x1682b8: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x1682b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x1682bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1682bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1682c0:
    // 0x1682c0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x1682c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x1682c4: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1682C4u;
    {
        const bool branch_taken_0x1682c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1682C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1682C4u;
        // 0x1682c8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1682c4) {
            ctx->pc = 0x168324u;
            goto label_168324;
        }
    }
    ctx->pc = 0x1682CCu;
    // 0x1682cc: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1682CCu;
    SET_GPR_U32(ctx, 31, 0x1682D4u);
    ctx->pc = 0x1682D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1682CCu;
    // 0x1682d0: 0x24041900  addiu       $a0, $zero, 0x1900 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1682CCu, 0x1682D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1682D4u;
label_1682d4:
    // 0x1682d4: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x1682D4u;
    SET_GPR_U32(ctx, 31, 0x1682DCu);
    ctx->pc = 0x1682D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1682D4u;
    // 0x1682d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x1682D4u, 0x1682DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1682DCu;
label_1682dc:
    // 0x1682dc: 0x24041901  addiu       $a0, $zero, 0x1901
    ctx->pc = 0x1682dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6401));
    // 0x1682e0: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x1682E0u;
    SET_GPR_U32(ctx, 31, 0x1682E8u);
    ctx->pc = 0x1682E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1682E0u;
    // 0x1682e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x1682E0u, 0x1682E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1682E8u;
label_1682e8:
    // 0x1682e8: 0xc05a000  jal         func_168000
    ctx->pc = 0x1682E8u;
    SET_GPR_U32(ctx, 31, 0x1682F0u);
    ctx->pc = 0x1682ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1682E8u;
    // 0x1682ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168000u, 0x1682E8u, 0x1682F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1682F0u;
label_1682f0:
    // 0x1682f0: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1682F0u;
    {
        const bool branch_taken_0x1682f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1682F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1682F0u;
        // 0x1682f4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1682f0) {
            ctx->pc = 0x168320u;
            goto label_168320;
        }
    }
    ctx->pc = 0x1682F8u;
    // 0x1682f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1682f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1682fc: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1682FCu;
    {
        const bool branch_taken_0x1682fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1682fc) {
            ctx->pc = 0x168300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1682FCu;
            // 0x168300: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168308u;
            goto label_168308;
        }
    }
    ctx->pc = 0x168304u;
    // 0x168304: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x168304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_168308:
    // 0x168308: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x168308u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x16830c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x16830cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x168310: 0x24637834  addiu       $v1, $v1, 0x7834
    ctx->pc = 0x168310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30772));
    // 0x168314: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x168314u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x367834u));
    // 0x168318: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x168318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16831c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x16831cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x367834u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x367834u, _value); } while (0);
label_168320:
    // 0x168320: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x168320u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_168324:
    // 0x168324: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x168324u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x168328: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x168328u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16832c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16832cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x168330: 0x3e00008  jr          $ra
    ctx->pc = 0x168330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168330u;
        // 0x168334: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168338u;
}
