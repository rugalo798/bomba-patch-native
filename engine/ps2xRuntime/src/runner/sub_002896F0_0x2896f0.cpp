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

// Function: sub_002896F0
// Address: 0x2896f0 - 0x289c00
void sub_002896F0_0x2896f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002896F0_0x2896f0");
#endif

    switch (ctx->pc) {
        case 0x289738u: goto label_289738;
        case 0x289778u: goto label_289778;
        case 0x2897b4u: goto label_2897b4;
        case 0x2897f0u: goto label_2897f0;
        case 0x289830u: goto label_289830;
        case 0x28986cu: goto label_28986c;
        case 0x2898acu: goto label_2898ac;
        case 0x2898ecu: goto label_2898ec;
        case 0x289928u: goto label_289928;
        case 0x289968u: goto label_289968;
        case 0x2899a4u: goto label_2899a4;
        case 0x2899e4u: goto label_2899e4;
        case 0x289a24u: goto label_289a24;
        case 0x289a64u: goto label_289a64;
        case 0x289aa4u: goto label_289aa4;
        case 0x289ae4u: goto label_289ae4;
        case 0x289b7cu: goto label_289b7c;
        case 0x289bbcu: goto label_289bbc;
        default: break;
    }

    ctx->pc = 0x2896f0u;

    // 0x2896f0: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x2896f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x2896f4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2896f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2896f8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2896f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2896fc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2896fcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289700: 0x0  nop
    ctx->pc = 0x289700u;
    // NOP
    // 0x289704: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x289704u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x289708: 0xe4601e98  swc1        $f0, 0x1E98($v1)
    ctx->pc = 0x289708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7832), bits); }
    // 0x28970c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x28970cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x289710: 0x2c610012  sltiu       $at, $v1, 0x12
    ctx->pc = 0x289710u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x289714: 0x10200138  beqz        $at, . + 4 + (0x138 << 2)
    ctx->pc = 0x289714u;
    {
        const bool branch_taken_0x289714 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x289714) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x28971Cu;
    // 0x28971c: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x28971cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x289720: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x289720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x289724: 0x2484adc0  addiu       $a0, $a0, -0x5240
    ctx->pc = 0x289724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946240));
    // 0x289728: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x289728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28972c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x28972cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x289730: 0x600008  jr          $v1
    ctx->pc = 0x289730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x289738u: goto label_289738;
            case 0x289778u: goto label_289778;
            case 0x2897B4u: goto label_2897b4;
            case 0x2897F0u: goto label_2897f0;
            case 0x289830u: goto label_289830;
            case 0x28986Cu: goto label_28986c;
            case 0x2898ACu: goto label_2898ac;
            case 0x2898ECu: goto label_2898ec;
            case 0x289928u: goto label_289928;
            case 0x289968u: goto label_289968;
            case 0x2899A4u: goto label_2899a4;
            case 0x2899E4u: goto label_2899e4;
            case 0x289A24u: goto label_289a24;
            case 0x289A64u: goto label_289a64;
            case 0x289AA4u: goto label_289aa4;
            case 0x289AE4u: goto label_289ae4;
            case 0x289B7Cu: goto label_289b7c;
            case 0x289BBCu: goto label_289bbc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289730u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x289738u;
