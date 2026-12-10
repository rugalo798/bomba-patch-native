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

// Function: sub_002F9220
// Address: 0x2f9220 - 0x2f9510
void sub_002F9220_0x2f9220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F9220_0x2f9220");
#endif

    switch (ctx->pc) {
        case 0x2f9254u: goto label_2f9254;
        case 0x2f925cu: goto label_2f925c;
        case 0x2f9264u: goto label_2f9264;
        case 0x2f9280u: goto label_2f9280;
        case 0x2f9288u: goto label_2f9288;
        case 0x2f92a0u: goto label_2f92a0;
        case 0x2f92bcu: goto label_2f92bc;
        case 0x2f92e0u: goto label_2f92e0;
        case 0x2f9308u: goto label_2f9308;
        case 0x2f934cu: goto label_2f934c;
        case 0x2f9380u: goto label_2f9380;
        case 0x2f93a0u: goto label_2f93a0;
        case 0x2f93acu: goto label_2f93ac;
        case 0x2f93c0u: goto label_2f93c0;
        case 0x2f93ecu: goto label_2f93ec;
        case 0x2f93f8u: goto label_2f93f8;
        case 0x2f940cu: goto label_2f940c;
        case 0x2f9420u: goto label_2f9420;
        case 0x2f9428u: goto label_2f9428;
        case 0x2f9438u: goto label_2f9438;
        case 0x2f9448u: goto label_2f9448;
        case 0x2f945cu: goto label_2f945c;
        case 0x2f9464u: goto label_2f9464;
        case 0x2f947cu: goto label_2f947c;
        case 0x2f94a0u: goto label_2f94a0;
        case 0x2f94a8u: goto label_2f94a8;
        case 0x2f94b8u: goto label_2f94b8;
        case 0x2f94ccu: goto label_2f94cc;
        default: break;
    }

    ctx->pc = 0x2f9220u;

    // 0x2f9220: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2f9220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2f9224: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2f9224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2f9228: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f9228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2f922c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f922cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2f9230: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f9230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f9234: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2f9234u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9238: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f9238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f923c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f923cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f9240: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f9240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f9244: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f9244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f9248: 0x8c93003c  lw          $s3, 0x3C($a0)
    ctx->pc = 0x2f9248u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2f924c: 0xc0bd79c  jal         func_2F5E70
    ctx->pc = 0x2F924Cu;
    SET_GPR_U32(ctx, 31, 0x2F9254u);
    ctx->pc = 0x2F9250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F924Cu;
    // 0x2f9250: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5E70u, 0x2F924Cu, 0x2F9254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9254u;
label_2f9254:
    // 0x2f9254: 0xc0bc974  jal         func_2F25D0
    ctx->pc = 0x2F9254u;
    SET_GPR_U32(ctx, 31, 0x2F925Cu);
    ctx->pc = 0x2F9258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9254u;
    // 0x2f9258: 0xa2620008  sb          $v0, 0x8($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25D0u, 0x2F9254u, 0x2F925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F925Cu;
label_2f925c:
    // 0x2f925c: 0xc0bc920  jal         func_2F2480
    ctx->pc = 0x2F925Cu;
    SET_GPR_U32(ctx, 31, 0x2F9264u);
    ctx->pc = 0x2F9260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F925Cu;
    // 0x2f9260: 0xa2620006  sb          $v0, 0x6($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2480u, 0x2F925Cu, 0x2F9264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9264u;
label_2f9264:
    // 0x2f9264: 0xa2620007  sb          $v0, 0x7($s3)
    ctx->pc = 0x2f9264u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f9268: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2f9268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f926c: 0x92630006  lbu         $v1, 0x6($s3)
    ctx->pc = 0x2f926cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x2f9270: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f9270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f9274: 0x27a4008f  addiu       $a0, $sp, 0x8F
    ctx->pc = 0x2f9274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    // 0x2f9278: 0xc0bd500  jal         func_2F5400
    ctx->pc = 0x2F9278u;
    SET_GPR_U32(ctx, 31, 0x2F9280u);
    ctx->pc = 0x2F927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9278u;
    // 0x2f927c: 0x43280a  movz        $a1, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5400u, 0x2F9278u, 0x2F9280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9280u;
label_2f9280:
    // 0x2f9280: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x2F9280u;
    SET_GPR_U32(ctx, 31, 0x2F9288u);
    ctx->pc = 0x2F9284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9280u;
    // 0x2f9284: 0x93a4008f  lbu         $a0, 0x8F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x2F9280u, 0x2F9288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9288u;
