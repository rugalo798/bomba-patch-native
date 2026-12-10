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

// Function: sub_002F58F0
// Address: 0x2f58f0 - 0x2f5aa0
void sub_002F58F0_0x2f58f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F58F0_0x2f58f0");
#endif

    switch (ctx->pc) {
        case 0x2f5918u: goto label_2f5918;
        case 0x2f594cu: goto label_2f594c;
        case 0x2f59ecu: goto label_2f59ec;
        case 0x2f59fcu: goto label_2f59fc;
        case 0x2f5a18u: goto label_2f5a18;
        case 0x2f5a1cu: goto label_2f5a1c;
        case 0x2f5a40u: goto label_2f5a40;
        case 0x2f5a50u: goto label_2f5a50;
        case 0x2f5a6cu: goto label_2f5a6c;
        case 0x2f5a70u: goto label_2f5a70;
        case 0x2f5a78u: goto label_2f5a78;
        case 0x2f5a80u: goto label_2f5a80;
        case 0x2f5a88u: goto label_2f5a88;
        default: break;
    }

    ctx->pc = 0x2f58f0u;

    // 0x2f58f0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x2f58f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x2f58f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2f58f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2f58f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f58f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f58fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f58fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f5900: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f5900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f5904: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f5904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5908: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2f5908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f590c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2f590cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2f5910: 0xc0ac4e4  jal         func_2B1390
    ctx->pc = 0x2F5910u;
    SET_GPR_U32(ctx, 31, 0x2F5918u);
    ctx->pc = 0x2F5914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5910u;
    // 0x2f5914: 0x30c500ff  andi        $a1, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1390u, 0x2F5910u, 0x2F5918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5918u;
label_2f5918:
    // 0x2f5918: 0x8fa800e8  lw          $t0, 0xE8($sp)
    ctx->pc = 0x2f5918u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2f591c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2f591cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5920: 0x8fa600ec  lw          $a2, 0xEC($sp)
    ctx->pc = 0x2f5920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2f5924: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2f5924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2f5928: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x2f5928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x2f592c: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x2f592cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x2f5930: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x2f5930u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2f5934: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x2f5934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x2f5938: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x2f5938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x2f593c: 0x624021  addu        $t0, $v1, $v0
    ctx->pc = 0x2f593cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f5940: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x2f5940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x2f5944: 0xe53821  addu        $a3, $a3, $a1
    ctx->pc = 0x2f5944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x2f5948: 0x34435556  ori         $v1, $v0, 0x5556
    ctx->pc = 0x2f5948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
