#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CBFE8
// Address: 0x8cbfe8 - 0x8cc208
void title_sub_008CBFE8_0x8cbfe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CBFE8_0x8cbfe8");
#endif

    switch (ctx->pc) {
        case 0x8cbfe8u: goto label_8cbfe8;
        case 0x8cbfecu: goto label_8cbfec;
        case 0x8cbff0u: goto label_8cbff0;
        case 0x8cbff4u: goto label_8cbff4;
        case 0x8cbff8u: goto label_8cbff8;
        case 0x8cbffcu: goto label_8cbffc;
        case 0x8cc000u: goto label_8cc000;
        case 0x8cc004u: goto label_8cc004;
        case 0x8cc008u: goto label_8cc008;
        case 0x8cc00cu: goto label_8cc00c;
        case 0x8cc010u: goto label_8cc010;
        case 0x8cc014u: goto label_8cc014;
        case 0x8cc018u: goto label_8cc018;
        case 0x8cc01cu: goto label_8cc01c;
        case 0x8cc020u: goto label_8cc020;
        case 0x8cc024u: goto label_8cc024;
        case 0x8cc028u: goto label_8cc028;
        case 0x8cc02cu: goto label_8cc02c;
        case 0x8cc030u: goto label_8cc030;
        case 0x8cc034u: goto label_8cc034;
        case 0x8cc038u: goto label_8cc038;
        case 0x8cc03cu: goto label_8cc03c;
        case 0x8cc040u: goto label_8cc040;
        case 0x8cc044u: goto label_8cc044;
        case 0x8cc048u: goto label_8cc048;
        case 0x8cc04cu: goto label_8cc04c;
        case 0x8cc050u: goto label_8cc050;
        case 0x8cc054u: goto label_8cc054;
        case 0x8cc058u: goto label_8cc058;
        case 0x8cc05cu: goto label_8cc05c;
        case 0x8cc060u: goto label_8cc060;
        case 0x8cc064u: goto label_8cc064;
        case 0x8cc068u: goto label_8cc068;
        case 0x8cc06cu: goto label_8cc06c;
        case 0x8cc070u: goto label_8cc070;
        case 0x8cc074u: goto label_8cc074;
        case 0x8cc078u: goto label_8cc078;
        case 0x8cc07cu: goto label_8cc07c;
        case 0x8cc080u: goto label_8cc080;
        case 0x8cc084u: goto label_8cc084;
        case 0x8cc088u: goto label_8cc088;
        case 0x8cc08cu: goto label_8cc08c;
        case 0x8cc090u: goto label_8cc090;
        case 0x8cc094u: goto label_8cc094;
        case 0x8cc098u: goto label_8cc098;
        case 0x8cc09cu: goto label_8cc09c;
        case 0x8cc0a0u: goto label_8cc0a0;
        case 0x8cc0a4u: goto label_8cc0a4;
        case 0x8cc0a8u: goto label_8cc0a8;
        case 0x8cc0acu: goto label_8cc0ac;
        case 0x8cc0b0u: goto label_8cc0b0;
        case 0x8cc0b4u: goto label_8cc0b4;
        case 0x8cc0b8u: goto label_8cc0b8;
        case 0x8cc0bcu: goto label_8cc0bc;
        case 0x8cc0c0u: goto label_8cc0c0;
        case 0x8cc0c4u: goto label_8cc0c4;
        case 0x8cc0c8u: goto label_8cc0c8;
        case 0x8cc0ccu: goto label_8cc0cc;
        case 0x8cc0d0u: goto label_8cc0d0;
        case 0x8cc0d4u: goto label_8cc0d4;
        case 0x8cc0d8u: goto label_8cc0d8;
        case 0x8cc0dcu: goto label_8cc0dc;
        case 0x8cc0e0u: goto label_8cc0e0;
        case 0x8cc0e4u: goto label_8cc0e4;
        case 0x8cc0e8u: goto label_8cc0e8;
        case 0x8cc0ecu: goto label_8cc0ec;
        case 0x8cc0f0u: goto label_8cc0f0;
        case 0x8cc0f4u: goto label_8cc0f4;
        case 0x8cc0f8u: goto label_8cc0f8;
        case 0x8cc0fcu: goto label_8cc0fc;
        case 0x8cc100u: goto label_8cc100;
        case 0x8cc104u: goto label_8cc104;
        case 0x8cc108u: goto label_8cc108;
        case 0x8cc10cu: goto label_8cc10c;
        case 0x8cc110u: goto label_8cc110;
        case 0x8cc114u: goto label_8cc114;
        case 0x8cc118u: goto label_8cc118;
        case 0x8cc11cu: goto label_8cc11c;
        case 0x8cc120u: goto label_8cc120;
        case 0x8cc124u: goto label_8cc124;
        case 0x8cc128u: goto label_8cc128;
        case 0x8cc12cu: goto label_8cc12c;
        case 0x8cc130u: goto label_8cc130;
        case 0x8cc134u: goto label_8cc134;
        case 0x8cc138u: goto label_8cc138;
        case 0x8cc13cu: goto label_8cc13c;
        case 0x8cc140u: goto label_8cc140;
        case 0x8cc144u: goto label_8cc144;
        case 0x8cc148u: goto label_8cc148;
        case 0x8cc14cu: goto label_8cc14c;
        case 0x8cc150u: goto label_8cc150;
        case 0x8cc154u: goto label_8cc154;
        case 0x8cc158u: goto label_8cc158;
        case 0x8cc15cu: goto label_8cc15c;
        case 0x8cc160u: goto label_8cc160;
        case 0x8cc164u: goto label_8cc164;
        case 0x8cc168u: goto label_8cc168;
        case 0x8cc16cu: goto label_8cc16c;
        case 0x8cc170u: goto label_8cc170;
        case 0x8cc174u: goto label_8cc174;
        case 0x8cc178u: goto label_8cc178;
        case 0x8cc17cu: goto label_8cc17c;
        case 0x8cc180u: goto label_8cc180;
        case 0x8cc184u: goto label_8cc184;
        case 0x8cc188u: goto label_8cc188;
        case 0x8cc18cu: goto label_8cc18c;
        case 0x8cc190u: goto label_8cc190;
        case 0x8cc194u: goto label_8cc194;
        case 0x8cc198u: goto label_8cc198;
        case 0x8cc19cu: goto label_8cc19c;
        case 0x8cc1a0u: goto label_8cc1a0;
        case 0x8cc1a4u: goto label_8cc1a4;
        case 0x8cc1a8u: goto label_8cc1a8;
        case 0x8cc1acu: goto label_8cc1ac;
        case 0x8cc1b0u: goto label_8cc1b0;
        case 0x8cc1b4u: goto label_8cc1b4;
        case 0x8cc1b8u: goto label_8cc1b8;
        case 0x8cc1bcu: goto label_8cc1bc;
        case 0x8cc1c0u: goto label_8cc1c0;
        case 0x8cc1c4u: goto label_8cc1c4;
        case 0x8cc1c8u: goto label_8cc1c8;
        case 0x8cc1ccu: goto label_8cc1cc;
        case 0x8cc1d0u: goto label_8cc1d0;
        case 0x8cc1d4u: goto label_8cc1d4;
        case 0x8cc1d8u: goto label_8cc1d8;
        case 0x8cc1dcu: goto label_8cc1dc;
        case 0x8cc1e0u: goto label_8cc1e0;
        case 0x8cc1e4u: goto label_8cc1e4;
        case 0x8cc1e8u: goto label_8cc1e8;
        case 0x8cc1ecu: goto label_8cc1ec;
        case 0x8cc1f0u: goto label_8cc1f0;
        case 0x8cc1f4u: goto label_8cc1f4;
        case 0x8cc1f8u: goto label_8cc1f8;
        case 0x8cc1fcu: goto label_8cc1fc;
        case 0x8cc200u: goto label_8cc200;
        case 0x8cc204u: goto label_8cc204;
        default: break;
    }

    ctx->pc = 0x8cbfe8u;

