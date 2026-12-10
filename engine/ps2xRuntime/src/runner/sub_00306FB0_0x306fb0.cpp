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

// Function: sub_00306FB0
// Address: 0x306fb0 - 0x307340
void sub_00306FB0_0x306fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00306FB0_0x306fb0");
#endif

    switch (ctx->pc) {
        case 0x307014u: goto label_307014;
        case 0x30701cu: goto label_30701c;
        case 0x307040u: goto label_307040;
        case 0x307050u: goto label_307050;
        case 0x307058u: goto label_307058;
        case 0x307088u: goto label_307088;
        case 0x3070acu: goto label_3070ac;
        case 0x3070d0u: goto label_3070d0;
        case 0x3070e8u: goto label_3070e8;
        case 0x3070f0u: goto label_3070f0;
        case 0x3070f8u: goto label_3070f8;
        case 0x307100u: goto label_307100;
        case 0x307108u: goto label_307108;
        case 0x307120u: goto label_307120;
        case 0x30715cu: goto label_30715c;
        case 0x307188u: goto label_307188;
        case 0x307190u: goto label_307190;
        case 0x307228u: goto label_307228;
        case 0x3072c8u: goto label_3072c8;
        case 0x3072f0u: goto label_3072f0;
        case 0x307310u: goto label_307310;
        default: break;
    }

    ctx->pc = 0x306fb0u;

    // 0x306fb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x306fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x306fb4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x306fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x306fb8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x306fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x306fbc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x306fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x306fc0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x306fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x306fc4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x306fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x306fc8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x306fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x306fcc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x306fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x306fd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x306fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x306fd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x306fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x306fd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x306fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x306fdc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x306fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x306fe0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x306FE0u;
    {
        const bool branch_taken_0x306fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x306FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306FE0u;
        // 0x306fe4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306fe0) {
            ctx->pc = 0x307014u;
            goto label_307014;
        }
    }
    ctx->pc = 0x306FE8u;
    // 0x306fe8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x306fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x306fec: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x306FECu;
    {
        const bool branch_taken_0x306fec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x306fec) {
            ctx->pc = 0x307014u;
            goto label_307014;
        }
    }
    ctx->pc = 0x306FF4u;
    // 0x306ff4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x306ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x306ff8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x306FF8u;
    {
        const bool branch_taken_0x306ff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x306ff8) {
            ctx->pc = 0x307014u;
            goto label_307014;
        }
    }
    ctx->pc = 0x307000u;
    // 0x307000: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x307000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x307004: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x307004u;
    {
        const bool branch_taken_0x307004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307004) {
            ctx->pc = 0x307014u;
            goto label_307014;
        }
    }
    ctx->pc = 0x30700Cu;
    // 0x30700c: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x30700Cu;
    {
        const bool branch_taken_0x30700c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30700c) {
            ctx->pc = 0x3072F0u;
            goto label_3072f0;
        }
    }
    ctx->pc = 0x307014u;
label_307014:
    // 0x307014: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x307014u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307018: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x307018u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_30701c:
    // 0x30701c: 0x9282000d  lbu         $v0, 0xD($s4)
    ctx->pc = 0x30701cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x307020: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x307020u;
    {
        const bool branch_taken_0x307020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307020u;
        // 0x307024: 0x26d20068  addiu       $s2, $s6, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307020) {
            ctx->pc = 0x307058u;
            goto label_307058;
        }
    }
    ctx->pc = 0x307028u;
    // 0x307028: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x307028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x30702c: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x30702cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x307030: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x307030u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x307034: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x307034u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x307038: 0xa2400003  sb          $zero, 0x3($s2)
    ctx->pc = 0x307038u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x30703c: 0x0  nop
    ctx->pc = 0x30703cu;
    // NOP
label_307040:
    // 0x307040: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x307040u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x307044: 0x2ae20002  slti        $v0, $s7, 0x2
    ctx->pc = 0x307044u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x307048: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x307048u;
    {
        const bool branch_taken_0x307048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307048u;
        // 0x30704c: 0x26d6003c  addiu       $s6, $s6, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307048) {
            ctx->pc = 0x30701Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30701c;
        }
    }
    ctx->pc = 0x307050u;
label_307050:
    // 0x307050: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x307050u;
    {
        const bool branch_taken_0x307050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307050u;
        // 0x307054: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307050) {
            ctx->pc = 0x307310u;
            goto label_307310;
        }
    }
    ctx->pc = 0x307058u;