label_2f594c:
    // 0x2f594c: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x2f594cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2f5950: 0x620018  mult        $zero, $v1, $v0
    ctx->pc = 0x2f5950u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2f5954: 0x257c2  srl         $t2, $v0, 31
    ctx->pc = 0x2f5954u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2f5958: 0x0  nop
    ctx->pc = 0x2f5958u;
    // NOP
    // 0x2f595c: 0x1010  mfhi        $v0
    ctx->pc = 0x2f595cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2f5960: 0x8c850078  lw          $a1, 0x78($a0)
    ctx->pc = 0x2f5960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x2f5964: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x2f5964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x2f5968: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x2f5968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2f596c: 0x55fc2  srl         $t3, $a1, 31
    ctx->pc = 0x2f596cu;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2f5970: 0x0  nop
    ctx->pc = 0x2f5970u;
    // NOP
    // 0x2f5974: 0x5010  mfhi        $t2
    ctx->pc = 0x2f5974u;
    SET_GPR_U64(ctx, 10, ctx->hi);
    // 0x2f5978: 0x8c8f0048  lw          $t7, 0x48($a0)
    ctx->pc = 0x2f5978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x2f597c: 0x8c8e0060  lw          $t6, 0x60($a0)
    ctx->pc = 0x2f597cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x2f5980: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x2f5980u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2f5984: 0x8c990018  lw          $t9, 0x18($a0)
    ctx->pc = 0x2f5984u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2f5988: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2f5988u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2f598c: 0x8c980000  lw          $t8, 0x0($a0)
    ctx->pc = 0x2f598cu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f5990: 0x14b9021  addu        $s2, $t2, $t3
    ctx->pc = 0x2f5990u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x2f5994: 0x8c8d0090  lw          $t5, 0x90($a0)
    ctx->pc = 0x2f5994u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x2f5998: 0x125840  sll         $t3, $s2, 1
    ctx->pc = 0x2f5998u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2f599c: 0x8c8c00a8  lw          $t4, 0xA8($a0)
    ctx->pc = 0x2f599cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x2f59a0: 0x292a0006  slti        $t2, $t1, 0x6
    ctx->pc = 0x2f59a0u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2f59a4: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x2f59a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x2f59a8: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x2f59a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x2f59ac: 0x2427021  addu        $t6, $s2, $v0
    ctx->pc = 0x2f59acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2f59b0: 0x338c021  addu        $t8, $t9, $t8
    ctx->pc = 0x2f59b0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 24)));
    // 0x2f59b4: 0x3052821  addu        $a1, $t8, $a1
    ctx->pc = 0x2f59b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 5)));
    // 0x2f59b8: 0x1ac1021  addu        $v0, $t5, $t4
    ctx->pc = 0x2f59b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x2f59bc: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x2f59bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x2f59c0: 0x1540ffe2  bnez        $t2, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2F59C0u;
    {
        const bool branch_taken_0x2f59c0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F59C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F59C0u;
        // 0x2f59c4: 0x4b5821  addu        $t3, $v0, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f59c0) {
            ctx->pc = 0x2F594Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f594c;
        }
    }
    ctx->pc = 0x2F59C8u;
    // 0x2f59c8: 0x107082a  slt         $at, $t0, $a3
    ctx->pc = 0x2f59c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x2f59cc: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F59CCu;
    {
        const bool branch_taken_0x2f59cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f59cc) {
            ctx->pc = 0x2F59D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F59CCu;
            // 0x2f59d0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F59D8u;
            goto label_2f59d8;
        }
    }
    ctx->pc = 0x2F59D4u;
    // 0x2f59d4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x2f59d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2f59d8:
    // 0x2f59d8: 0x46082a  slt         $at, $v0, $a2
    ctx->pc = 0x2f59d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2f59dc: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F59DCu;
    {
        const bool branch_taken_0x2f59dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f59dc) {
            ctx->pc = 0x2F59E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F59DCu;
            // 0x2f59e0: 0x107082a  slt         $at, $t0, $a3 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F59ECu;
            goto label_2f59ec;
        }
    }
    ctx->pc = 0x2F59E4u;
    // 0x2f59e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F59E4u;
    {
        const bool branch_taken_0x2f59e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F59E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F59E4u;
        // 0x2f59e8: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f59e4) {
            ctx->pc = 0x2F59FCu;
            goto label_2f59fc;
        }
    }
    ctx->pc = 0x2F59ECu;
label_2f59ec:
    // 0x2f59ec: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F59ECu;
    {
        const bool branch_taken_0x2f59ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f59ec) {
            ctx->pc = 0x2F59FCu;
            goto label_2f59fc;
        }
    }
    ctx->pc = 0x2F59F4u;
    // 0x2f59f4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2F59F4u;
    {
        const bool branch_taken_0x2f59f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F59F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F59F4u;
        // 0x2f59f8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f59f4) {
            ctx->pc = 0x2F59FCu;
            goto label_2f59fc;
        }
    }
    ctx->pc = 0x2F59FCu;
label_2f59fc:
    // 0x2f59fc: 0x5106001e  beql        $t0, $a2, . + 4 + (0x1E << 2)
    ctx->pc = 0x2F59FCu;
    {
        const bool branch_taken_0x2f59fc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 6));
        if (branch_taken_0x2f59fc) {
            ctx->pc = 0x2F5A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F59FCu;
            // 0x2f5a00: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5A78u;
            goto label_2f5a78;
        }
    }
    ctx->pc = 0x2F5A04u;
    // 0x2f5a04: 0x55070004  bnel        $t0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F5A04u;
    {
        const bool branch_taken_0x2f5a04 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
        if (branch_taken_0x2f5a04) {
            ctx->pc = 0x2F5A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5A04u;
            // 0x2f5a08: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5A18u;
            goto label_2f5a18;
        }
    }
    ctx->pc = 0x2F5A0Cu;
    // 0x2f5a0c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2f5a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2f5a10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F5A10u;
    {
        const bool branch_taken_0x2f5a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A10u;
        // 0x2f5a14: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a10) {
            ctx->pc = 0x2F5A1Cu;
            goto label_2f5a1c;
        }
    }
    ctx->pc = 0x2F5A18u;