label_8cbfe8:
    // 0x8cbfe8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8cbfe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_8cbfec:
    // 0x8cbfec: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x8cbfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_8cbff0:
    // 0x8cbff0: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x8cbff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_8cbff4:
    // 0x8cbff4: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x8cbff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_8cbff8:
    // 0x8cbff8: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x8cbff8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_8cbffc:
    // 0x8cbffc: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x8cbffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_8cc000:
    // 0x8cc000: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x8cc000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
label_8cc004:
    // 0x8cc004: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x8cc004u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8cc008:
    // 0x8cc008: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x8cc008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
label_8cc00c:
    // 0x8cc00c: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x8cc00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_8cc010:
    // 0x8cc010: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x8cc010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
label_8cc014:
    // 0x8cc014: 0x2851021  addu        $v0, $s4, $a1
    ctx->pc = 0x8cc014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_8cc018:
    // 0x8cc018: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x8cc018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
label_8cc01c:
    // 0x8cc01c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x8cc01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_8cc020:
    // 0x8cc020: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x8cc020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
label_8cc024:
    // 0x8cc024: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x8cc024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_8cc028:
    // 0x8cc028: 0x8c4306d8  lw          $v1, 0x6D8($v0)
    ctx->pc = 0x8cc028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1752)));
label_8cc02c:
    // 0x8cc02c: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
