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

// Function: sub_003525C0
// Address: 0x3525c0 - 0x352760
void sub_003525C0_0x3525c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003525C0_0x3525c0");
#endif

    switch (ctx->pc) {
        case 0x3525e4u: goto label_3525e4;
        case 0x352608u: goto label_352608;
        case 0x352610u: goto label_352610;
        case 0x352624u: goto label_352624;
        case 0x352640u: goto label_352640;
        case 0x352654u: goto label_352654;
        case 0x35265cu: goto label_35265c;
        case 0x352664u: goto label_352664;
        case 0x352698u: goto label_352698;
        case 0x3526ccu: goto label_3526cc;
        case 0x3526d8u: goto label_3526d8;
        case 0x3526e0u: goto label_3526e0;
        case 0x3526ecu: goto label_3526ec;
        case 0x3526f4u: goto label_3526f4;
        case 0x352748u: goto label_352748;
        default: break;
    }

    ctx->pc = 0x3525c0u;

    // 0x3525c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3525c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3525c4: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3525c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3525c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3525c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3525cc: 0x244296a8  addiu       $v0, $v0, -0x6958
    ctx->pc = 0x3525ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940328));
    // 0x3525d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3525d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3525d4: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x3525d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3525d8: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x3525d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x3525dc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3525DCu;
    {
        const bool branch_taken_0x3525dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3525E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3525DCu;
        // 0x3525e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3525dc) {
            ctx->pc = 0x352600u;
            goto label_352600;
        }
    }
    ctx->pc = 0x3525E4u;
label_3525e4:
    // 0x3525e4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3525e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3525e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3525e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3525ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3525ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3525f0: 0x0  nop
    ctx->pc = 0x3525f0u;
    // NOP
    // 0x3525f4: 0x0  nop
    ctx->pc = 0x3525f4u;
    // NOP
    // 0x3525f8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3525F8u;
    {
        const bool branch_taken_0x3525f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3525f8) {
            ctx->pc = 0x3525E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3525e4;
        }
    }
    ctx->pc = 0x352600u;
label_352600:
    // 0x352600: 0xc05e554  jal         func_179550
    ctx->pc = 0x352600u;
    SET_GPR_U32(ctx, 31, 0x352608u);
    ctx->pc = 0x352604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352600u;
    // 0x352604: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x179550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179550u, 0x352600u, 0x352608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352608u;
label_352608:
    // 0x352608: 0xc0682b4  jal         func_1A0AD0
    ctx->pc = 0x352608u;
    SET_GPR_U32(ctx, 31, 0x352610u);
    ctx->pc = 0x1A0AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0AD0u, 0x352608u, 0x352610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352610u;
label_352610:
    // 0x352610: 0x3c0244b2  lui         $v0, 0x44B2
    ctx->pc = 0x352610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17586 << 16));
    // 0x352614: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x352614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x352618: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x352618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x35261c: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x35261Cu;
    SET_GPR_U32(ctx, 31, 0x352624u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x35261Cu, 0x352624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352624u;
label_352624:
    // 0x352624: 0x3c0344fa  lui         $v1, 0x44FA
    ctx->pc = 0x352624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17658 << 16));
    // 0x352628: 0x3c02c348  lui         $v0, 0xC348
    ctx->pc = 0x352628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49992 << 16));
    // 0x35262c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x35262cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x352630: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x352630u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x352634: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x352634u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x352638: 0xc06825c  jal         func_1A0970
    ctx->pc = 0x352638u;
    SET_GPR_U32(ctx, 31, 0x352640u);
    ctx->pc = 0x1A0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0970u, 0x352638u, 0x352640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352640u;
label_352640:
    // 0x352640: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x352640u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x352644: 0x3c02c348  lui         $v0, 0xC348
    ctx->pc = 0x352644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49992 << 16));
    // 0x352648: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x352648u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x35264c: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x35264Cu;
    SET_GPR_U32(ctx, 31, 0x352654u);
    ctx->pc = 0x352650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35264Cu;
    // 0x352650: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x35264Cu, 0x352654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352654u;
label_352654:
    // 0x352654: 0xc067d34  jal         func_19F4D0
    ctx->pc = 0x352654u;
    SET_GPR_U32(ctx, 31, 0x35265Cu);
    ctx->pc = 0x19F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F4D0u, 0x352654u, 0x35265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35265Cu;
label_35265c:
    // 0x35265c: 0xc049448  jal         func_125120
    ctx->pc = 0x35265Cu;
    SET_GPR_U32(ctx, 31, 0x352664u);
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x35265Cu, 0x352664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352664u;
label_352664:
    // 0x352664: 0x78490000  lq          $t1, 0x0($v0)
    ctx->pc = 0x352664u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x352668: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x352668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x35266c: 0x78480010  lq          $t0, 0x10($v0)
    ctx->pc = 0x35266cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x352670: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x352670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x352674: 0x78470020  lq          $a3, 0x20($v0)
    ctx->pc = 0x352674u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x352678: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x352678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x35267c: 0x78460030  lq          $a2, 0x30($v0)
    ctx->pc = 0x35267cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x352680: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x352680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x352684: 0x7ca998a0  sq          $t1, -0x6760($a1)
    ctx->pc = 0x352684u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F98A0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F98A0u, _value); } while (0);
    // 0x352688: 0x7c8898b0  sq          $t0, -0x6750($a0)
    ctx->pc = 0x352688u;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F98B0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F98B0u, _value); } while (0);
    // 0x35268c: 0x7c6798c0  sq          $a3, -0x6740($v1)
    ctx->pc = 0x35268cu;
    do { __m128i _value = (GPR_VEC(ctx, 7)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F98C0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F98C0u, _value); } while (0);
    // 0x352690: 0xc049418  jal         func_125060
    ctx->pc = 0x352690u;
    SET_GPR_U32(ctx, 31, 0x352698u);
    ctx->pc = 0x352694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352690u;
    // 0x352694: 0x7c4698d0  sq          $a2, -0x6730($v0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 2), 4294940880), GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125060u, 0x352690u, 0x352698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352698u;