label_2f9288:
    // 0x2f9288: 0x329000ff  andi        $s0, $s4, 0xFF
    ctx->pc = 0x2f9288u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2f928c: 0x109040  sll         $s2, $s0, 1
    ctx->pc = 0x2f928cu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2f9290: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f9290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9294: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x2f9294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x2f9298: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2F9298u;
    SET_GPR_U32(ctx, 31, 0x2F92A0u);
    ctx->pc = 0x2F929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9298u;
    // 0x2f929c: 0x24510084  addiu       $s1, $v0, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2F9298u, 0x2F92A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F92A0u;
label_2f92a0:
    // 0x2f92a0: 0x3a100001  xori        $s0, $s0, 0x1
    ctx->pc = 0x2f92a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x2f92a4: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x2f92a4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2f92a8: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2f92a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2f92ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f92acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f92b0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2f92b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2f92b4: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2F92B4u;
    SET_GPR_U32(ctx, 31, 0x2F92BCu);
    ctx->pc = 0x2F92B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F92B4u;
    // 0x2f92b8: 0x24560084  addiu       $s6, $v0, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2F92B4u, 0x2F92BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F92BCu;
label_2f92bc:
    // 0x2f92bc: 0xa6c20000  sh          $v0, 0x0($s6)
    ctx->pc = 0x2f92bcu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2f92c0: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x2f92c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2f92c4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F92C4u;
    {
        const bool branch_taken_0x2f92c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f92c4) {
            ctx->pc = 0x2F92C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F92C4u;
            // 0x2f92c8: 0x86230000  lh          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F92E0u;
            goto label_2f92e0;
        }
    }
    ctx->pc = 0x2F92CCu;
    // 0x2f92cc: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x2f92ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f92d0: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x2f92d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x2f92d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f92d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2f92d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F92D8u;
    {
        const bool branch_taken_0x2f92d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F92DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F92D8u;
        // 0x2f92dc: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f92d8) {
            ctx->pc = 0x2F92E8u;
            goto label_2f92e8;
        }
    }
    ctx->pc = 0x2F92E0u;
label_2f92e0:
    // 0x2f92e0: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x2f92e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x2f92e4: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x2f92e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_2f92e8:
    // 0x2f92e8: 0x86c30000  lh          $v1, 0x0($s6)
    ctx->pc = 0x2f92e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2f92ec: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2f92ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2f92f0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2f92f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2f92f4: 0x26640009  addiu       $a0, $s3, 0x9
    ctx->pc = 0x2f92f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 9));
    // 0x2f92f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2f92f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f92fc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2f92fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9300: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x2F9300u;
    SET_GPR_U32(ctx, 31, 0x2F9308u);
    ctx->pc = 0x2F9304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9300u;
    // 0x2f9304: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x2F9300u, 0x2F9308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9308u;
label_2f9308:
    // 0x2f9308: 0x92620008  lbu         $v0, 0x8($s3)
    ctx->pc = 0x2f9308u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2f930c: 0x54400073  bnel        $v0, $zero, . + 4 + (0x73 << 2)
    ctx->pc = 0x2F930Cu;
    {
        const bool branch_taken_0x2f930c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f930c) {
            ctx->pc = 0x2F9310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F930Cu;
            // 0x2f9310: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F94DCu;
            goto label_2f94dc;
        }
    }
    ctx->pc = 0x2F9314u;
    // 0x2f9314: 0x92620005  lbu         $v0, 0x5($s3)
    ctx->pc = 0x2f9314u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x2f9318: 0xa2620004  sb          $v0, 0x4($s3)
    ctx->pc = 0x2f9318u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f931c: 0xa2740005  sb          $s4, 0x5($s3)
    ctx->pc = 0x2f931cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 20));
    // 0x2f9320: 0x92630005  lbu         $v1, 0x5($s3)
    ctx->pc = 0x2f9320u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x2f9324: 0x92620006  lbu         $v0, 0x6($s3)
    ctx->pc = 0x2f9324u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x2f9328: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2F9328u;
    {
        const bool branch_taken_0x2f9328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9328u;
        // 0x2f932c: 0x38630001  xori        $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9328) {
            ctx->pc = 0x2F934Cu;
            goto label_2f934c;
        }
    }
    ctx->pc = 0x2F9330u;
    // 0x2f9330: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x2f9330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2f9334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f9334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f9338: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x2f9338u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2f933c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f933cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2f9340: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x2f9340u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f9344: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F9344u;
    {
        const bool branch_taken_0x2f9344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F9348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9344u;
        // 0x2f9348: 0xa082000e  sb          $v0, 0xE($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f9344) {
            ctx->pc = 0x2F9354u;
            goto label_2f9354;
        }
    }
    ctx->pc = 0x2F934Cu;