label_2f5a18:
    // 0x2f5a18: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2f5a18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2f5a1c:
    // 0x2f5a1c: 0x16e082a  slt         $at, $t3, $t6
    ctx->pc = 0x2f5a1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x2f5a20: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F5A20u;
    {
        const bool branch_taken_0x2f5a20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f5a20) {
            ctx->pc = 0x2F5A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5A20u;
            // 0x2f5a24: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5A2Cu;
            goto label_2f5a2c;
        }
    }
    ctx->pc = 0x2F5A28u;
    // 0x2f5a28: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x2f5a28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_2f5a2c:
    // 0x2f5a2c: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x2f5a2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2f5a30: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F5A30u;
    {
        const bool branch_taken_0x2f5a30 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f5a30) {
            ctx->pc = 0x2F5A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5A30u;
            // 0x2f5a34: 0x16e082a  slt         $at, $t3, $t6 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5A40u;
            goto label_2f5a40;
        }
    }
    ctx->pc = 0x2F5A38u;
    // 0x2f5a38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F5A38u;
    {
        const bool branch_taken_0x2f5a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A38u;
        // 0x2f5a3c: 0xa0582d  daddu       $t3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a38) {
            ctx->pc = 0x2F5A50u;
            goto label_2f5a50;
        }
    }
    ctx->pc = 0x2F5A40u;
label_2f5a40:
    // 0x2f5a40: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F5A40u;
    {
        const bool branch_taken_0x2f5a40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f5a40) {
            ctx->pc = 0x2F5A50u;
            goto label_2f5a50;
        }
    }
    ctx->pc = 0x2F5A48u;
    // 0x2f5a48: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2F5A48u;
    {
        const bool branch_taken_0x2f5a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A48u;
        // 0x2f5a4c: 0x1c0582d  daddu       $t3, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a48) {
            ctx->pc = 0x2F5A50u;
            goto label_2f5a50;
        }
    }
    ctx->pc = 0x2F5A50u;
label_2f5a50:
    // 0x2f5a50: 0x5165000b  beql        $t3, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2F5A50u;
    {
        const bool branch_taken_0x2f5a50 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 5));
        if (branch_taken_0x2f5a50) {
            ctx->pc = 0x2F5A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5A50u;
            // 0x2f5a54: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5A80u;
            goto label_2f5a80;
        }
    }
    ctx->pc = 0x2F5A58u;
    // 0x2f5a58: 0x556e0004  bnel        $t3, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F5A58u;
    {
        const bool branch_taken_0x2f5a58 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 14));
        if (branch_taken_0x2f5a58) {
            ctx->pc = 0x2F5A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5A58u;
            // 0x2f5a5c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5A6Cu;
            goto label_2f5a6c;
        }
    }
    ctx->pc = 0x2F5A60u;
    // 0x2f5a60: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2f5a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2f5a64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F5A64u;
    {
        const bool branch_taken_0x2f5a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A64u;
        // 0x2f5a68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a64) {
            ctx->pc = 0x2F5A70u;
            goto label_2f5a70;
        }
    }
    ctx->pc = 0x2F5A6Cu;
label_2f5a6c:
    // 0x2f5a6c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f5a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2f5a70:
    // 0x2f5a70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F5A70u;
    {
        const bool branch_taken_0x2f5a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A70u;
        // 0x2f5a74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a70) {
            ctx->pc = 0x2F5A88u;
            goto label_2f5a88;
        }
    }
    ctx->pc = 0x2F5A78u;
label_2f5a78:
    // 0x2f5a78: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x2F5A78u;
    {
        const bool branch_taken_0x2f5a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A78u;
        // 0x2f5a7c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a78) {
            ctx->pc = 0x2F5A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5a1c;
        }
    }
    ctx->pc = 0x2F5A80u;
label_2f5a80:
    // 0x2f5a80: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2F5A80u;
    {
        const bool branch_taken_0x2f5a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A80u;
        // 0x2f5a84: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a80) {
            ctx->pc = 0x2F5A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5a70;
        }
    }
    ctx->pc = 0x2F5A88u;
label_2f5a88:
    // 0x2f5a88: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2f5a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f5a8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f5a8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f5a90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f5a90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f5a94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f5a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f5a98: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A98u;
        // 0x2f5a9c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5AA0u;
}