label_8cc030:
    if (ctx->pc == 0x8CC030u) {
        ctx->pc = 0x8CC030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC02Cu;
        // 0x8cc030: 0x268206cc  addiu       $v0, $s4, 0x6CC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1740));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC034u;
        goto label_8cc034;
    }
    ctx->pc = 0x8CC02Cu;
    {
        const bool branch_taken_0x8cc02c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC02Cu;
        // 0x8cc030: 0x268206cc  addiu       $v0, $s4, 0x6CC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1740));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc02c) {
            ctx->pc = 0x8CC0CCu;
            goto label_8cc0cc;
        }
    }
    ctx->pc = 0x8CC034u;
label_8cc034:
    // 0x8cc034: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x8cc034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_8cc038:
    // 0x8cc038: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x8cc038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_8cc03c:
    // 0x8cc03c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cc03cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_8cc040:
    // 0x8cc040: 0x18600026  blez        $v1, . + 4 + (0x26 << 2)
label_8cc044:
    if (ctx->pc == 0x8CC044u) {
        ctx->pc = 0x8CC044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC040u;
        // 0x8cc044: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC048u;
        goto label_8cc048;
    }
    ctx->pc = 0x8CC040u;
    {
        const bool branch_taken_0x8cc040 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x8CC044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC040u;
        // 0x8cc044: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc040) {
            ctx->pc = 0x8CC0DCu;
            goto label_8cc0dc;
        }
    }
    ctx->pc = 0x8CC048u;
label_8cc048:
    // 0x8cc048: 0x268306d0  addiu       $v1, $s4, 0x6D0
    ctx->pc = 0x8cc048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1744));
label_8cc04c:
    // 0x8cc04c: 0x269705c8  addiu       $s7, $s4, 0x5C8
    ctx->pc = 0x8cc04cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 1480));
label_8cc050:
    // 0x8cc050: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x8cc050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_8cc054:
    // 0x8cc054: 0x269605d8  addiu       $s6, $s4, 0x5D8
    ctx->pc = 0x8cc054u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1496));
label_8cc058:
    // 0x8cc058: 0x269e06c8  addiu       $fp, $s4, 0x6C8
    ctx->pc = 0x8cc058u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1736));
label_8cc05c:
    // 0x8cc05c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x8cc05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_8cc060:
    // 0x8cc060: 0x24110140  addiu       $s1, $zero, 0x140
    ctx->pc = 0x8cc060u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_8cc064:
    // 0x8cc064: 0x2413001c  addiu       $s3, $zero, 0x1C
    ctx->pc = 0x8cc064u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_8cc068:
    // 0x8cc068: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x8cc068u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_8cc06c:
    // 0x8cc06c: 0x518818  mult        $s1, $v0, $s1
    ctx->pc = 0x8cc06cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_8cc070:
    // 0x8cc070: 0x72b39818  mult1       $s3, $s5, $s3
    ctx->pc = 0x8cc070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 19); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
label_8cc074:
    // 0x8cc074: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x8cc074u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_8cc078:
    // 0x8cc078: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x8cc078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_8cc07c:
    // 0x8cc07c: 0x263205a0  addiu       $s2, $s1, 0x5A0
    ctx->pc = 0x8cc07cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1440));
label_8cc080:
    // 0x8cc080: 0x2f01021  addu        $v0, $s7, $s0
    ctx->pc = 0x8cc080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
label_8cc084:
    // 0x8cc084: 0x2929021  addu        $s2, $s4, $s2
    ctx->pc = 0x8cc084u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
label_8cc088:
    // 0x8cc088: 0x26640048  addiu       $a0, $s3, 0x48
    ctx->pc = 0x8cc088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 72));
label_8cc08c:
    // 0x8cc08c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cc08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_8cc090:
    // 0x8cc090: 0x60f809  jalr        $v1