label_2f934c:
    // 0x2f934c: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x2f934cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2f9350: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x2f9350u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
label_2f9354:
    // 0x2f9354: 0x8eb00040  lw          $s0, 0x40($s5)
    ctx->pc = 0x2f9354u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x2f9358: 0x8eb60044  lw          $s6, 0x44($s5)
    ctx->pc = 0x2f9358u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    // 0x2f935c: 0x93a2008f  lbu         $v0, 0x8F($sp)
    ctx->pc = 0x2f935cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    // 0x2f9360: 0x8eb5004c  lw          $s5, 0x4C($s5)
    ctx->pc = 0x2f9360u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
    // 0x2f9364: 0xa262000a  sb          $v0, 0xA($s3)
    ctx->pc = 0x2f9364u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f9368: 0x9662003e  lhu         $v0, 0x3E($s3)
    ctx->pc = 0x2f9368u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 62)));
    // 0x2f936c: 0xa6620040  sh          $v0, 0x40($s3)
    ctx->pc = 0x2f936cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x2f9370: 0x9662003c  lhu         $v0, 0x3C($s3)
    ctx->pc = 0x2f9370u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x2f9374: 0xa662003e  sh          $v0, 0x3E($s3)
    ctx->pc = 0x2f9374u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 62), (uint16_t)GPR_U32(ctx, 2));
    // 0x2f9378: 0xc0bd36c  jal         func_2F4DB0
    ctx->pc = 0x2F9378u;
    SET_GPR_U32(ctx, 31, 0x2F9380u);
    ctx->pc = 0x2F937Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9378u;
    // 0x2f937c: 0x93a4008f  lbu         $a0, 0x8F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4DB0u, 0x2F9378u, 0x2F9380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9380u;
label_2f9380:
    // 0x2f9380: 0xa662003c  sh          $v0, 0x3C($s3)
    ctx->pc = 0x2f9380u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x2f9384: 0x329200ff  andi        $s2, $s4, 0xFF
    ctx->pc = 0x2f9384u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2f9388: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x2f9388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2f938c: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x2f938cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2f9390: 0x90620038  lbu         $v0, 0x38($v1)
    ctx->pc = 0x2f9390u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2f9394: 0x24710038  addiu       $s1, $v1, 0x38
    ctx->pc = 0x2f9394u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x2f9398: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x2F9398u;
    SET_GPR_U32(ctx, 31, 0x2F93A0u);
    ctx->pc = 0x2F939Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9398u;
    // 0x2f939c: 0xa0620039  sb          $v0, 0x39($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 57), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x2F9398u, 0x2F93A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F93A0u;
label_2f93a0:
    // 0x2f93a0: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x2f93a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f93a4: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x2F93A4u;
    SET_GPR_U32(ctx, 31, 0x2F93ACu);
    ctx->pc = 0x2F93A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F93A4u;
    // 0x2f93a8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x2F93A4u, 0x2F93ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F93ACu;
label_2f93ac:
    // 0x2f93ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2f93acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f93b0: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x2f93b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x2f93b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2f93b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2f93b8: 0xc0c9160  jal         func_324580
    ctx->pc = 0x2F93B8u;
    SET_GPR_U32(ctx, 31, 0x2F93C0u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x2F93B8u, 0x2F93C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F93C0u;
label_2f93c0:
    // 0x2f93c0: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x2f93c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2f93c4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F93C4u;
    {
        const bool branch_taken_0x2f93c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f93c4) {
            ctx->pc = 0x2F93E4u;
            goto label_2f93e4;
        }
    }
    ctx->pc = 0x2F93CCu;
    // 0x2f93cc: 0x92620006  lbu         $v0, 0x6($s3)
    ctx->pc = 0x2f93ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x2f93d0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F93D0u;
    {
        const bool branch_taken_0x2f93d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f93d0) {
            ctx->pc = 0x2F93E4u;
            goto label_2f93e4;
        }
    }
    ctx->pc = 0x2F93D8u;
    // 0x2f93d8: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x2f93d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x2f93dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f93dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f93e0: 0xa0430042  sb          $v1, 0x42($v0)
    ctx->pc = 0x2f93e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 66), (uint8_t)GPR_U32(ctx, 3));
