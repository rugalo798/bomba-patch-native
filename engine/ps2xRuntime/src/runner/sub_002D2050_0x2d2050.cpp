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

// Function: sub_002D2050
// Address: 0x2d2050 - 0x2d2250
void sub_002D2050_0x2d2050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D2050_0x2d2050");
#endif

    switch (ctx->pc) {
        case 0x2d2090u: goto label_2d2090;
        case 0x2d20a0u: goto label_2d20a0;
        case 0x2d20e4u: goto label_2d20e4;
        case 0x2d20ecu: goto label_2d20ec;
        case 0x2d213cu: goto label_2d213c;
        case 0x2d2174u: goto label_2d2174;
        case 0x2d217cu: goto label_2d217c;
        case 0x2d2198u: goto label_2d2198;
        case 0x2d21a4u: goto label_2d21a4;
        case 0x2d21c8u: goto label_2d21c8;
        case 0x2d21d0u: goto label_2d21d0;
        case 0x2d21ecu: goto label_2d21ec;
        case 0x2d2238u: goto label_2d2238;
        default: break;
    }

    ctx->pc = 0x2d2050u;

    // 0x2d2050: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d2050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d2054: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d2054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d2058: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d2058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d205c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d205cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d2060: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2d2060u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2064: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d2064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d2068: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2d2068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d206c: 0x118100  sll         $s0, $s1, 4
    ctx->pc = 0x2d206cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x2d2070: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x2d2070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2d2074: 0x24460030  addiu       $a2, $v0, 0x30
    ctx->pc = 0x2d2074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x2d2078: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x2d2078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2d207c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x2d207cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d2080: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D2080u;
    {
        const bool branch_taken_0x2d2080 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2080) {
            ctx->pc = 0x2D2090u;
            goto label_2d2090;
        }
    }
    ctx->pc = 0x2D2088u;
    // 0x2d2088: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D2088u;
    {
        const bool branch_taken_0x2d2088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2088u;
        // 0x2d208c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2088) {
            ctx->pc = 0x2D20A0u;
            goto label_2d20a0;
        }
    }
    ctx->pc = 0x2D2090u;
label_2d2090:
    // 0x2d2090: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D2090u;
    {
        const bool branch_taken_0x2d2090 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2d2090) {
            ctx->pc = 0x2D20A0u;
            goto label_2d20a0;
        }
    }
    ctx->pc = 0x2D2098u;
    // 0x2d2098: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2D2098u;
    {
        const bool branch_taken_0x2d2098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2098u;
        // 0x2d209c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2098) {
            ctx->pc = 0x2D20A0u;
            goto label_2d20a0;
        }
    }
    ctx->pc = 0x2D20A0u;
label_2d20a0:
    // 0x2d20a0: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x2d20a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x2d20a4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2d20a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d20a8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2d20a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2d20ac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d20acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d20b0: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2d20b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2d20b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D20B4u;
    {
        const bool branch_taken_0x2d20b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d20b4) {
            ctx->pc = 0x2D20D4u;
            goto label_2d20d4;
        }
    }
    ctx->pc = 0x2D20BCu;
    // 0x2d20bc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d20bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2d20c0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D20C0u;
    {
        const bool branch_taken_0x2d20c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d20c0) {
            ctx->pc = 0x2D20ECu;
            goto label_2d20ec;
        }
    }
    ctx->pc = 0x2D20C8u;
    // 0x2d20c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d20c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d20cc: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D20CCu;
    {
        const bool branch_taken_0x2d20cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d20cc) {
            ctx->pc = 0x2D20ECu;
            goto label_2d20ec;
        }
    }
    ctx->pc = 0x2D20D4u;
label_2d20d4:
    // 0x2d20d4: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x2d20d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x2d20d8: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x2d20d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x2d20dc: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2D20DCu;
    SET_GPR_U32(ctx, 31, 0x2D20E4u);
    ctx->pc = 0x2D20E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D20DCu;
    // 0x2d20e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2D20DCu, 0x2D20E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D20E4u;
label_2d20e4:
    // 0x2d20e4: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2D20E4u;
    {
        const bool branch_taken_0x2d20e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D20E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D20E4u;
        // 0x2d20e8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d20e4) {
            ctx->pc = 0x2D223Cu;
            goto label_2d223c;
        }
    }
    ctx->pc = 0x2D20ECu;
label_2d20ec:
    // 0x2d20ec: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x2d20ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2d20f0: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x2d20f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2d20f4: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x2d20f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d20f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d20f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d20fc: 0xa3a40059  sb          $a0, 0x59($sp)
    ctx->pc = 0x2d20fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 89), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d2100: 0x24425900  addiu       $v0, $v0, 0x5900
    ctx->pc = 0x2d2100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22784));
    // 0x2d2104: 0xa3a4005a  sb          $a0, 0x5A($sp)
    ctx->pc = 0x2d2104u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 90), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d2108: 0xa3a4005b  sb          $a0, 0x5B($sp)
    ctx->pc = 0x2d2108u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 91), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d210c: 0xa3a4005f  sb          $a0, 0x5F($sp)
    ctx->pc = 0x2d210cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 95), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d2110: 0xa3a3005c  sb          $v1, 0x5C($sp)
    ctx->pc = 0x2d2110u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 92), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d2114: 0xa3a3005d  sb          $v1, 0x5D($sp)
    ctx->pc = 0x2d2114u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 93), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d2118: 0xa3a3005e  sb          $v1, 0x5E($sp)
    ctx->pc = 0x2d2118u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 94), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d211c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2d211cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2d2120: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2d2120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2d2124: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d2124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d2128: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d2128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d212c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d212cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d2130: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2d2130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d2134: 0xc081858  jal         func_206160
    ctx->pc = 0x2D2134u;
    SET_GPR_U32(ctx, 31, 0x2D213Cu);
    ctx->pc = 0x2D2138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2134u;
    // 0x2d2138: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2D2134u, 0x2D213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D213Cu;