label_352698:
    // 0x352698: 0x78490000  lq          $t1, 0x0($v0)
    ctx->pc = 0x352698u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x35269c: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x35269cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x3526a0: 0x78480010  lq          $t0, 0x10($v0)
    ctx->pc = 0x3526a0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x3526a4: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x3526a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x3526a8: 0x78470020  lq          $a3, 0x20($v0)
    ctx->pc = 0x3526a8u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x3526ac: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x3526acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x3526b0: 0x78460030  lq          $a2, 0x30($v0)
    ctx->pc = 0x3526b0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x3526b4: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x3526b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x3526b8: 0x7ca99860  sq          $t1, -0x67A0($a1)
    ctx->pc = 0x3526b8u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F9860u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F9860u, _value); } while (0);
    // 0x3526bc: 0x7c889870  sq          $t0, -0x6790($a0)
    ctx->pc = 0x3526bcu;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F9870u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F9870u, _value); } while (0);
    // 0x3526c0: 0x7c679880  sq          $a3, -0x6780($v1)
    ctx->pc = 0x3526c0u;
    do { __m128i _value = (GPR_VEC(ctx, 7)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x5F9880u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x5F9880u, _value); } while (0);
    // 0x3526c4: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x3526C4u;
    SET_GPR_U32(ctx, 31, 0x3526CCu);
    ctx->pc = 0x3526C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3526C4u;
    // 0x3526c8: 0x7c469890  sq          $a2, -0x6770($v0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 2), 4294940816), GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x3526C4u, 0x3526CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3526CCu;
label_3526cc:
    // 0x3526cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3526ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3526d0: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x3526D0u;
    SET_GPR_U32(ctx, 31, 0x3526D8u);
    ctx->pc = 0x3526D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3526D0u;
    // 0x3526d4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x3526D0u, 0x3526D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3526D8u;
label_3526d8:
    // 0x3526d8: 0xc068460  jal         func_1A1180
    ctx->pc = 0x3526D8u;
    SET_GPR_U32(ctx, 31, 0x3526E0u);
    ctx->pc = 0x3526DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3526D8u;
    // 0x3526dc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1180u, 0x3526D8u, 0x3526E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3526E0u;
label_3526e0:
    // 0x3526e0: 0x10263c  dsll32      $a0, $s0, 24
    ctx->pc = 0x3526e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 24));
    // 0x3526e4: 0xc0ae654  jal         func_2B9950
    ctx->pc = 0x3526E4u;
    SET_GPR_U32(ctx, 31, 0x3526ECu);
    ctx->pc = 0x3526E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3526E4u;
    // 0x3526e8: 0x4263f  dsra32      $a0, $a0, 24 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9950u, 0x3526E4u, 0x3526ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3526ECu;
label_3526ec:
    // 0x3526ec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x3526ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3526f0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x3526f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3526f4:
    // 0x3526f4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x3526f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3526f8: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x3526f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x3526fc: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x3526fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x352700: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x352700u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x352704: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x352704u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x352708: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x352708u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x35270c: 0x1c60fff9  bgtz        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x35270Cu;
    {
        const bool branch_taken_0x35270c = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x352710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35270Cu;
        // 0x352710: 0x24420005  addiu       $v0, $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35270c) {
            ctx->pc = 0x3526F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3526f4;
        }
    }
    ctx->pc = 0x352714u;
    // 0x352714: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x352714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x352718: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x352718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x35271c: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x35271cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x352720: 0x24a596c0  addiu       $a1, $a1, -0x6940
    ctx->pc = 0x352720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940352));
    // 0x352724: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x352724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x352728: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x352728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x35272c: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x35272cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x352730: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x352730u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x352734: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x352734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x352738: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x352738u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x35273c: 0x34441433  ori         $a0, $v0, 0x1433
    ctx->pc = 0x35273cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5171);
    // 0x352740: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x352740u;
    SET_GPR_U32(ctx, 31, 0x352748u);
    ctx->pc = 0x352744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352740u;
    // 0x352744: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x352740u, 0x352748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352748u;
label_352748:
    // 0x352748: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x352748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35274c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x35274cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352750: 0x3e00008  jr          $ra
    ctx->pc = 0x352750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352750u;
        // 0x352754: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352758u;
    // 0x352758: 0x0  nop
    ctx->pc = 0x352758u;
    // NOP
    // 0x35275c: 0x0  nop
    ctx->pc = 0x35275cu;
    // NOP
    ctx->pc = 0x352760u;
}