label_2f93e4:
    // 0x2f93e4: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2F93E4u;
    SET_GPR_U32(ctx, 31, 0x2F93ECu);
    ctx->pc = 0x2F93E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F93E4u;
    // 0x2f93e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2F93E4u, 0x2F93ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F93ECu;
label_2f93ec:
    // 0x2f93ec: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x2f93ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x2f93f0: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2F93F0u;
    SET_GPR_U32(ctx, 31, 0x2F93F8u);
    ctx->pc = 0x2F93F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F93F0u;
    // 0x2f93f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2F93F0u, 0x2F93F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F93F8u;
label_2f93f8:
    // 0x2f93f8: 0xa7a2008a  sh          $v0, 0x8A($sp)
    ctx->pc = 0x2f93f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 2));
    // 0x2f93fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f93fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9400: 0x27a50088  addiu       $a1, $sp, 0x88
    ctx->pc = 0x2f9400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x2f9404: 0xc0c5f04  jal         func_317C10
    ctx->pc = 0x2F9404u;
    SET_GPR_U32(ctx, 31, 0x2F940Cu);
    ctx->pc = 0x2F9408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9404u;
    // 0x2f9408: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317C10u, 0x2F9404u, 0x2F940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F940Cu;
label_2f940c:
    // 0x2f940c: 0x92660005  lbu         $a2, 0x5($s3)
    ctx->pc = 0x2f940cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x2f9410: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f9410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9414: 0x9667003c  lhu         $a3, 0x3C($s3)
    ctx->pc = 0x2f9414u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x2f9418: 0xc0c5ee8  jal         func_317BA0
    ctx->pc = 0x2F9418u;
    SET_GPR_U32(ctx, 31, 0x2F9420u);
    ctx->pc = 0x2F941Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9418u;
    // 0x2f941c: 0x27a50088  addiu       $a1, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317BA0u, 0x2F9418u, 0x2F9420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9420u;
label_2f9420:
    // 0x2f9420: 0xc0c5e8c  jal         func_317A30
    ctx->pc = 0x2F9420u;
    SET_GPR_U32(ctx, 31, 0x2F9428u);
    ctx->pc = 0x2F9424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9420u;
    // 0x2f9424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317A30u, 0x2F9420u, 0x2F9428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9428u;
label_2f9428:
    // 0x2f9428: 0x9666003c  lhu         $a2, 0x3C($s3)
    ctx->pc = 0x2f9428u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x2f942c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f942cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9430: 0xc0c5cf0  jal         func_3173C0
    ctx->pc = 0x2F9430u;
    SET_GPR_U32(ctx, 31, 0x2F9438u);
    ctx->pc = 0x2F9434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9430u;
    // 0x2f9434: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3173C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3173C0u, 0x2F9430u, 0x2F9438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9438u;
label_2f9438:
    // 0x2f9438: 0x8ec60000  lw          $a2, 0x0($s6)
    ctx->pc = 0x2f9438u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2f943c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2f943cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9440: 0xc0c5e2c  jal         func_3178B0
    ctx->pc = 0x2F9440u;
    SET_GPR_U32(ctx, 31, 0x2F9448u);
    ctx->pc = 0x2F9444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9440u;
    // 0x2f9444: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3178B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3178B0u, 0x2F9440u, 0x2F9448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9448u;
label_2f9448:
    // 0x2f9448: 0x92660006  lbu         $a2, 0x6($s3)
    ctx->pc = 0x2f9448u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x2f944c: 0x92670005  lbu         $a3, 0x5($s3)
    ctx->pc = 0x2f944cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x2f9450: 0x9665003c  lhu         $a1, 0x3C($s3)
    ctx->pc = 0x2f9450u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x2f9454: 0xc0c5d34  jal         func_3174D0
    ctx->pc = 0x2F9454u;
    SET_GPR_U32(ctx, 31, 0x2F945Cu);
    ctx->pc = 0x2F9458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9454u;
    // 0x2f9458: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3174D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3174D0u, 0x2F9454u, 0x2F945Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F945Cu;
label_2f945c:
    // 0x2f945c: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x2F945Cu;
    SET_GPR_U32(ctx, 31, 0x2F9464u);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x2F945Cu, 0x2F9464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9464u;
