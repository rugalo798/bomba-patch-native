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

// Function: sub_00134130
// Address: 0x134130 - 0x1343c0
void sub_00134130_0x134130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134130_0x134130");
#endif

    switch (ctx->pc) {
        case 0x134190u: goto label_134190;
        case 0x1341a0u: goto label_1341a0;
        case 0x1341b0u: goto label_1341b0;
        case 0x1341b8u: goto label_1341b8;
        case 0x1341c8u: goto label_1341c8;
        case 0x1341d8u: goto label_1341d8;
        case 0x1341fcu: goto label_1341fc;
        case 0x134218u: goto label_134218;
        case 0x13427cu: goto label_13427c;
        case 0x134280u: goto label_134280;
        case 0x134298u: goto label_134298;
        case 0x13429cu: goto label_13429c;
        case 0x1342c4u: goto label_1342c4;
        case 0x1342e8u: goto label_1342e8;
        case 0x1342f8u: goto label_1342f8;
        case 0x134300u: goto label_134300;
        case 0x13430cu: goto label_13430c;
        case 0x134314u: goto label_134314;
        case 0x134320u: goto label_134320;
        case 0x134398u: goto label_134398;
        default: break;
    }

    ctx->pc = 0x134130u;

    // 0x134130: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x134130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x134134: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x134134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x134138: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x134138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x13413c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13413cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x134140: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x134140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x134144: 0x3c026402  lui         $v0, 0x6402
    ctx->pc = 0x134144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25602 << 16));
    // 0x134148: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x134148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13414c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x13414cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x134150: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x134150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x134154: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x134154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x134158: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x134158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13415c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x13415cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134160: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x134160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x134164: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x134164u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134168: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x134168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13416c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x13416cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134170: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x134170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x134174: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x134174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134178: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x134178u;
    {
        const bool branch_taken_0x134178 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x13417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134178u;
        // 0x13417c: 0xfc62be80  sd          $v0, -0x4180($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294950528), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134178) {
            ctx->pc = 0x134190u;
            goto label_134190;
        }
    }
    ctx->pc = 0x134180u;
    // 0x134180: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x134180u;
    {
        const bool branch_taken_0x134180 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x134180) {
            ctx->pc = 0x134190u;
            goto label_134190;
        }
    }
    ctx->pc = 0x134188u;
    // 0x134188: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x134188u;
    {
        const bool branch_taken_0x134188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134188u;
        // 0x13418c: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134188) {
            ctx->pc = 0x13439Cu;
            goto label_13439c;
        }
    }
    ctx->pc = 0x134190u;
label_134190:
    // 0x134190: 0x52800003  beql        $s4, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x134190u;
    {
        const bool branch_taken_0x134190 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x134190) {
            ctx->pc = 0x134194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134190u;
            // 0x134194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1341A0u;
            goto label_1341a0;
        }
    }
    ctx->pc = 0x134198u;
    // 0x134198: 0xc050250  jal         func_140940
    ctx->pc = 0x134198u;
    SET_GPR_U32(ctx, 31, 0x1341A0u);
    ctx->pc = 0x13419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134198u;
    // 0x13419c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x134198u, 0x1341A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1341A0u;
label_1341a0:
    // 0x1341a0: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1341A0u;
    {
        const bool branch_taken_0x1341a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1341A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1341A0u;
        // 0x1341a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1341a0) {
            ctx->pc = 0x1341B8u;
            goto label_1341b8;
        }
    }
    ctx->pc = 0x1341A8u;
    // 0x1341a8: 0xc050250  jal         func_140940
    ctx->pc = 0x1341A8u;
    SET_GPR_U32(ctx, 31, 0x1341B0u);
    ctx->pc = 0x1341ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1341A8u;
    // 0x1341ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1341A8u, 0x1341B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1341B0u;
label_1341b0:
    // 0x1341b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1341B0u;
    {
        const bool branch_taken_0x1341b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1341B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1341B0u;
        // 0x1341b4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1341b0) {
            ctx->pc = 0x1341C0u;
            goto label_1341c0;
        }
    }
    ctx->pc = 0x1341B8u;
label_1341b8:
    // 0x1341b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1341b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1341bc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1341bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1341c0:
    // 0x1341c0: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x1341C0u;
    {
        const bool branch_taken_0x1341c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1341c0) {
            ctx->pc = 0x1341FCu;
            goto label_1341fc;
        }
    }
    ctx->pc = 0x1341C8u;
label_1341c8:
    // 0x1341c8: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x1341c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1341cc: 0x30a2000c  andi        $v0, $a1, 0xC
    ctx->pc = 0x1341ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)12);
    // 0x1341d0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1341D0u;
    {
        const bool branch_taken_0x1341d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1341d0) {
            ctx->pc = 0x134218u;
            goto label_134218;
        }
    }
    ctx->pc = 0x1341D8u;