label_307058:
    // 0x307058: 0x6e10004  bgez        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x307058u;
    {
        const bool branch_taken_0x307058 = (GPR_S64(ctx, 23) >= 0);
        ctx->pc = 0x30705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307058u;
        // 0x30705c: 0x32f50001  andi        $s5, $s7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x307058) {
            ctx->pc = 0x30706Cu;
            goto label_30706c;
        }
    }
    ctx->pc = 0x307060u;
    // 0x307060: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x307060u;
    {
        const bool branch_taken_0x307060 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x307060) {
            ctx->pc = 0x30706Cu;
            goto label_30706c;
        }
    }
    ctx->pc = 0x307068u;
    // 0x307068: 0x26b5fffe  addiu       $s5, $s5, -0x2
    ctx->pc = 0x307068u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967294));
label_30706c:
    // 0x30706c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x30706cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x307070: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x307070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x307074: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x307074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x307078: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x307078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x30707c: 0x9046002c  lbu         $a2, 0x2C($v0)
    ctx->pc = 0x30707cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x307080: 0xc08a7d8  jal         func_229F60
    ctx->pc = 0x307080u;
    SET_GPR_U32(ctx, 31, 0x307088u);
    ctx->pc = 0x307084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307080u;
    // 0x307084: 0x92850028  lbu         $a1, 0x28($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229F60u, 0x307080u, 0x307088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307088u;
label_307088:
    // 0x307088: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x307088u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x30708c: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x30708cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x307090: 0x9283000d  lbu         $v1, 0xD($s4)
    ctx->pc = 0x307090u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x307094: 0x92850028  lbu         $a1, 0x28($s4)
    ctx->pc = 0x307094u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x307098: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x307098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x30709c: 0x9046002c  lbu         $a2, 0x2C($v0)
    ctx->pc = 0x30709cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x3070a0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3070a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3070a4: 0xc08a7d8  jal         func_229F60
    ctx->pc = 0x3070A4u;
    SET_GPR_U32(ctx, 31, 0x3070ACu);
    ctx->pc = 0x3070A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3070A4u;
    // 0x3070a8: 0x306400ff  andi        $a0, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x229F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229F60u, 0x3070A4u, 0x3070ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3070ACu;
label_3070ac:
    // 0x3070ac: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x3070acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3070b0: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x3070b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3070b4: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x3070b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x3070b8: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x3070B8u;
    {
        const bool branch_taken_0x3070b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3070b8) {
            ctx->pc = 0x307190u;
            goto label_307190;
        }
    }
    ctx->pc = 0x3070C0u;
    // 0x3070c0: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x3070c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x3070c4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x3070c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3070c8: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x3070C8u;
    {
        const bool branch_taken_0x3070c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3070c8) {
            ctx->pc = 0x307188u;
            goto label_307188;
        }
    }
    ctx->pc = 0x3070D0u;
label_3070d0:
    // 0x3070d0: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x3070d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x3070d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3070d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3070d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3070d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3070dc: 0xa2430002  sb          $v1, 0x2($s2)
    ctx->pc = 0x3070dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x3070e0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3070e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x3070e4: 0x0  nop
    ctx->pc = 0x3070e4u;
    // NOP
label_3070e8:
    // 0x3070e8: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x3070E8u;
    SET_GPR_U32(ctx, 31, 0x3070F0u);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x3070E8u, 0x3070F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3070F0u;
label_3070f0:
    // 0x3070f0: 0xc08bce4  jal         func_22F390
    ctx->pc = 0x3070F0u;
    SET_GPR_U32(ctx, 31, 0x3070F8u);
    ctx->pc = 0x3070F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3070F0u;
    // 0x3070f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F390u, 0x3070F0u, 0x3070F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3070F8u;
label_3070f8:
    // 0x3070f8: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x3070F8u;
    SET_GPR_U32(ctx, 31, 0x307100u);
    ctx->pc = 0x3070FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3070F8u;
    // 0x3070fc: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x3070F8u, 0x307100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307100u;
label_307100:
    // 0x307100: 0xc08b508  jal         func_22D420
    ctx->pc = 0x307100u;
    SET_GPR_U32(ctx, 31, 0x307108u);
    ctx->pc = 0x307104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307100u;
    // 0x307104: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D420u, 0x307100u, 0x307108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307108u;
