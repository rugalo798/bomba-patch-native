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

// Function: sub_002EF070
// Address: 0x2ef070 - 0x2ef260
void sub_002EF070_0x2ef070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EF070_0x2ef070");
#endif

    switch (ctx->pc) {
        case 0x2ef084u: goto label_2ef084;
        case 0x2ef1a4u: goto label_2ef1a4;
        case 0x2ef224u: goto label_2ef224;
        default: break;
    }

    ctx->pc = 0x2ef070u;

    // 0x2ef070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ef070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ef074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ef074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ef078: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ef078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ef07c: 0xc091d2c  jal         func_2474B0
    ctx->pc = 0x2EF07Cu;
    SET_GPR_U32(ctx, 31, 0x2EF084u);
    ctx->pc = 0x2EF080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF07Cu;
    // 0x2ef080: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474B0u, 0x2EF07Cu, 0x2EF084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF084u;
label_2ef084:
    // 0x2ef084: 0x2a010020  slti        $at, $s0, 0x20
    ctx->pc = 0x2ef084u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2ef088: 0x50200071  beql        $at, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x2EF088u;
    {
        const bool branch_taken_0x2ef088 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef088) {
            ctx->pc = 0x2EF08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF088u;
            // 0x2ef08c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF250u;
            goto label_2ef250;
        }
    }
    ctx->pc = 0x2EF090u;
    // 0x2ef090: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x2ef090u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2ef094: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ef094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ef098: 0x502023  subu        $a0, $v0, $s0
    ctx->pc = 0x2ef098u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2ef09c: 0x246363f4  addiu       $v1, $v1, 0x63F4
    ctx->pc = 0x2ef09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25588));
    // 0x2ef0a0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ef0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ef0a4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2ef0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ef0a8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2ef0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef0ac: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2ef0acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2ef0b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ef0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ef0b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ef0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ef0b8: 0x50870065  beql        $a0, $a3, . + 4 + (0x65 << 2)
    ctx->pc = 0x2EF0B8u;
    {
        const bool branch_taken_0x2ef0b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        if (branch_taken_0x2ef0b8) {
            ctx->pc = 0x2EF0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF0B8u;
            // 0x2ef0bc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF250u;
            goto label_2ef250;
        }
    }
    ctx->pc = 0x2EF0C0u;
    // 0x2ef0c0: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2ef0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2ef0c4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef0c8: 0x24a563e0  addiu       $a1, $a1, 0x63E0
    ctx->pc = 0x2ef0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25568));
    // 0x2ef0cc: 0x248463e4  addiu       $a0, $a0, 0x63E4
    ctx->pc = 0x2ef0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25572));
    // 0x2ef0d0: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x2ef0d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2ef0d4: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x2ef0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef0d8: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x2ef0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
    // 0x2ef0dc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef0e0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2ef0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2ef0e4: 0x248463e8  addiu       $a0, $a0, 0x63E8
    ctx->pc = 0x2ef0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25576));
    // 0x2ef0e8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2ef0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ef0ec: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ef0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef0f0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2ef0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2ef0f4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef0f8: 0x248463ec  addiu       $a0, $a0, 0x63EC
    ctx->pc = 0x2ef0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25580));
    // 0x2ef0fc: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x2ef0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef100: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef104: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2ef104u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2ef108: 0x24846428  addiu       $a0, $a0, 0x6428
    ctx->pc = 0x2ef108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25640));
    // 0x2ef10c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ef10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef110: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2ef110u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2ef114: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef114u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef118: 0x2484642c  addiu       $a0, $a0, 0x642C
    ctx->pc = 0x2ef118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25644));
    // 0x2ef11c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ef11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef120: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2ef120u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2ef124: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef124u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef128: 0x24846424  addiu       $a0, $a0, 0x6424
    ctx->pc = 0x2ef128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25636));
    // 0x2ef12c: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x2ef12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef130: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef134: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x2ef134u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x2ef138: 0x24846308  addiu       $a0, $a0, 0x6308
    ctx->pc = 0x2ef138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25352));
    // 0x2ef13c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ef13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef140: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2ef140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ef144: 0x14870017  bne         $a0, $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x2EF144u;
    {
        const bool branch_taken_0x2ef144 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x2ef144) {
            ctx->pc = 0x2EF1A4u;
            goto label_2ef1a4;
        }
    }
    ctx->pc = 0x2EF14Cu;
    // 0x2ef14c: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2ef14cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2ef150: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef150u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef154: 0x24a563cc  addiu       $a1, $a1, 0x63CC
    ctx->pc = 0x2ef154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25548));
    // 0x2ef158: 0x2484630c  addiu       $a0, $a0, 0x630C
    ctx->pc = 0x2ef158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25356));
    // 0x2ef15c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2ef15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2ef160: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ef160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef164: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2ef164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2ef168: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2ef168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ef16c: 0xa42818  mult        $a1, $a1, $a0
    ctx->pc = 0x2ef16cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2ef170: 0x3c0451eb  lui         $a0, 0x51EB
    ctx->pc = 0x2ef170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20971 << 16));
    // 0x2ef174: 0x3484851f  ori         $a0, $a0, 0x851F
    ctx->pc = 0x2ef174u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34079);
    // 0x2ef178: 0x850018  mult        $zero, $a0, $a1
    ctx->pc = 0x2ef178u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ef17c: 0x537c2  srl         $a2, $a1, 31
    ctx->pc = 0x2ef17cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2ef180: 0x0  nop
    ctx->pc = 0x2ef180u;
    // NOP
    // 0x2ef184: 0x2810  mfhi        $a1
    ctx->pc = 0x2ef184u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x2ef188: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef18c: 0x248463f8  addiu       $a0, $a0, 0x63F8
    ctx->pc = 0x2ef18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25592));
    // 0x2ef190: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ef190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef194: 0x52943  sra         $a1, $a1, 5
    ctx->pc = 0x2ef194u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 5));
    // 0x2ef198: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2ef198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2ef19c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2EF19Cu;
    {
        const bool branch_taken_0x2ef19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF19Cu;
        // 0x2ef1a0: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef19c) {
            ctx->pc = 0x2EF1C4u;
            goto label_2ef1c4;
        }
    }
    ctx->pc = 0x2EF1A4u;