label_8cc094:
    if (ctx->pc == 0x8CC094u) {
        ctx->pc = 0x8CC094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC090u;
        // 0x8cc094: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC098u;
        goto label_8cc098;
    }
    ctx->pc = 0x8CC090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x8CC098u);
        ctx->pc = 0x8CC094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC090u;
        // 0x8cc094: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC090u, 0x8CC098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8CC098u;
label_8cc098:
    // 0x8cc098: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x8cc098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_8cc09c:
    // 0x8cc09c: 0x267300b8  addiu       $s3, $s3, 0xB8
    ctx->pc = 0x8cc09cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 184));
label_8cc0a0:
    // 0x8cc0a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8cc0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_8cc0a4:
    // 0x8cc0a4: 0x40f809  jalr        $v0
label_8cc0a8:
    if (ctx->pc == 0x8CC0A8u) {
        ctx->pc = 0x8CC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC0A4u;
        // 0x8cc0a8: 0x2532021  addu        $a0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC0ACu;
        goto label_8cc0ac;
    }
    ctx->pc = 0x8CC0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x8CC0ACu);
        ctx->pc = 0x8CC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC0A4u;
        // 0x8cc0a8: 0x2532021  addu        $a0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC0A4u, 0x8CC0ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8CC0ACu;
label_8cc0ac:
    // 0x8cc0ac: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x8cc0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_8cc0b0:
    // 0x8cc0b0: 0x718821  addu        $s1, $v1, $s1
    ctx->pc = 0x8cc0b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_8cc0b4:
    // 0x8cc0b4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8cc0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8cc0b8:
    // 0x8cc0b8: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x8cc0b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_8cc0bc:
    // 0x8cc0bc: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
label_8cc0c0:
    if (ctx->pc == 0x8CC0C0u) {
        ctx->pc = 0x8CC0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC0BCu;
        // 0x8cc0c0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC0C4u;
        goto label_8cc0c4;
    }
    ctx->pc = 0x8CC0BCu;
    {
        const bool branch_taken_0x8cc0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CC0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC0BCu;
        // 0x8cc0c0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc0bc) {
            ctx->pc = 0x8CC060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cc060;
        }
    }
    ctx->pc = 0x8CC0C4u;
label_8cc0c4:
    // 0x8cc0c4: 0x10000009  b           . + 4 + (0x9 << 2)
label_8cc0c8:
    if (ctx->pc == 0x8CC0C8u) {
        ctx->pc = 0x8CC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC0C4u;
        // 0x8cc0c8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC0CCu;
        goto label_8cc0cc;
    }
    ctx->pc = 0x8CC0C4u;
    {
        const bool branch_taken_0x8cc0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC0C4u;
        // 0x8cc0c8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc0c4) {
            ctx->pc = 0x8CC0ECu;
            goto label_8cc0ec;
        }
    }
    ctx->pc = 0x8CC0CCu;
label_8cc0cc:
    // 0x8cc0cc: 0x268206d0  addiu       $v0, $s4, 0x6D0
    ctx->pc = 0x8cc0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1744));
label_8cc0d0:
    // 0x8cc0d0: 0x269e06c8  addiu       $fp, $s4, 0x6C8
    ctx->pc = 0x8cc0d0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1736));
label_8cc0d4:
    // 0x8cc0d4: 0x10000004  b           . + 4 + (0x4 << 2)
label_8cc0d8:
    if (ctx->pc == 0x8CC0D8u) {
        ctx->pc = 0x8CC0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC0D4u;
        // 0x8cc0d8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC0DCu;
        goto label_8cc0dc;
    }
    ctx->pc = 0x8CC0D4u;
    {
        const bool branch_taken_0x8cc0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC0D4u;
        // 0x8cc0d8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc0d4) {
            ctx->pc = 0x8CC0E8u;
            goto label_8cc0e8;
        }
    }
    ctx->pc = 0x8CC0DCu;
label_8cc0dc:
    // 0x8cc0dc: 0x268306d0  addiu       $v1, $s4, 0x6D0
    ctx->pc = 0x8cc0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1744));
label_8cc0e0:
    // 0x8cc0e0: 0x269e06c8  addiu       $fp, $s4, 0x6C8
    ctx->pc = 0x8cc0e0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 1736));