label_307108:
    // 0x307108: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x307108u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x30710c: 0x2708821  addu        $s1, $s3, $s0
    ctx->pc = 0x30710cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x307110: 0x271082a  slt         $at, $s3, $s1
    ctx->pc = 0x307110u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x307114: 0x1020ffca  beqz        $at, . + 4 + (-0x36 << 2)
    ctx->pc = 0x307114u;
    {
        const bool branch_taken_0x307114 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x307118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307114u;
        // 0x307118: 0xa2400003  sb          $zero, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307114) {
            ctx->pc = 0x307040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307040;
        }
    }
    ctx->pc = 0x30711Cu;
    // 0x30711c: 0x0  nop
    ctx->pc = 0x30711cu;
    // NOP
label_307120:
    // 0x307120: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x307120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x307124: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x307124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x307128: 0x9043002c  lbu         $v1, 0x2C($v0)
    ctx->pc = 0x307128u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x30712c: 0x10730010  beq         $v1, $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x30712Cu;
    {
        const bool branch_taken_0x30712c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x30712c) {
            ctx->pc = 0x307170u;
            goto label_307170;
        }
    }
    ctx->pc = 0x307134u;
    // 0x307134: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x307134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x307138: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x307138u;
    {
        const bool branch_taken_0x307138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307138) {
            ctx->pc = 0x307170u;
            goto label_307170;
        }
    }
    ctx->pc = 0x307140u;
    // 0x307140: 0x9282000d  lbu         $v0, 0xD($s4)
    ctx->pc = 0x307140u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x307144: 0x326600ff  andi        $a2, $s3, 0xFF
    ctx->pc = 0x307144u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x307148: 0x92850028  lbu         $a1, 0x28($s4)
    ctx->pc = 0x307148u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x30714c: 0x92500000  lbu         $s0, 0x0($s2)
    ctx->pc = 0x30714cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x307150: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x307150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x307154: 0xc08a7d8  jal         func_229F60
    ctx->pc = 0x307154u;
    SET_GPR_U32(ctx, 31, 0x30715Cu);
    ctx->pc = 0x307158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307154u;
    // 0x307158: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x229F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229F60u, 0x307154u, 0x30715Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30715Cu;
label_30715c:
    // 0x30715c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x30715cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x307160: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x307160u;
    {
        const bool branch_taken_0x307160 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x307160) {
            ctx->pc = 0x307170u;
            goto label_307170;
        }
    }
    ctx->pc = 0x307168u;
    // 0x307168: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x307168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30716c: 0xa2420003  sb          $v0, 0x3($s2)
    ctx->pc = 0x30716cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
label_307170:
    // 0x307170: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x307170u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x307174: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x307174u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x307178: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x307178u;
    {
        const bool branch_taken_0x307178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x307178) {
            ctx->pc = 0x307120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307120;
        }
    }
    ctx->pc = 0x307180u;
    // 0x307180: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x307180u;
    {
        const bool branch_taken_0x307180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x307180) {
            ctx->pc = 0x307040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307040;
        }
    }
    ctx->pc = 0x307188u;
label_307188:
    // 0x307188: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x307188u;
    {
        const bool branch_taken_0x307188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30718Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307188u;
        // 0x30718c: 0xa2400002  sb          $zero, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307188) {
            ctx->pc = 0x3070D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3070d0;
        }
    }
    ctx->pc = 0x307190u;