label_2f9464:
    // 0x2f9464: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2f9464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f9468: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2F9468u;
    {
        const bool branch_taken_0x2f9468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f9468) {
            ctx->pc = 0x2F9494u;
            goto label_2f9494;
        }
    }
    ctx->pc = 0x2F9470u;
    // 0x2f9470: 0x92650005  lbu         $a1, 0x5($s3)
    ctx->pc = 0x2f9470u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x2f9474: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x2F9474u;
    SET_GPR_U32(ctx, 31, 0x2F947Cu);
    ctx->pc = 0x2F9478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9474u;
    // 0x2f9478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x2F9474u, 0x2F947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F947Cu;
label_2f947c:
    // 0x2f947c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2f947cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2f9480: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F9480u;
    {
        const bool branch_taken_0x2f9480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f9480) {
            ctx->pc = 0x2F9494u;
            goto label_2f9494;
        }
    }
    ctx->pc = 0x2F9488u;
    // 0x2f9488: 0x92620010  lbu         $v0, 0x10($s3)
    ctx->pc = 0x2f9488u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x2f948c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f948cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f9490: 0xa2620010  sb          $v0, 0x10($s3)
    ctx->pc = 0x2f9490u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 2));
label_2f9494:
    // 0x2f9494: 0x9264000a  lbu         $a0, 0xA($s3)
    ctx->pc = 0x2f9494u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x2f9498: 0xc0be198  jal         func_2F8660
    ctx->pc = 0x2F9498u;
    SET_GPR_U32(ctx, 31, 0x2F94A0u);
    ctx->pc = 0x2F949Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9498u;
    // 0x2f949c: 0x26650018  addiu       $a1, $s3, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8660u, 0x2F9498u, 0x2F94A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F94A0u;
label_2f94a0:
    // 0x2f94a0: 0xc0be20c  jal         func_2F8830
    ctx->pc = 0x2F94A0u;
    SET_GPR_U32(ctx, 31, 0x2F94A8u);
    ctx->pc = 0x2F94A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F94A0u;
    // 0x2f94a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8830u, 0x2F94A0u, 0x2F94A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F94A8u;
label_2f94a8:
    // 0x2f94a8: 0x3c0400c8  lui         $a0, 0xC8
    ctx->pc = 0x2f94a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)200 << 16));
    // 0x2f94ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f94acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f94b0: 0x248488a0  addiu       $a0, $a0, -0x7760
    ctx->pc = 0x2f94b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936736));
    // 0x2f94b4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2f94b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2f94b8:
    // 0x2f94b8: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x2f94b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2f94bc: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F94BCu;
    {
        const bool branch_taken_0x2f94bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2f94bc) {
            ctx->pc = 0x2F94C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F94BCu;
            // 0x2f94c0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F94CCu;
            goto label_2f94cc;
        }
    }
    ctx->pc = 0x2F94C4u;
    // 0x2f94c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2F94C4u;
    {
        const bool branch_taken_0x2f94c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F94C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F94C4u;
        // 0x2f94c8: 0xa2620025  sb          $v0, 0x25($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 37), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f94c4) {
            ctx->pc = 0x2F94D8u;
            goto label_2f94d8;
        }
    }
    ctx->pc = 0x2F94CCu;
label_2f94cc:
    // 0x2f94cc: 0x28a2000a  slti        $v0, $a1, 0xA
    ctx->pc = 0x2f94ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2f94d0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2F94D0u;
    {
        const bool branch_taken_0x2f94d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F94D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F94D0u;
        // 0x2f94d4: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f94d0) {
            ctx->pc = 0x2F94B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f94b8;
        }
    }
    ctx->pc = 0x2F94D8u;
label_2f94d8:
    // 0x2f94d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f94d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f94dc:
    // 0x2f94dc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2f94dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f94e0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2f94e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f94e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f94e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f94e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f94e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f94ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f94ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f94f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f94f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f94f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f94f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f94f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f94f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f94fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2F94FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F9500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F94FCu;
        // 0x2f9500: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F94FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F9504u;
    // 0x2f9504: 0x0  nop
    ctx->pc = 0x2f9504u;
    // NOP
    // 0x2f9508: 0x0  nop
    ctx->pc = 0x2f9508u;
    // NOP
    // 0x2f950c: 0x0  nop
    ctx->pc = 0x2f950cu;
    // NOP
    ctx->pc = 0x2f9510u;
}
