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

// Function: sub_00352180
// Address: 0x352180 - 0x3522c0
void sub_00352180_0x352180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352180_0x352180");
#endif

    switch (ctx->pc) {
        case 0x35219cu: goto label_35219c;
        case 0x3521a4u: goto label_3521a4;
        case 0x3521b4u: goto label_3521b4;
        case 0x3521bcu: goto label_3521bc;
        case 0x3521c4u: goto label_3521c4;
        case 0x3521ccu: goto label_3521cc;
        case 0x352290u: goto label_352290;
        case 0x352298u: goto label_352298;
        default: break;
    }

    ctx->pc = 0x352180u;

    // 0x352180: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x352180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x352184: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x352184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x352188: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x352188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x35218c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35218cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x352190: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x352190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x352194: 0xc049448  jal         func_125120
    ctx->pc = 0x352194u;
    SET_GPR_U32(ctx, 31, 0x35219Cu);
    ctx->pc = 0x352198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352194u;
    // 0x352198: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x352194u, 0x35219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35219Cu;
label_35219c:
    // 0x35219c: 0xc049418  jal         func_125060
    ctx->pc = 0x35219Cu;
    SET_GPR_U32(ctx, 31, 0x3521A4u);
    ctx->pc = 0x3521A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35219Cu;
    // 0x3521a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125060u, 0x35219Cu, 0x3521A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3521A4u;
label_3521a4:
    // 0x3521a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3521a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3521a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3521a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3521ac: 0xc04f490  jal         func_13D240
    ctx->pc = 0x3521ACu;
    SET_GPR_U32(ctx, 31, 0x3521B4u);
    ctx->pc = 0x3521B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3521ACu;
    // 0x3521b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D240u, 0x3521ACu, 0x3521B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3521B4u;
label_3521b4:
    // 0x3521b4: 0xc04f518  jal         func_13D460
    ctx->pc = 0x3521B4u;
    SET_GPR_U32(ctx, 31, 0x3521BCu);
    ctx->pc = 0x3521B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3521B4u;
    // 0x3521b8: 0x24041001  addiu       $a0, $zero, 0x1001 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4097));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D460u, 0x3521B4u, 0x3521BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3521BCu;
label_3521bc:
    // 0x3521bc: 0xc04f4f4  jal         func_13D3D0
    ctx->pc = 0x3521BCu;
    SET_GPR_U32(ctx, 31, 0x3521C4u);
    ctx->pc = 0x3521C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3521BCu;
    // 0x3521c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D3D0u, 0x3521BCu, 0x3521C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3521C4u;
label_3521c4:
    // 0x3521c4: 0xc04f4c4  jal         func_13D310
    ctx->pc = 0x3521C4u;
    SET_GPR_U32(ctx, 31, 0x3521CCu);
    ctx->pc = 0x3521C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3521C4u;
    // 0x3521c8: 0x3c040003  lui         $a0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D310u, 0x3521C4u, 0x3521CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3521CCu;