label_8cc0e4:
    // 0x8cc0e4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x8cc0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_8cc0e8:
    // 0x8cc0e8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x8cc0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_8cc0ec:
    // 0x8cc0ec: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x8cc0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_8cc0f0:
    // 0x8cc0f0: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x8cc0f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_8cc0f4:
    // 0x8cc0f4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x8cc0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_8cc0f8:
    // 0x8cc0f8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x8cc0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_8cc0fc:
    // 0x8cc0fc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8cc0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_8cc100:
    // 0x8cc100: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_8cc104:
    if (ctx->pc == 0x8CC104u) {
        ctx->pc = 0x8CC104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC100u;
        // 0x8cc104: 0x2841021  addu        $v0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC108u;
        goto label_8cc108;
    }
    ctx->pc = 0x8CC100u;
    {
        const bool branch_taken_0x8cc100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC100u;
        // 0x8cc104: 0x2841021  addu        $v0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc100) {
            ctx->pc = 0x8CC120u;
            goto label_8cc120;
        }
    }
    ctx->pc = 0x8CC108u;
label_8cc108:
    // 0x8cc108: 0x8c4306dc  lw          $v1, 0x6DC($v0)
    ctx->pc = 0x8cc108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1756)));
label_8cc10c:
    // 0x8cc10c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_8cc110:
    if (ctx->pc == 0x8CC110u) {
        ctx->pc = 0x8CC110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC10Cu;
        // 0x8cc110: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC114u;
        goto label_8cc114;
    }
    ctx->pc = 0x8CC10Cu;
    {
        const bool branch_taken_0x8cc10c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC10Cu;
        // 0x8cc110: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc10c) {
            ctx->pc = 0x8CC120u;
            goto label_8cc120;
        }
    }
    ctx->pc = 0x8CC114u;
label_8cc114:
    // 0x8cc114: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x8cc114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_8cc118:
    // 0x8cc118: 0xc235540  jal         func_8D5500
label_8cc11c:
    if (ctx->pc == 0x8CC11Cu) {
        ctx->pc = 0x8CC11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC118u;
        // 0x8cc11c: 0x24a56288  addiu       $a1, $a1, 0x6288 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC120u;
        goto label_8cc120;
    }
    ctx->pc = 0x8CC118u;
    SET_GPR_U32(ctx, 31, 0x8CC120u);
    ctx->pc = 0x8CC11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC118u;
    // 0x8cc11c: 0x24a56288  addiu       $a1, $a1, 0x6288 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8CC118u, 0x8CC120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC120u;
label_8cc120:
    // 0x8cc120: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x8cc120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_8cc124:
    // 0x8cc124: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x8cc124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_8cc128:
    // 0x8cc128: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x8cc128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_8cc12c:
    // 0x8cc12c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x8cc12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_8cc130:
    // 0x8cc130: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x8cc130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_8cc134:
    // 0x8cc134: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8cc134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_8cc138:
    // 0x8cc138: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_8cc13c:
    if (ctx->pc == 0x8CC13Cu) {
        ctx->pc = 0x8CC13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC138u;
        // 0x8cc13c: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC140u;
        goto label_8cc140;
    }
    ctx->pc = 0x8CC138u;
    {
        const bool branch_taken_0x8cc138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC138u;
        // 0x8cc13c: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc138) {
            ctx->pc = 0x8CC180u;
            goto label_8cc180;
        }
    }
    ctx->pc = 0x8CC140u;
label_8cc140:
    // 0x8cc140: 0x3c51021  addu        $v0, $fp, $a1
    ctx->pc = 0x8cc140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
label_8cc144:
    // 0x8cc144: 0x2851821  addu        $v1, $s4, $a1
    ctx->pc = 0x8cc144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_8cc148:
    // 0x8cc148: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cc148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_8cc14c:
    // 0x8cc14c: 0x8c6505a4  lw          $a1, 0x5A4($v1)
    ctx->pc = 0x8cc14cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1444)));
label_8cc150:
    // 0x8cc150: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x8cc150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_8cc154:
    // 0x8cc154: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x8cc154u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_8cc158:
    // 0x8cc158: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x8cc158u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_8cc15c:
    // 0x8cc15c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x8cc15cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_8cc160:
    // 0x8cc160: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x8cc160u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_8cc164:
    // 0x8cc164: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x8cc164u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_8cc168:
    // 0x8cc168: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x8cc168u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_8cc16c:
    // 0x8cc16c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8cc16cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_8cc170:
    // 0x8cc170: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8cc170u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_8cc174:
    // 0x8cc174: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8cc174u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_8cc178:
    // 0x8cc178: 0x82336be  j           func_8CDAF8
