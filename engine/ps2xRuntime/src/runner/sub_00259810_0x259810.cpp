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

// Function: sub_00259810
// Address: 0x259810 - 0x2599a0
void sub_00259810_0x259810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259810_0x259810");
#endif

    switch (ctx->pc) {
        case 0x25983cu: goto label_25983c;
        case 0x259848u: goto label_259848;
        case 0x259850u: goto label_259850;
        case 0x259868u: goto label_259868;
        case 0x25987cu: goto label_25987c;
        case 0x2598ecu: goto label_2598ec;
        case 0x2598f8u: goto label_2598f8;
        case 0x2598fcu: goto label_2598fc;
        case 0x25993cu: goto label_25993c;
        default: break;
    }

    ctx->pc = 0x259810u;

    // 0x259810: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x259810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x259814: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x259814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x259818: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x259818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25981c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25981cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x259820: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x259820u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259824: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x259828: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x259828u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25982c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25982cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x259830: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x259830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259834: 0xc0963d8  jal         func_258F60
    ctx->pc = 0x259834u;
    SET_GPR_U32(ctx, 31, 0x25983Cu);
    ctx->pc = 0x259838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259834u;
    // 0x259838: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258F60u, 0x259834u, 0x25983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25983Cu;
label_25983c:
    // 0x25983c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25983cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259840: 0xc09637c  jal         func_258DF0
    ctx->pc = 0x259840u;
    SET_GPR_U32(ctx, 31, 0x259848u);
    ctx->pc = 0x259844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259840u;
    // 0x259844: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258DF0u, 0x259840u, 0x259848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259848u;
label_259848:
    // 0x259848: 0xc09f028  jal         func_27C0A0
    ctx->pc = 0x259848u;
    SET_GPR_U32(ctx, 31, 0x259850u);
    ctx->pc = 0x27C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C0A0u, 0x259848u, 0x259850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259850u;
label_259850:
    // 0x259850: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x259850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259854: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x259854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259858: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x259858u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x25985c: 0x2610cdc0  addiu       $s0, $s0, -0x3240
    ctx->pc = 0x25985cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954432));
    // 0x259860: 0xc0962a8  jal         func_258AA0
    ctx->pc = 0x259860u;
    SET_GPR_U32(ctx, 31, 0x259868u);
    ctx->pc = 0x259864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259860u;
    // 0x259864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258AA0u, 0x259860u, 0x259868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259868u;
label_259868:
    // 0x259868: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x259868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x25986c: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25986Cu;
    {
        const bool branch_taken_0x25986c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x25986c) {
            ctx->pc = 0x25987Cu;
            goto label_25987c;
        }
    }
    ctx->pc = 0x259874u;
    // 0x259874: 0xc32a634  jal         func_CA98D0
    ctx->pc = 0x259874u;
    SET_GPR_U32(ctx, 31, 0x25987Cu);
    ctx->pc = 0x259878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259874u;
    // 0x259878: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xCA98D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA98D0u, 0x259874u, 0x25987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25987Cu;
label_25987c:
    // 0x25987c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25987cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259880: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x259880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x259884: 0xa04017d9  sb          $zero, 0x17D9($v0)
    ctx->pc = 0x259884u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717D9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717D9u, _value); } while (0);
    // 0x259888: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x259888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25988c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25988cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x259890: 0xa0652210  sb          $a1, 0x2210($v1)
    ctx->pc = 0x259890u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572210u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572210u, _value); } while (0);
    // 0x259894: 0xa04018f7  sb          $zero, 0x18F7($v0)
    ctx->pc = 0x259894u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5718F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5718F7u, _value); } while (0);
    // 0x259898: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x259898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25989c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25989cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2598a0: 0xa0652260  sb          $a1, 0x2260($v1)
    ctx->pc = 0x2598a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572260u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572260u, _value); } while (0);
    // 0x2598a4: 0xa04018f6  sb          $zero, 0x18F6($v0)
    ctx->pc = 0x2598a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5718F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5718F6u, _value); } while (0);
    // 0x2598a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2598a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2598ac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2598acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2598b0: 0xa06522b0  sb          $a1, 0x22B0($v1)
    ctx->pc = 0x2598b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5722B0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722B0u, _value); } while (0);
    // 0x2598b4: 0xa04018fc  sb          $zero, 0x18FC($v0)
    ctx->pc = 0x2598b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5718FCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5718FCu, _value); } while (0);
    // 0x2598b8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2598b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2598bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2598bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2598c0: 0xa0652300  sb          $a1, 0x2300($v1)
    ctx->pc = 0x2598c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572300u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572300u, _value); } while (0);
    // 0x2598c4: 0xa0452238  sb          $a1, 0x2238($v0)
    ctx->pc = 0x2598c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572238u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572238u, _value); } while (0);
    // 0x2598c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2598c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2598cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2598ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2598d0: 0xae110044  sw          $s1, 0x44($s0)
    ctx->pc = 0x2598d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 17));
    // 0x2598d4: 0xa0452288  sb          $a1, 0x2288($v0)
    ctx->pc = 0x2598d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x572288u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572288u, _value); } while (0);
    // 0x2598d8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2598d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2598dc: 0xa04522d8  sb          $a1, 0x22D8($v0)
    ctx->pc = 0x2598dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5722D8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5722D8u, _value); } while (0);
    // 0x2598e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2598e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2598e4: 0xc0998bc  jal         func_2662F0
    ctx->pc = 0x2598E4u;
    SET_GPR_U32(ctx, 31, 0x2598ECu);
    ctx->pc = 0x2598E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2598E4u;
    // 0x2598e8: 0xa0452328  sb          $a1, 0x2328($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 9000), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2662F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2662F0u, 0x2598E4u, 0x2598ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2598ECu;