label_3521cc:
    // 0x3521cc: 0x7a130000  lq          $s3, 0x0($s0)
    ctx->pc = 0x3521ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3521d0: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x3521d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x3521d4: 0x7a120010  lq          $s2, 0x10($s0)
    ctx->pc = 0x3521d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3521d8: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3521d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3521dc: 0x7a190020  lq          $t9, 0x20($s0)
    ctx->pc = 0x3521dcu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3521e0: 0x3c070060  lui         $a3, 0x60
    ctx->pc = 0x3521e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)96 << 16));
    // 0x3521e4: 0x7a180030  lq          $t8, 0x30($s0)
    ctx->pc = 0x3521e4u;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x3521e8: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x3521e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x3521ec: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x3521ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x3521f0: 0x3c0d0060  lui         $t5, 0x60
    ctx->pc = 0x3521f0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)96 << 16));
    // 0x3521f4: 0x3c0c0060  lui         $t4, 0x60
    ctx->pc = 0x3521f4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)96 << 16));
    // 0x3521f8: 0x3c060060  lui         $a2, 0x60
    ctx->pc = 0x3521f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)96 << 16));
    // 0x3521fc: 0x786f98a0  lq          $t7, -0x6760($v1)
    ctx->pc = 0x3521fcu;
    SET_GPR_VEC(ctx, 15, FAST_READ128(0x5F98A0u));
    // 0x352200: 0x3c0b0060  lui         $t3, 0x60
    ctx->pc = 0x352200u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)96 << 16));
    // 0x352204: 0x784e98b0  lq          $t6, -0x6750($v0)
    ctx->pc = 0x352204u;
    SET_GPR_VEC(ctx, 14, FAST_READ128(0x5F98B0u));
    // 0x352208: 0x3c0a0060  lui         $t2, 0x60
    ctx->pc = 0x352208u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)96 << 16));
    // 0x35220c: 0x78e798c0  lq          $a3, -0x6740($a3)
    ctx->pc = 0x35220cu;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x5F98C0u));
    // 0x352210: 0x3c090060  lui         $t1, 0x60
    ctx->pc = 0x352210u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)96 << 16));
    // 0x352214: 0x7cb39820  sq          $s3, -0x67E0($a1)
    ctx->pc = 0x352214u;
    do { __m128i _value = (GPR_VEC(ctx, 19)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F9820u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F9820u, _value); } while (0);
    // 0x352218: 0x3c080060  lui         $t0, 0x60
    ctx->pc = 0x352218u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)96 << 16));
    // 0x35221c: 0x7c929830  sq          $s2, -0x67D0($a0)
    ctx->pc = 0x35221cu;
    do { __m128i _value = (GPR_VEC(ctx, 18)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F9830u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F9830u, _value); } while (0);
    // 0x352220: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x352220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x352224: 0x7db99840  sq          $t9, -0x67C0($t5)
    ctx->pc = 0x352224u;
    do { __m128i _value = (GPR_VEC(ctx, 25)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F9840u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F9840u, _value); } while (0);
    // 0x352228: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x352228u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x35222c: 0x7d989850  sq          $t8, -0x67B0($t4)
    ctx->pc = 0x35222cu;
    do { __m128i _value = (GPR_VEC(ctx, 24)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F9850u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F9850u, _value); } while (0);
    // 0x352230: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x352230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x352234: 0x7a390000  lq          $t9, 0x0($s1)
    ctx->pc = 0x352234u;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x352238: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x352238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x35223c: 0x7a380010  lq          $t8, 0x10($s1)
    ctx->pc = 0x35223cu;
    SET_GPR_VEC(ctx, 24, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x352240: 0x7a2d0020  lq          $t5, 0x20($s1)
    ctx->pc = 0x352240u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x352244: 0x7a2c0030  lq          $t4, 0x30($s1)
    ctx->pc = 0x352244u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x352248: 0x78c698d0  lq          $a2, -0x6730($a2)
    ctx->pc = 0x352248u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x5F98D0u));
    // 0x35224c: 0x7d7997e0  sq          $t9, -0x6820($t3)
    ctx->pc = 0x35224cu;
    do { __m128i _value = (GPR_VEC(ctx, 25)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F97E0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F97E0u, _value); } while (0);
    // 0x352250: 0x7d5897f0  sq          $t8, -0x6810($t2)
    ctx->pc = 0x352250u;
    do { __m128i _value = (GPR_VEC(ctx, 24)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F97F0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F97F0u, _value); } while (0);
    // 0x352254: 0x7d2d9800  sq          $t5, -0x6800($t1)
    ctx->pc = 0x352254u;
    do { __m128i _value = (GPR_VEC(ctx, 13)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F9800u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F9800u, _value); } while (0);
    // 0x352258: 0x7d0c9810  sq          $t4, -0x67F0($t0)
    ctx->pc = 0x352258u;
    do { __m128i _value = (GPR_VEC(ctx, 12)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F9810u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F9810u, _value); } while (0);
    // 0x35225c: 0x7e2f0000  sq          $t7, 0x0($s1)
    ctx->pc = 0x35225cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 15));
    // 0x352260: 0x7e2e0010  sq          $t6, 0x10($s1)
    ctx->pc = 0x352260u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 14));
    // 0x352264: 0x7e270020  sq          $a3, 0x20($s1)
    ctx->pc = 0x352264u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), GPR_VEC(ctx, 7));
    // 0x352268: 0x7e260030  sq          $a2, 0x30($s1)
    ctx->pc = 0x352268u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 6));
    // 0x35226c: 0x78a59860  lq          $a1, -0x67A0($a1)
    ctx->pc = 0x35226cu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x5F9860u));
    // 0x352270: 0x78849870  lq          $a0, -0x6790($a0)
    ctx->pc = 0x352270u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x5F9870u));
    // 0x352274: 0x78639880  lq          $v1, -0x6780($v1)
    ctx->pc = 0x352274u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x5F9880u));
    // 0x352278: 0x78429890  lq          $v0, -0x6770($v0)
    ctx->pc = 0x352278u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x5F9890u));
    // 0x35227c: 0x7e050000  sq          $a1, 0x0($s0)
    ctx->pc = 0x35227cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 5));
    // 0x352280: 0x7e040010  sq          $a0, 0x10($s0)
    ctx->pc = 0x352280u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 4));
    // 0x352284: 0x7e030020  sq          $v1, 0x20($s0)
    ctx->pc = 0x352284u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 3));
    // 0x352288: 0xc04f800  jal         func_13E000
    ctx->pc = 0x352288u;
    SET_GPR_U32(ctx, 31, 0x352290u);
    ctx->pc = 0x35228Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352288u;
    // 0x35228c: 0x7e020030  sq          $v0, 0x30($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E000u, 0x352288u, 0x352290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352290u;
label_352290:
    // 0x352290: 0xc0d47e0  jal         func_351F80
    ctx->pc = 0x352290u;
    SET_GPR_U32(ctx, 31, 0x352298u);
    ctx->pc = 0x351F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351F80u, 0x352290u, 0x352298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352298u;
label_352298:
    // 0x352298: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x352298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35229c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x35229cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3522a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3522a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3522a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3522a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3522a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3522a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3522ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3522ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3522B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3522ACu;
        // 0x3522b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3522ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3522B4u;
    // 0x3522b4: 0x0  nop
    ctx->pc = 0x3522b4u;
    // NOP
    // 0x3522b8: 0x0  nop
    ctx->pc = 0x3522b8u;
    // NOP
    // 0x3522bc: 0x0  nop
    ctx->pc = 0x3522bcu;
    // NOP
    ctx->pc = 0x3522c0u;
}