label_8cc17c:
    if (ctx->pc == 0x8CC17Cu) {
        ctx->pc = 0x8CC17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC178u;
        // 0x8cc17c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC180u;
        goto label_8cc180;
    }
    ctx->pc = 0x8CC178u;
    ctx->pc = 0x8CC17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC178u;
    // 0x8cc17c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDAF8u, 0x8CC178u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x8CC180u;
label_8cc180:
    // 0x8cc180: 0x8c4306dc  lw          $v1, 0x6DC($v0)
    ctx->pc = 0x8cc180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1756)));
label_8cc184:
    // 0x8cc184: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_8cc188:
    if (ctx->pc == 0x8CC188u) {
        ctx->pc = 0x8CC188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC184u;
        // 0x8cc188: 0x3c51021  addu        $v0, $fp, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC18Cu;
        goto label_8cc18c;
    }
    ctx->pc = 0x8CC184u;
    {
        const bool branch_taken_0x8cc184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC184u;
        // 0x8cc188: 0x3c51021  addu        $v0, $fp, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc184) {
            ctx->pc = 0x8CC1C4u;
            goto label_8cc1c4;
        }
    }
    ctx->pc = 0x8CC18Cu;
label_8cc18c:
    // 0x8cc18c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x8cc18cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_8cc190:
    // 0x8cc190: 0x8e850830  lw          $a1, 0x830($s4)
    ctx->pc = 0x8cc190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2096)));
label_8cc194:
    // 0x8cc194: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cc194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_8cc198:
    // 0x8cc198: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x8cc198u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_8cc19c:
    // 0x8cc19c: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x8cc19cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_8cc1a0:
    // 0x8cc1a0: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x8cc1a0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_8cc1a4:
    // 0x8cc1a4: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x8cc1a4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_8cc1a8:
    // 0x8cc1a8: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x8cc1a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_8cc1ac:
    // 0x8cc1ac: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x8cc1acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_8cc1b0:
    // 0x8cc1b0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8cc1b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_8cc1b4:
    // 0x8cc1b4: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8cc1b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_8cc1b8:
    // 0x8cc1b8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8cc1b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_8cc1bc:
    // 0x8cc1bc: 0x82336be  j           func_8CDAF8
label_8cc1c0:
    if (ctx->pc == 0x8CC1C0u) {
        ctx->pc = 0x8CC1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC1BCu;
        // 0x8cc1c0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC1C4u;
        goto label_8cc1c4;
    }
    ctx->pc = 0x8CC1BCu;
    ctx->pc = 0x8CC1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC1BCu;
    // 0x8cc1c0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDAF8u, 0x8CC1BCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x8CC1C4u;
label_8cc1c4:
    // 0x8cc1c4: 0x2851821  addu        $v1, $s4, $a1
    ctx->pc = 0x8cc1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_8cc1c8:
    // 0x8cc1c8: 0x8e850830  lw          $a1, 0x830($s4)
    ctx->pc = 0x8cc1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2096)));
label_8cc1cc:
    // 0x8cc1cc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8cc1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_8cc1d0:
    // 0x8cc1d0: 0x8c6605a4  lw          $a2, 0x5A4($v1)
    ctx->pc = 0x8cc1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1444)));
label_8cc1d4:
    // 0x8cc1d4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x8cc1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_8cc1d8:
    // 0x8cc1d8: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x8cc1d8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_8cc1dc:
    // 0x8cc1dc: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x8cc1dcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_8cc1e0:
    // 0x8cc1e0: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x8cc1e0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_8cc1e4:
    // 0x8cc1e4: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x8cc1e4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_8cc1e8:
    // 0x8cc1e8: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x8cc1e8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_8cc1ec:
    // 0x8cc1ec: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x8cc1ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_8cc1f0:
    // 0x8cc1f0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8cc1f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_8cc1f4:
    // 0x8cc1f4: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8cc1f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_8cc1f8:
    // 0x8cc1f8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8cc1f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_8cc1fc:
    // 0x8cc1fc: 0x8233682  j           func_8CDA08
label_8cc200:
    if (ctx->pc == 0x8CC200u) {
        ctx->pc = 0x8CC200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC1FCu;
        // 0x8cc200: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8CC204u;
        goto label_8cc204;
    }
    ctx->pc = 0x8CC1FCu;
    ctx->pc = 0x8CC200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC1FCu;
    // 0x8cc200: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDA08u, 0x8CC1FCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x8CC204u;
label_8cc204:
    // 0x8cc204: 0x0  nop
    ctx->pc = 0x8cc204u;
    // NOP
    ctx->pc = 0x8cc208u;
}