label_2598ec:
    // 0x2598ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2598ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2598f0: 0xc09b428  jal         func_26D0A0
    ctx->pc = 0x2598F0u;
    SET_GPR_U32(ctx, 31, 0x2598F8u);
    ctx->pc = 0x2598F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2598F0u;
    // 0x2598f4: 0xa0401911  sb          $zero, 0x1911($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6417), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D0A0u, 0x2598F0u, 0x2598F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2598F8u;
label_2598f8:
    // 0x2598f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2598f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2598fc:
    // 0x2598fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2598fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x259900: 0x52220004  beql        $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x259900u;
    {
        const bool branch_taken_0x259900 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x259900) {
            ctx->pc = 0x259904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x259900u;
            // 0x259904: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259914u;
            goto label_259914;
        }
    }
    ctx->pc = 0x259908u;
    // 0x259908: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x259908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x25990c: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x25990cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x259910: 0x2010  mfhi        $a0
    ctx->pc = 0x259910u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_259914:
    // 0x259914: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x259914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x259918: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x259918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25991c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x25991cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x259920: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x259920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x259924: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x259924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x259928: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25992c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x25992cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x259930: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x259930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x259934: 0xc0805d4  jal         func_201750
    ctx->pc = 0x259934u;
    SET_GPR_U32(ctx, 31, 0x25993Cu);
    ctx->pc = 0x259938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259934u;
    // 0x259938: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x259934u, 0x25993Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25993Cu;
label_25993c:
    // 0x25993c: 0xae0000e4  sw          $zero, 0xE4($s0)
    ctx->pc = 0x25993cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 0));
    // 0x259940: 0x3c032aaa  lui         $v1, 0x2AAA
    ctx->pc = 0x259940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10922 << 16));
    // 0x259944: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x259944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x259948: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x259948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x25994c: 0xa0800009  sb          $zero, 0x9($a0)
    ctx->pc = 0x25994cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x259950: 0xa2000066  sb          $zero, 0x66($s0)
    ctx->pc = 0x259950u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 102), (uint8_t)GPR_U32(ctx, 0));
    // 0x259954: 0x710018  mult        $zero, $v1, $s1
    ctx->pc = 0x259954u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x259958: 0x112fc2  srl         $a1, $s1, 31
    ctx->pc = 0x259958u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x25995c: 0x0  nop
    ctx->pc = 0x25995cu;
    // NOP
    // 0x259960: 0x2010  mfhi        $a0
    ctx->pc = 0x259960u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x259964: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x259964u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x259968: 0x2a230017  slti        $v1, $s1, 0x17
    ctx->pc = 0x259968u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x25996c: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x25996cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x259970: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x259970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x259974: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x259974u;
    {
        const bool branch_taken_0x259974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x259978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259974u;
        // 0x259978: 0xa2040012  sb          $a0, 0x12($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259974) {
            ctx->pc = 0x2598FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2598fc;
        }
    }
    ctx->pc = 0x25997Cu;
    // 0x25997c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25997cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x259980: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x259980u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x259984: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x259984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x259988: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25998c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25998cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259990: 0x3e00008  jr          $ra
    ctx->pc = 0x259990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259990u;
        // 0x259994: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259998u;
    // 0x259998: 0x0  nop
    ctx->pc = 0x259998u;
    // NOP
    // 0x25999c: 0x0  nop
    ctx->pc = 0x25999cu;
    // NOP
    ctx->pc = 0x2599a0u;
}