label_1341d8:
    // 0x1341d8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1341d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1341dc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1341dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1341e0: 0x30a2000c  andi        $v0, $a1, 0xC
    ctx->pc = 0x1341e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)12);
    // 0x1341e4: 0x0  nop
    ctx->pc = 0x1341e4u;
    // NOP
    // 0x1341e8: 0x0  nop
    ctx->pc = 0x1341e8u;
    // NOP
    // 0x1341ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1341ECu;
    {
        const bool branch_taken_0x1341ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1341ec) {
            ctx->pc = 0x1341D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1341d8;
        }
    }
    ctx->pc = 0x1341F4u;
    // 0x1341f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1341F4u;
    {
        const bool branch_taken_0x1341f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1341F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1341F4u;
        // 0x1341f8: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1341f4) {
            ctx->pc = 0x13421Cu;
            goto label_13421c;
        }
    }
    ctx->pc = 0x1341FCu;
label_1341fc:
    // 0x1341fc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1341FCu;
    {
        const bool branch_taken_0x1341fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1341fc) {
            ctx->pc = 0x1341C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1341c8;
        }
    }
    ctx->pc = 0x134204u;
    // 0x134204: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x134204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x134208: 0x3c026402  lui         $v0, 0x6402
    ctx->pc = 0x134208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25602 << 16));
    // 0x13420c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13420cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x134210: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x134210u;
    {
        const bool branch_taken_0x134210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134210u;
        // 0x134214: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134210) {
            ctx->pc = 0x134398u;
            goto label_134398;
        }
    }
    ctx->pc = 0x134218u;
label_134218:
    // 0x134218: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x134218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_13421c:
    // 0x13421c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x13421Cu;
    {
        const bool branch_taken_0x13421c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13421c) {
            ctx->pc = 0x134248u;
            goto label_134248;
        }
    }
    ctx->pc = 0x134224u;
    // 0x134224: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x134224u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x134228: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x134228u;
    {
        const bool branch_taken_0x134228 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x13422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134228u;
        // 0x13422c: 0x31103  sra         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134228) {
            ctx->pc = 0x134238u;
            goto label_134238;
        }
    }
    ctx->pc = 0x134230u;
    // 0x134230: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x134230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x134234: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x134234u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_134238:
    // 0x134238: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x134238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x13423c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x13423cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x134240: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x134240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x134244: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x134244u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_134248:
    // 0x134248: 0xaea50000  sw          $a1, 0x0($s5)
    ctx->pc = 0x134248u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 5));
    // 0x13424c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13424cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x134250: 0xaea00008  sw          $zero, 0x8($s5)
    ctx->pc = 0x134250u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
    // 0x134254: 0x8eb00000  lw          $s0, 0x0($s5)
    ctx->pc = 0x134254u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x134258: 0x26030010  addiu       $v1, $s0, 0x10
    ctx->pc = 0x134258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x13425c: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x13425cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x134260: 0x7e000000  sq          $zero, 0x0($s0)
    ctx->pc = 0x134260u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 0));
    // 0x134264: 0x12400024  beqz        $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x134264u;
    {
        const bool branch_taken_0x134264 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x134268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134264u;
        // 0x134268: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134264) {
            ctx->pc = 0x1342F8u;
            goto label_1342f8;
        }
    }
    ctx->pc = 0x13426Cu;
    // 0x13426c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13426cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134270: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x134270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134274: 0xc0514a4  jal         func_145290
    ctx->pc = 0x134274u;
    SET_GPR_U32(ctx, 31, 0x13427Cu);
    ctx->pc = 0x134278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134274u;
    // 0x134278: 0x27a6008c  addiu       $a2, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145290u, 0x134274u, 0x13427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13427Cu;
label_13427c:
    // 0x13427c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x13427cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_134280:
    // 0x134280: 0x52c00022  beql        $s6, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x134280u;
    {
        const bool branch_taken_0x134280 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x134280) {
            ctx->pc = 0x134284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134280u;
            // 0x134284: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13430Cu;
            goto label_13430c;
        }
    }
    ctx->pc = 0x134288u;
    // 0x134288: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x134288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13428c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13428cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134290: 0xc050514  jal         func_141450
    ctx->pc = 0x134290u;
    SET_GPR_U32(ctx, 31, 0x134298u);
    ctx->pc = 0x134294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134290u;
    // 0x134294: 0x27a60088  addiu       $a2, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141450u, 0x134290u, 0x134298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134298u;
label_134298:
    // 0x134298: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x134298u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_13429c:
    // 0x13429c: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x13429cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1342a0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1342A0u;
    {
        const bool branch_taken_0x1342a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1342a0) {
            ctx->pc = 0x1342B4u;
            goto label_1342b4;
        }
    }
    ctx->pc = 0x1342A8u;
    // 0x1342a8: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1342a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1342ac: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1342ACu;
    {
        const bool branch_taken_0x1342ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1342ac) {
            ctx->pc = 0x1342E8u;
            goto label_1342e8;
        }
    }
    ctx->pc = 0x1342B4u;
label_1342b4:
    // 0x1342b4: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x1342b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1342b8: 0x30a2000c  andi        $v0, $a1, 0xC
    ctx->pc = 0x1342b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)12);
    // 0x1342bc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1342BCu;
    {
        const bool branch_taken_0x1342bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1342bc) {
            ctx->pc = 0x134320u;
            goto label_134320;
        }
    }
    ctx->pc = 0x1342C4u;