label_307190:
    // 0x307190: 0xa2400002  sb          $zero, 0x2($s2)
    ctx->pc = 0x307190u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x307194: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x307194u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x307198: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x307198u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x30719c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x30719cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3071a0: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x3071A0u;
    {
        const bool branch_taken_0x3071a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3071a0) {
            ctx->pc = 0x307248u;
            goto label_307248;
        }
    }
    ctx->pc = 0x3071A8u;
    // 0x3071a8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3071a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3071ac: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x3071acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x3071b0: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x3071b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x3071b4: 0x8e830028  lw          $v1, 0x28($s4)
    ctx->pc = 0x3071b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x3071b8: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3071B8u;
    {
        const bool branch_taken_0x3071b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3071b8) {
            ctx->pc = 0x307228u;
            goto label_307228;
        }
    }
    ctx->pc = 0x3071C0u;
    // 0x3071c0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x3071c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3071c4: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3071C4u;
    {
        const bool branch_taken_0x3071c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3071c4) {
            ctx->pc = 0x307228u;
            goto label_307228;
        }
    }
    ctx->pc = 0x3071CCu;
    // 0x3071cc: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x3071ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x3071d0: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3071D0u;
    {
        const bool branch_taken_0x3071d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3071d0) {
            ctx->pc = 0x307228u;
            goto label_307228;
        }
    }
    ctx->pc = 0x3071D8u;
    // 0x3071d8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x3071d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3071dc: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3071DCu;
    {
        const bool branch_taken_0x3071dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3071dc) {
            ctx->pc = 0x307228u;
            goto label_307228;
        }
    }
    ctx->pc = 0x3071E4u;
    // 0x3071e4: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x3071e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3071e8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3071E8u;
    {
        const bool branch_taken_0x3071e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3071e8) {
            ctx->pc = 0x307228u;
            goto label_307228;
        }
    }
    ctx->pc = 0x3071F0u;
    // 0x3071f0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x3071f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x3071f4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3071F4u;
    {
        const bool branch_taken_0x3071f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3071f4) {
            ctx->pc = 0x307228u;
            goto label_307228;
        }
    }
    ctx->pc = 0x3071FCu;
    // 0x3071fc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x3071fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x307200: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x307200u;
    {
        const bool branch_taken_0x307200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307200) {
            ctx->pc = 0x307228u;
            goto label_307228;
        }
    }
    ctx->pc = 0x307208u;
    // 0x307208: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x307208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x30720c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30720Cu;
    {
        const bool branch_taken_0x30720c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30720c) {
            ctx->pc = 0x307228u;
            goto label_307228;
        }
    }
    ctx->pc = 0x307214u;
    // 0x307214: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x307214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x307218: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x307218u;
    {
        const bool branch_taken_0x307218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307218) {
            ctx->pc = 0x307228u;
            goto label_307228;
        }
    }
    ctx->pc = 0x307220u;
    // 0x307220: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x307220u;
    {
        const bool branch_taken_0x307220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x307220) {
            ctx->pc = 0x3070E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3070e8;
        }
    }
    ctx->pc = 0x307228u;
label_307228:
    // 0x307228: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x307228u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x30722c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30722cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x307230: 0x1462ffad  bne         $v1, $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x307230u;
    {
        const bool branch_taken_0x307230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x307230) {
            ctx->pc = 0x3070E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3070e8;
        }
    }
    ctx->pc = 0x307238u;
    // 0x307238: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x307238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30723c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x30723Cu;
    {
        const bool branch_taken_0x30723c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30723Cu;
        // 0x307240: 0xa2c20059  sb          $v0, 0x59($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 89), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30723c) {
            ctx->pc = 0x3070E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3070e8;
        }
    }
    ctx->pc = 0x307244u;
    // 0x307244: 0x0  nop
    ctx->pc = 0x307244u;
    // NOP
label_307248:
    // 0x307248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x307248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30724c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x30724cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x307250: 0x8e830028  lw          $v1, 0x28($s4)
    ctx->pc = 0x307250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x307254: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x307254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x307258: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x307258u;
    {
        const bool branch_taken_0x307258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307258) {
            ctx->pc = 0x3072C8u;
            goto label_3072c8;
        }
    }
    ctx->pc = 0x307260u;
    // 0x307260: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x307260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x307264: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x307264u;
    {
        const bool branch_taken_0x307264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307264) {
            ctx->pc = 0x3072C8u;
            goto label_3072c8;
        }
    }
    ctx->pc = 0x30726Cu;
    // 0x30726c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x30726cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x307270: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x307270u;
    {
        const bool branch_taken_0x307270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307270) {
            ctx->pc = 0x3072C8u;
            goto label_3072c8;
        }
    }
    ctx->pc = 0x307278u;
    // 0x307278: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x307278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x30727c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x30727Cu;
    {
        const bool branch_taken_0x30727c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30727c) {
            ctx->pc = 0x3072C8u;
            goto label_3072c8;
        }
    }
    ctx->pc = 0x307284u;
    // 0x307284: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x307284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x307288: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x307288u;
    {
        const bool branch_taken_0x307288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307288) {
            ctx->pc = 0x3072C8u;
            goto label_3072c8;
        }
    }
    ctx->pc = 0x307290u;
    // 0x307290: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x307290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x307294: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x307294u;
    {
        const bool branch_taken_0x307294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307294) {
            ctx->pc = 0x3072C8u;
            goto label_3072c8;
        }
    }
    ctx->pc = 0x30729Cu;
    // 0x30729c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x30729cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3072a0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3072A0u;
    {
        const bool branch_taken_0x3072a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3072a0) {
            ctx->pc = 0x3072C8u;
            goto label_3072c8;
        }
    }
    ctx->pc = 0x3072A8u;
    // 0x3072a8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x3072a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3072ac: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3072ACu;
    {
        const bool branch_taken_0x3072ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3072ac) {
            ctx->pc = 0x3072C8u;
            goto label_3072c8;
        }
    }
    ctx->pc = 0x3072B4u;
    // 0x3072b4: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x3072b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x3072b8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3072B8u;
    {
        const bool branch_taken_0x3072b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3072b8) {
            ctx->pc = 0x3072C8u;
            goto label_3072c8;
        }
    }
    ctx->pc = 0x3072C0u;
    // 0x3072c0: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x3072C0u;
    {
        const bool branch_taken_0x3072c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3072c0) {
            ctx->pc = 0x3070E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3070e8;
        }
    }
    ctx->pc = 0x3072C8u;