label_289738:
    // 0x289738: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x289738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28973c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28973cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289740: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x289740u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x289744: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x289744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x289748: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28974c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x28974cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x289750: 0xa0651e91  sb          $a1, 0x1E91($v1)
    ctx->pc = 0x289750u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x289754: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289758: 0x24050046  addiu       $a1, $zero, 0x46
    ctx->pc = 0x289758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x28975c: 0xa0641e92  sb          $a0, 0x1E92($v1)
    ctx->pc = 0x28975cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x289760: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289764: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x289764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x289768: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x289768u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x28976c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28976cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289770: 0x10000121  b           . + 4 + (0x121 << 2)
    ctx->pc = 0x289770u;
    {
        const bool branch_taken_0x289770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289770u;
        // 0x289774: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289770) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x289778u;
label_289778:
    // 0x289778: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x289778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x28977c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28977cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289780: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x289780u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x289784: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x289784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x289788: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28978c: 0xa0641e91  sb          $a0, 0x1E91($v1)
    ctx->pc = 0x28978cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x289790: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289794: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x289794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x289798: 0xa0651e92  sb          $a1, 0x1E92($v1)
    ctx->pc = 0x289798u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x28979c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28979cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2897a0: 0xac641e94  sw          $a0, 0x1E94($v1)
    ctx->pc = 0x2897a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x2897a4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2897a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2897a8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2897a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2897ac: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x2897ACu;
    {
        const bool branch_taken_0x2897ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2897B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2897ACu;
        // 0x2897b0: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2897ac) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x2897B4u;
label_2897b4:
    // 0x2897b4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2897b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2897b8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2897b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2897bc: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x2897bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x2897c0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2897c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2897c4: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x2897c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x2897c8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2897c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2897cc: 0xa0851e91  sb          $a1, 0x1E91($a0)
    ctx->pc = 0x2897ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x2897d0: 0xa0601e92  sb          $zero, 0x1E92($v1)
    ctx->pc = 0x2897d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x2897d4: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x2897d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2897d8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2897d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2897dc: 0xac641e94  sw          $a0, 0x1E94($v1)
    ctx->pc = 0x2897dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x2897e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2897e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2897e4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2897e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2897e8: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x2897E8u;
    {
        const bool branch_taken_0x2897e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2897ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2897E8u;
        // 0x2897ec: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2897e8) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x2897F0u;
label_2897f0:
    // 0x2897f0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x2897f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2897f4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2897f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2897f8: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x2897f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x2897fc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2897fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x289800: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289804: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x289804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x289808: 0xa0651e91  sb          $a1, 0x1E91($v1)
    ctx->pc = 0x289808u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x28980c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28980cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289810: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x289810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x289814: 0xa0641e92  sb          $a0, 0x1E92($v1)
    ctx->pc = 0x289814u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x289818: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28981c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28981cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289820: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x289820u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x289824: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289828: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x289828u;
    {
        const bool branch_taken_0x289828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289828u;
        // 0x28982c: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289828) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x289830u;
label_289830:
    // 0x289830: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x289830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x289834: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289838: 0xa0661e90  sb          $a2, 0x1E90($v1)
    ctx->pc = 0x289838u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x28983c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x28983cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x289840: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x289840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x289844: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289848: 0xa0851e91  sb          $a1, 0x1E91($a0)
    ctx->pc = 0x289848u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x28984c: 0xa0661e92  sb          $a2, 0x1E92($v1)
    ctx->pc = 0x28984cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x289850: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x289850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x289854: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289858: 0xac641e94  sw          $a0, 0x1E94($v1)
    ctx->pc = 0x289858u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x28985c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28985cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289860: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289864: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x289864u;
    {
        const bool branch_taken_0x289864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289864u;
        // 0x289868: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289864) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x28986Cu;
label_28986c:
    // 0x28986c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x28986cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x289870: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289874: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x289874u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x289878: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x289878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28987c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28987cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289880: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x289880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x289884: 0xa0651e91  sb          $a1, 0x1E91($v1)
    ctx->pc = 0x289884u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x289888: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28988c: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x28988cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x289890: 0xa0641e92  sb          $a0, 0x1E92($v1)
    ctx->pc = 0x289890u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x289894: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289898: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x289898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28989c: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x28989cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x2898a0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2898a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2898a4: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x2898A4u;
    {
        const bool branch_taken_0x2898a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2898A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2898A4u;
        // 0x2898a8: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2898a4) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x2898ACu;
label_2898ac:
    // 0x2898ac: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2898acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2898b0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2898b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2898b4: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x2898b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x2898b8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2898b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2898bc: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2898bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2898c0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x2898c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2898c4: 0xa0651e91  sb          $a1, 0x1E91($v1)
    ctx->pc = 0x2898c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x2898c8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2898c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2898cc: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x2898ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2898d0: 0xa0641e92  sb          $a0, 0x1E92($v1)
    ctx->pc = 0x2898d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x2898d4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2898d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2898d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2898d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2898dc: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x2898dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x2898e0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2898e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2898e4: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x2898E4u;
    {
        const bool branch_taken_0x2898e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2898E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2898E4u;
        // 0x2898e8: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2898e4) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x2898ECu;
label_2898ec:
    // 0x2898ec: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2898ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2898f0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2898f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2898f4: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x2898f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x2898f8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2898f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2898fc: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x2898fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x289900: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289904: 0xa0851e91  sb          $a1, 0x1E91($a0)
    ctx->pc = 0x289904u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x289908: 0xa0651e92  sb          $a1, 0x1E92($v1)
    ctx->pc = 0x289908u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x28990c: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x28990cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x289910: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289914: 0xac641e94  sw          $a0, 0x1E94($v1)
    ctx->pc = 0x289914u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x289918: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x289918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28991c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28991cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289920: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x289920u;
    {
        const bool branch_taken_0x289920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289920u;
        // 0x289924: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289920) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x289928u;
label_289928:
    // 0x289928: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x289928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x28992c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28992cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289930: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x289930u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x289934: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x289934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x289938: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28993c: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x28993cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x289940: 0xa0651e91  sb          $a1, 0x1E91($v1)
    ctx->pc = 0x289940u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x289944: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289948: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x289948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x28994c: 0xa0641e92  sb          $a0, 0x1E92($v1)
    ctx->pc = 0x28994cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x289950: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289954: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x289954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289958: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x289958u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x28995c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28995cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289960: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x289960u;
    {
        const bool branch_taken_0x289960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289960u;
        // 0x289964: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289960) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x289968u;
label_289968:
    // 0x289968: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x289968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x28996c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28996cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289970: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x289970u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x289974: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x289974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x289978: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28997c: 0xa0641e91  sb          $a0, 0x1E91($v1)
    ctx->pc = 0x28997cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x289980: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289984: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x289984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x289988: 0xa0651e92  sb          $a1, 0x1E92($v1)
    ctx->pc = 0x289988u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x28998c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28998cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289990: 0xac641e94  sw          $a0, 0x1E94($v1)
    ctx->pc = 0x289990u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x289994: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x289994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289998: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28999c: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x28999Cu;
    {
        const bool branch_taken_0x28999c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2899A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28999Cu;
        // 0x2899a0: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28999c) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x2899A4u;
label_2899a4:
    // 0x2899a4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2899a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2899a8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2899a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2899ac: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x2899acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x2899b0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2899b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2899b4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2899b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2899b8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2899b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2899bc: 0xa0651e91  sb          $a1, 0x1E91($v1)
    ctx->pc = 0x2899bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x2899c0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2899c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2899c4: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x2899c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2899c8: 0xa0641e92  sb          $a0, 0x1E92($v1)
    ctx->pc = 0x2899c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x2899cc: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2899ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2899d0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2899d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2899d4: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x2899d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x2899d8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2899d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2899dc: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x2899DCu;
    {
        const bool branch_taken_0x2899dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2899E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2899DCu;
        // 0x2899e0: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2899dc) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x2899E4u;
label_2899e4:
    // 0x2899e4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2899e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2899e8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2899e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2899ec: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x2899ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x2899f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2899f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2899f4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2899f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2899f8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2899f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2899fc: 0xa0651e91  sb          $a1, 0x1E91($v1)
    ctx->pc = 0x2899fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x289a00: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a04: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x289a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x289a08: 0xa0641e92  sb          $a0, 0x1E92($v1)
    ctx->pc = 0x289a08u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x289a0c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a10: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x289a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x289a14: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x289a14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x289a18: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a1c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x289A1Cu;
    {
        const bool branch_taken_0x289a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289A1Cu;
        // 0x289a20: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289a1c) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x289A24u;
label_289a24:
    // 0x289a24: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x289a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x289a28: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a2c: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x289a2cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x289a30: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x289a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x289a34: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a38: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x289a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x289a3c: 0xa0651e91  sb          $a1, 0x1E91($v1)
    ctx->pc = 0x289a3cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x289a40: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a44: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x289a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x289a48: 0xa0641e92  sb          $a0, 0x1E92($v1)
    ctx->pc = 0x289a48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x289a4c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a50: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x289a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x289a54: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x289a54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x289a58: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a5c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x289A5Cu;
    {
        const bool branch_taken_0x289a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289A5Cu;
        // 0x289a60: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289a5c) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x289A64u;
label_289a64:
    // 0x289a64: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x289a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x289a68: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a6c: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x289a6cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x289a70: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x289a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x289a74: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a78: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x289a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x289a7c: 0xa0651e91  sb          $a1, 0x1E91($v1)
    ctx->pc = 0x289a7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x289a80: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a84: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x289a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x289a88: 0xa0641e92  sb          $a0, 0x1E92($v1)
    ctx->pc = 0x289a88u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x289a8c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a90: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x289a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x289a94: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x289a94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x289a98: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289a9c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x289A9Cu;
    {
        const bool branch_taken_0x289a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289A9Cu;
        // 0x289aa0: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289a9c) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x289AA4u;
label_289aa4:
    // 0x289aa4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x289aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x289aa8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289aac: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x289aacu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x289ab0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x289ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x289ab4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289ab8: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x289ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x289abc: 0xa0651e91  sb          $a1, 0x1E91($v1)
    ctx->pc = 0x289abcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x289ac0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289ac4: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x289ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x289ac8: 0xa0641e92  sb          $a0, 0x1E92($v1)
    ctx->pc = 0x289ac8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x289acc: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289ad0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x289ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x289ad4: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x289ad4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x289ad8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289adc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x289ADCu;
    {
        const bool branch_taken_0x289adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289ADCu;
        // 0x289ae0: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289adc) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x289AE4u;
label_289ae4:
    // 0x289ae4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x289ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x289ae8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289aec: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x289aecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x289af0: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x289af0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x289af4: 0x3c03437e  lui         $v1, 0x437E
    ctx->pc = 0x289af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17278 << 16));
    // 0x289af8: 0x93879fb8  lbu         $a3, -0x6048($gp)
    ctx->pc = 0x289af8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942648)));
    // 0x289afc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x289afcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x289b00: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x289b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x289b04: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x289b04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x289b08: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x289b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x289b0c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x289b0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x289b10: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289b10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289b14: 0xa0661e92  sb          $a2, 0x1E92($v1)
    ctx->pc = 0x289b14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x289b18: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289b18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289b1c: 0x73140  sll         $a2, $a3, 5
    ctx->pc = 0x289b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x289b20: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x289b20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 7828), GPR_U32(ctx, 5));
    // 0x289b24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x289b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289b28: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289b2c: 0xa0651e93  sb          $a1, 0x1E93($v1)
    ctx->pc = 0x289b2cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E93u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E93u, _value); } while (0);
    // 0x289b30: 0xe61826  xor         $v1, $a3, $a2
    ctx->pc = 0x289b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 6));
    // 0x289b34: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x289b34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x289b38: 0x518c3  sra         $v1, $a1, 3
    ctx->pc = 0x289b38u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 3));
    // 0x289b3c: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x289b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x289b40: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x289b40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x289b44: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x289b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x289b48: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x289b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x289b4c: 0xa3839fb8  sb          $v1, -0x6048($gp)
    ctx->pc = 0x289b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942648), (uint8_t)GPR_U32(ctx, 3));
    // 0x289b50: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x289b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x289b54: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x289b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x289b58: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x289b58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x289b5c: 0x0  nop
    ctx->pc = 0x289b5cu;
    // NOP
    // 0x289b60: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x289b60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x289b64: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x289b64u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x289b68: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x289b68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x289b6c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x289b6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x289b70: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x289b70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x289b74: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x289B74u;
    {
        const bool branch_taken_0x289b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289B74u;
        // 0x289b78: 0xa0831e91  sb          $v1, 0x1E91($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 7825), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289b74) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x289B7Cu;
label_289b7c:
    // 0x289b7c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x289b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x289b80: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289b84: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x289b84u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x289b88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x289b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x289b8c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289b90: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x289b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x289b94: 0xa0651e91  sb          $a1, 0x1E91($v1)
    ctx->pc = 0x289b94u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x289b98: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289b9c: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x289b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x289ba0: 0xa0641e92  sb          $a0, 0x1E92($v1)
    ctx->pc = 0x289ba0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x289ba4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289ba8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x289ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289bac: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x289bacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x289bb0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289bb4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x289BB4u;
    {
        const bool branch_taken_0x289bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x289BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289BB4u;
        // 0x289bb8: 0xa0641e93  sb          $a0, 0x1E93($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7827), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289bb4) {
            ctx->pc = 0x289BF8u;
            goto label_289bf8;
        }
    }
    ctx->pc = 0x289BBCu;
label_289bbc:
    // 0x289bbc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x289bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x289bc0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289bc4: 0xa0641e90  sb          $a0, 0x1E90($v1)
    ctx->pc = 0x289bc4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E90u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E90u, _value); } while (0);
    // 0x289bc8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x289bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x289bcc: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289bd0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x289bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x289bd4: 0xa0651e91  sb          $a1, 0x1E91($v1)
    ctx->pc = 0x289bd4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E91u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E91u, _value); } while (0);
    // 0x289bd8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289bdc: 0x24050037  addiu       $a1, $zero, 0x37
    ctx->pc = 0x289bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x289be0: 0xa0641e92  sb          $a0, 0x1E92($v1)
    ctx->pc = 0x289be0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E92u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E92u, _value); } while (0);
    // 0x289be4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289be8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x289be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289bec: 0xac651e94  sw          $a1, 0x1E94($v1)
    ctx->pc = 0x289becu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x581E94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x581E94u, _value); } while (0);
    // 0x289bf0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x289bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x289bf4: 0xa0641e93  sb          $a0, 0x1E93($v1)
    ctx->pc = 0x289bf4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x581E93u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x581E93u, _value); } while (0);
label_289bf8:
    // 0x289bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x289BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289C00u;
}