label_1342c4:
    // 0x1342c4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1342c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1342c8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1342c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1342cc: 0x30a2000c  andi        $v0, $a1, 0xC
    ctx->pc = 0x1342ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)12);
    // 0x1342d0: 0x0  nop
    ctx->pc = 0x1342d0u;
    // NOP
    // 0x1342d4: 0x0  nop
    ctx->pc = 0x1342d4u;
    // NOP
    // 0x1342d8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1342D8u;
    {
        const bool branch_taken_0x1342d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1342d8) {
            ctx->pc = 0x1342C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1342c4;
        }
    }
    ctx->pc = 0x1342E0u;
    // 0x1342e0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1342E0u;
    {
        const bool branch_taken_0x1342e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1342E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1342E0u;
        // 0x1342e4: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1342e0) {
            ctx->pc = 0x134324u;
            goto label_134324;
        }
    }
    ctx->pc = 0x1342E8u;
label_1342e8:
    // 0x1342e8: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1342e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1342ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1342ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1342f0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1342F0u;
    {
        const bool branch_taken_0x1342f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1342F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1342F0u;
        // 0x1342f4: 0xfc71be80  sd          $s1, -0x4180($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 4294950528), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1342f0) {
            ctx->pc = 0x134398u;
            goto label_134398;
        }
    }
    ctx->pc = 0x1342F8u;
label_1342f8:
    // 0x1342f8: 0xc050c7c  jal         func_1431F0
    ctx->pc = 0x1342F8u;
    SET_GPR_U32(ctx, 31, 0x134300u);
    ctx->pc = 0x1342FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1342F8u;
    // 0x1342fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1431F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431F0u, 0x1342F8u, 0x134300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134300u;
label_134300:
    // 0x134300: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x134300u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x134304: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x134304u;
    {
        const bool branch_taken_0x134304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134304u;
        // 0x134308: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134304) {
            ctx->pc = 0x134280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134280;
        }
    }
    ctx->pc = 0x13430Cu;
label_13430c:
    // 0x13430c: 0xc050c70  jal         func_1431C0
    ctx->pc = 0x13430Cu;
    SET_GPR_U32(ctx, 31, 0x134314u);
    ctx->pc = 0x1431C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431C0u, 0x13430Cu, 0x134314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134314u;
label_134314:
    // 0x134314: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x134314u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x134318: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x134318u;
    {
        const bool branch_taken_0x134318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134318u;
        // 0x13431c: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134318) {
            ctx->pc = 0x13429Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13429c;
        }
    }
    ctx->pc = 0x134320u;
label_134320:
    // 0x134320: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x134320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_134324:
    // 0x134324: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x134324u;
    {
        const bool branch_taken_0x134324 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x134324) {
            ctx->pc = 0x134350u;
            goto label_134350;
        }
    }
    ctx->pc = 0x13432Cu;
    // 0x13432c: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x13432cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x134330: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x134330u;
    {
        const bool branch_taken_0x134330 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x134334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134330u;
        // 0x134334: 0x31103  sra         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134330) {
            ctx->pc = 0x134340u;
            goto label_134340;
        }
    }
    ctx->pc = 0x134338u;
    // 0x134338: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x134338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x13433c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x13433cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_134340:
    // 0x134340: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x134340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x134344: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x134344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x134348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x134348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13434c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x13434cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_134350:
    // 0x134350: 0xaea50000  sw          $a1, 0x0($s5)
    ctx->pc = 0x134350u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 5));
    // 0x134354: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x134354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x134358: 0xaea00008  sw          $zero, 0x8($s5)
    ctx->pc = 0x134358u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
    // 0x13435c: 0x34450002  ori         $a1, $v0, 0x2
    ctx->pc = 0x13435cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x134360: 0x8ea70000  lw          $a3, 0x0($s5)
    ctx->pc = 0x134360u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x134364: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x134364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x134368: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x134368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x13436c: 0x24848400  addiu       $a0, $a0, -0x7C00
    ctx->pc = 0x13436cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935552));
    // 0x134370: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x134370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x134374: 0x3c021300  lui         $v0, 0x1300
    ctx->pc = 0x134374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4864 << 16));
    // 0x134378: 0x24e60010  addiu       $a2, $a3, 0x10
    ctx->pc = 0x134378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x13437c: 0xaea60000  sw          $a2, 0x0($s5)
    ctx->pc = 0x13437cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 6));
    // 0x134380: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x134380u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x134384: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x134384u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
    // 0x134388: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x134388u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x13438c: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x13438cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x134390: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x134390u;
    {
        const bool branch_taken_0x134390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134390u;
        // 0x134394: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134390) {
            ctx->pc = 0x1342E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1342e8;
        }
    }
    ctx->pc = 0x134398u;
label_134398:
    // 0x134398: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x134398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_13439c:
    // 0x13439c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13439cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1343a0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1343a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1343a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1343a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1343a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1343a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1343ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1343acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1343b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1343b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1343b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1343b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1343b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1343B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1343BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1343B8u;
        // 0x1343bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1343B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1343C0u;
}