label_2ef1a4:
    // 0x2ef1a4: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2ef1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2ef1a8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef1ac: 0x24a563cc  addiu       $a1, $a1, 0x63CC
    ctx->pc = 0x2ef1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25548));
    // 0x2ef1b0: 0x248463f8  addiu       $a0, $a0, 0x63F8
    ctx->pc = 0x2ef1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25592));
    // 0x2ef1b4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2ef1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2ef1b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ef1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef1bc: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2ef1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2ef1c0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2ef1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_2ef1c4:
    // 0x2ef1c4: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2ef1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2ef1c8: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef1cc: 0x24a563f0  addiu       $a1, $a1, 0x63F0
    ctx->pc = 0x2ef1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25584));
    // 0x2ef1d0: 0x2484643c  addiu       $a0, $a0, 0x643C
    ctx->pc = 0x2ef1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25660));
    // 0x2ef1d4: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x2ef1d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2ef1d8: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x2ef1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef1dc: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x2ef1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x2ef1e0: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef1e4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2ef1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x2ef1e8: 0x24846430  addiu       $a0, $a0, 0x6430
    ctx->pc = 0x2ef1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25648));
    // 0x2ef1ec: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2ef1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef1f0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2ef1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ef1f4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2EF1F4u;
    {
        const bool branch_taken_0x2ef1f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef1f4) {
            ctx->pc = 0x2EF224u;
            goto label_2ef224;
        }
    }
    ctx->pc = 0x2EF1FCu;
    // 0x2ef1fc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef200: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ef200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ef204: 0x24846434  addiu       $a0, $a0, 0x6434
    ctx->pc = 0x2ef204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25652));
    // 0x2ef208: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x2ef208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef20c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef20cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef210: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x2ef210u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x2ef214: 0x24846444  addiu       $a0, $a0, 0x6444
    ctx->pc = 0x2ef214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25668));
    // 0x2ef218: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2ef218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef21c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2EF21Cu;
    {
        const bool branch_taken_0x2ef21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF21Cu;
        // 0x2ef220: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef21c) {
            ctx->pc = 0x2EF248u;
            goto label_2ef248;
        }
    }
    ctx->pc = 0x2EF224u;
label_2ef224:
    // 0x2ef224: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef224u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef228: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x2ef228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x2ef22c: 0x24846434  addiu       $a0, $a0, 0x6434
    ctx->pc = 0x2ef22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25652));
    // 0x2ef230: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x2ef230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef234: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2ef234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2ef238: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x2ef238u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x2ef23c: 0x24846444  addiu       $a0, $a0, 0x6444
    ctx->pc = 0x2ef23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25668));
    // 0x2ef240: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2ef240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2ef244: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ef244u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ef248:
    // 0x2ef248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ef248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ef24c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2ef24cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2ef250:
    // 0x2ef250: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ef250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ef254: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ef254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ef258: 0x3e00008  jr          $ra
    ctx->pc = 0x2EF258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EF25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF258u;
        // 0x2ef25c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EF260u;
}