label_3072c8:
    // 0x3072c8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x3072c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3072cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3072ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3072d0: 0x1443ff85  bne         $v0, $v1, . + 4 + (-0x7B << 2)
    ctx->pc = 0x3072D0u;
    {
        const bool branch_taken_0x3072d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3072d0) {
            ctx->pc = 0x3070E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3070e8;
        }
    }
    ctx->pc = 0x3072D8u;
    // 0x3072d8: 0x92c20059  lbu         $v0, 0x59($s6)
    ctx->pc = 0x3072d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 89)));
    // 0x3072dc: 0x1443ff82  bne         $v0, $v1, . + 4 + (-0x7E << 2)
    ctx->pc = 0x3072DCu;
    {
        const bool branch_taken_0x3072dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3072dc) {
            ctx->pc = 0x3070E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3070e8;
        }
    }
    ctx->pc = 0x3072E4u;
    // 0x3072e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3072e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3072e8: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x3072E8u;
    {
        const bool branch_taken_0x3072e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3072ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3072E8u;
        // 0x3072ec: 0xa2c20059  sb          $v0, 0x59($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 89), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3072e8) {
            ctx->pc = 0x3070E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3070e8;
        }
    }
    ctx->pc = 0x3072F0u;
label_3072f0:
    // 0x3072f0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x3072f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3072f4: 0xa2820068  sb          $v0, 0x68($s4)
    ctx->pc = 0x3072f4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 104), (uint8_t)GPR_U32(ctx, 2));
    // 0x3072f8: 0xa2820069  sb          $v0, 0x69($s4)
    ctx->pc = 0x3072f8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 105), (uint8_t)GPR_U32(ctx, 2));
    // 0x3072fc: 0xa282006a  sb          $v0, 0x6A($s4)
    ctx->pc = 0x3072fcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 106), (uint8_t)GPR_U32(ctx, 2));
    // 0x307300: 0xa28200a4  sb          $v0, 0xA4($s4)
    ctx->pc = 0x307300u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 164), (uint8_t)GPR_U32(ctx, 2));
    // 0x307304: 0xa28200a5  sb          $v0, 0xA5($s4)
    ctx->pc = 0x307304u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 165), (uint8_t)GPR_U32(ctx, 2));
    // 0x307308: 0x1000ff51  b           . + 4 + (-0xAF << 2)
    ctx->pc = 0x307308u;
    {
        const bool branch_taken_0x307308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307308u;
        // 0x30730c: 0xa28200a6  sb          $v0, 0xA6($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 166), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307308) {
            ctx->pc = 0x307050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307050;
        }
    }
    ctx->pc = 0x307310u;
label_307310:
    // 0x307310: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x307310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x307314: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x307314u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x307318: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x307318u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30731c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x30731cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x307320: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x307320u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x307324: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x307324u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x307328: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x307328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30732c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30732cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x307330: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x307330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x307334: 0x3e00008  jr          $ra
    ctx->pc = 0x307334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307334u;
        // 0x307338: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30733Cu;
    // 0x30733c: 0x0  nop
    ctx->pc = 0x30733cu;
    // NOP
    ctx->pc = 0x307340u;
}