label_2d213c:
    // 0x2d213c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2d213cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d2140: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d2140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d2144: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2d2144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2d2148: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2D2148u;
    {
        const bool branch_taken_0x2d2148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d2148) {
            ctx->pc = 0x2D21A4u;
            goto label_2d21a4;
        }
    }
    ctx->pc = 0x2D2150u;
    // 0x2d2150: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x2D2150u;
    {
        const bool branch_taken_0x2d2150 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D2154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2150u;
        // 0x2d2154: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2150) {
            ctx->pc = 0x2D217Cu;
            goto label_2d217c;
        }
    }
    ctx->pc = 0x2D2158u;
    // 0x2d2158: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d2158u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d215c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2d215cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d2160: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d2160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d2164: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d2164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d2168: 0x24425760  addiu       $v0, $v0, 0x5760
    ctx->pc = 0x2d2168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22368));
    // 0x2d216c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D216Cu;
    SET_GPR_U32(ctx, 31, 0x2D2174u);
    ctx->pc = 0x2D2170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D216Cu;
    // 0x2d2170: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D216Cu, 0x2D2174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2174u;
label_2d2174:
    // 0x2d2174: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D2174u;
    {
        const bool branch_taken_0x2d2174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2174u;
        // 0x2d2178: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2174) {
            ctx->pc = 0x2D219Cu;
            goto label_2d219c;
        }
    }
    ctx->pc = 0x2D217Cu;
label_2d217c:
    // 0x2d217c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2d217cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2d2180: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2d2180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d2184: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d2184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d2188: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2d2188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d218c: 0x24425790  addiu       $v0, $v0, 0x5790
    ctx->pc = 0x2d218cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22416));
    // 0x2d2190: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D2190u;
    SET_GPR_U32(ctx, 31, 0x2D2198u);
    ctx->pc = 0x2D2194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2190u;
    // 0x2d2194: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D2190u, 0x2D2198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2198u;
label_2d2198:
    // 0x2d2198: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x2d2198u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d219c:
    // 0x2d219c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2D219Cu;
    {
        const bool branch_taken_0x2d219c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D21A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D219Cu;
        // 0x2d21a0: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d219c) {
            ctx->pc = 0x2D21F4u;
            goto label_2d21f4;
        }
    }
    ctx->pc = 0x2D21A4u;
label_2d21a4:
    // 0x2d21a4: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x2D21A4u;
    {
        const bool branch_taken_0x2d21a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d21a4) {
            ctx->pc = 0x2D21D0u;
            goto label_2d21d0;
        }
    }
    ctx->pc = 0x2D21ACu;
    // 0x2d21ac: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d21acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d21b0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d21b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d21b4: 0x24425700  addiu       $v0, $v0, 0x5700
    ctx->pc = 0x2d21b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22272));
    // 0x2d21b8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2d21b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d21bc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x2d21bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d21c0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D21C0u;
    SET_GPR_U32(ctx, 31, 0x2D21C8u);
    ctx->pc = 0x2D21C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D21C0u;
    // 0x2d21c4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D21C0u, 0x2D21C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D21C8u;
label_2d21c8:
    // 0x2d21c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D21C8u;
    {
        const bool branch_taken_0x2d21c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D21CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D21C8u;
        // 0x2d21cc: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d21c8) {
            ctx->pc = 0x2D21F0u;
            goto label_2d21f0;
        }
    }
    ctx->pc = 0x2D21D0u;
label_2d21d0:
    // 0x2d21d0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d21d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d21d4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d21d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d21d8: 0x24425730  addiu       $v0, $v0, 0x5730
    ctx->pc = 0x2d21d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22320));
    // 0x2d21dc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2d21dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d21e0: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x2d21e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d21e4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2D21E4u;
    SET_GPR_U32(ctx, 31, 0x2D21ECu);
    ctx->pc = 0x2D21E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D21E4u;
    // 0x2d21e8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2D21E4u, 0x2D21ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D21ECu;
label_2d21ec:
    // 0x2d21ec: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x2d21ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2d21f0:
    // 0x2d21f0: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x2d21f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_2d21f4:
    // 0x2d21f4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d21f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d21f8: 0x8c490030  lw          $t1, 0x30($v0)
    ctx->pc = 0x2d21f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x2d21fc: 0x24635908  addiu       $v1, $v1, 0x5908
    ctx->pc = 0x2d21fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22792));
    // 0x2d2200: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d2200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2204: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2d2204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d2208: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x2d2208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2d220c: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x2d220cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2d2210: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d2210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d2214: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x2d2214u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2d2218: 0x24425904  addiu       $v0, $v0, 0x5904
    ctx->pc = 0x2d2218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22788));
    // 0x2d221c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2d221cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d2220: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2d2220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2d2224: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d2224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d2228: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2d2228u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d222c: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x2d222cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d2230: 0xc0b4a78  jal         func_2D29E0
    ctx->pc = 0x2D2230u;
    SET_GPR_U32(ctx, 31, 0x2D2238u);
    ctx->pc = 0x2D2234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2230u;
    // 0x2d2234: 0x27aa0058  addiu       $t2, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D29E0u, 0x2D2230u, 0x2D2238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2238u;
label_2d2238:
    // 0x2d2238: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d2238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d223c:
    // 0x2d223c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d223cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d2240: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d2240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d2244: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d2244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d2248: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2248u;
        // 0x2d224c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2250u;
}
