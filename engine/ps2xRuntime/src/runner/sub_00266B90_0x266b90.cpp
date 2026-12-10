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

// Function: sub_00266B90
// Address: 0x266b90 - 0x266e40
void sub_00266B90_0x266b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266B90_0x266b90");
#endif

    switch (ctx->pc) {
        case 0x266bb8u: goto label_266bb8;
        case 0x266bccu: goto label_266bcc;
        case 0x266bd4u: goto label_266bd4;
        case 0x266bdcu: goto label_266bdc;
        case 0x266be4u: goto label_266be4;
        case 0x266becu: goto label_266bec;
        case 0x266c4cu: goto label_266c4c;
        case 0x266c78u: goto label_266c78;
        case 0x266c80u: goto label_266c80;
        case 0x266ca4u: goto label_266ca4;
        case 0x266cccu: goto label_266ccc;
        case 0x266cd0u: goto label_266cd0;
        case 0x266d64u: goto label_266d64;
        case 0x266d6cu: goto label_266d6c;
        case 0x266d74u: goto label_266d74;
        case 0x266d7cu: goto label_266d7c;
        case 0x266d84u: goto label_266d84;
        case 0x266d8cu: goto label_266d8c;
        case 0x266d94u: goto label_266d94;
        case 0x266dc8u: goto label_266dc8;
        case 0x266dd4u: goto label_266dd4;
        case 0x266ddcu: goto label_266ddc;
        case 0x266df0u: goto label_266df0;
        case 0x266e20u: goto label_266e20;
        default: break;
    }

    ctx->pc = 0x266b90u;

    // 0x266b90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x266b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x266b94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x266b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x266b98: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x266b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x266b9c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x266b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x266ba0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x266ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x266ba4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x266ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x266ba8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x266ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x266bac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x266bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x266bb0: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x266BB0u;
    SET_GPR_U32(ctx, 31, 0x266BB8u);
    ctx->pc = 0x266BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266BB0u;
    // 0x266bb4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x266BB0u, 0x266BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BB8u;
label_266bb8:
    // 0x266bb8: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x266BB8u;
    {
        const bool branch_taken_0x266bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x266bb8) {
            ctx->pc = 0x266E20u;
            goto label_266e20;
        }
    }
    ctx->pc = 0x266BC0u;
    // 0x266bc0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266bc4: 0xc09f038  jal         func_27C0E0
    ctx->pc = 0x266BC4u;
    SET_GPR_U32(ctx, 31, 0x266BCCu);
    ctx->pc = 0x266BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266BC4u;
    // 0x266bc8: 0x904415ce  lbu         $a0, 0x15CE($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5582)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C0E0u, 0x266BC4u, 0x266BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BCCu;
label_266bcc:
    // 0x266bcc: 0xc23d8d8  jal         func_8F6360
    ctx->pc = 0x266BCCu;
    SET_GPR_U32(ctx, 31, 0x266BD4u);
    ctx->pc = 0x8F6360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8F6360u, 0x266BCCu, 0x266BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BD4u;
label_266bd4:
    // 0x266bd4: 0xc24ae90  jal         func_92BA40
    ctx->pc = 0x266BD4u;
    SET_GPR_U32(ctx, 31, 0x266BDCu);
    ctx->pc = 0x92BA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x92BA40u, 0x266BD4u, 0x266BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BDCu;
label_266bdc:
    // 0x266bdc: 0xc060f5c  jal         func_183D70
    ctx->pc = 0x266BDCu;
    SET_GPR_U32(ctx, 31, 0x266BE4u);
    ctx->pc = 0x183D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D70u, 0x266BDCu, 0x266BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BE4u;
label_266be4:
    // 0x266be4: 0xc069668  jal         func_1A59A0
    ctx->pc = 0x266BE4u;
    SET_GPR_U32(ctx, 31, 0x266BECu);
    ctx->pc = 0x266BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266BE4u;
    // 0x266be8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A59A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A59A0u, 0x266BE4u, 0x266BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BECu;
label_266bec:
    // 0x266bec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x266becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x266bf0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266bf4: 0xa06017b4  sb          $zero, 0x17B4($v1)
    ctx->pc = 0x266bf4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B4u, _value); } while (0);
    // 0x266bf8: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x266bf8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x266bfc: 0xa0401911  sb          $zero, 0x1911($v0)
    ctx->pc = 0x266bfcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571911u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571911u, _value); } while (0);
    // 0x266c00: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x266c00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x266c04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266c08: 0xa0601d70  sb          $zero, 0x1D70($v1)
    ctx->pc = 0x266c08u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571D70u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571D70u, _value); } while (0);
    // 0x266c0c: 0xa0401ce8  sb          $zero, 0x1CE8($v0)
    ctx->pc = 0x266c0cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571CE8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571CE8u, _value); } while (0);
    // 0x266c10: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x266c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x266c14: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x266c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x266c18: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x266c18u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x266c1c: 0xa043e780  sb          $v1, -0x1880($v0)
    ctx->pc = 0x266c1cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0xC7E780u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0xC7E780u, _value); } while (0);
    // 0x266c20: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x266c20u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x266c24: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266c28: 0x3c10005c  lui         $s0, 0x5C
    ctx->pc = 0x266c28u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)92 << 16));
    // 0x266c2c: 0xa0431ec8  sb          $v1, 0x1EC8($v0)
    ctx->pc = 0x266c2cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571EC8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571EC8u, _value); } while (0);
    // 0x266c30: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x266c30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266c34: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266c38: 0x26731800  addiu       $s3, $s3, 0x1800
    ctx->pc = 0x266c38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 6144));
    // 0x266c3c: 0xa0431ec9  sb          $v1, 0x1EC9($v0)
    ctx->pc = 0x266c3cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x571EC9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571EC9u, _value); } while (0);
    // 0x266c40: 0x26521490  addiu       $s2, $s2, 0x1490
    ctx->pc = 0x266c40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 5264));
    // 0x266c44: 0x26312380  addiu       $s1, $s1, 0x2380
    ctx->pc = 0x266c44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9088));
    // 0x266c48: 0x261020f0  addiu       $s0, $s0, 0x20F0
    ctx->pc = 0x266c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8432));
label_266c4c:
    // 0x266c4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266c50: 0xa26000f6  sb          $zero, 0xF6($s3)
    ctx->pc = 0x266c50u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 246), (uint8_t)GPR_U32(ctx, 0));
    // 0x266c54: 0xa04017d1  sb          $zero, 0x17D1($v0)
    ctx->pc = 0x266c54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717D1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717D1u, _value); } while (0);
    // 0x266c58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x266c58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266c5c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x266c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x266c60: 0xa26000f8  sb          $zero, 0xF8($s3)
    ctx->pc = 0x266c60u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 248), (uint8_t)GPR_U32(ctx, 0));
    // 0x266c64: 0xa242008a  sb          $v0, 0x8A($s2)
    ctx->pc = 0x266c64u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 138), (uint8_t)GPR_U32(ctx, 2));
    // 0x266c68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x266c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266c6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266c70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x266c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x266c74: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x266c74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
label_266c78:
    // 0x266c78: 0x54830058  bnel        $a0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x266C78u;
    {
        const bool branch_taken_0x266c78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x266c78) {
            ctx->pc = 0x266C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266C78u;
            // 0x266c7c: 0xa0a000d5  sb          $zero, 0xD5($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 213), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266DDCu;
            goto label_266ddc;
        }
    }
    ctx->pc = 0x266C80u;
label_266c80:
    // 0x266c80: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x266c80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x266c84: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x266c84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x266c88: 0x24a50348  addiu       $a1, $a1, 0x348
    ctx->pc = 0x266c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 840));
    // 0x266c8c: 0x0  nop
    ctx->pc = 0x266c8cu;
    // NOP
    // 0x266c90: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x266C90u;
    {
        const bool branch_taken_0x266c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x266c90) {
            ctx->pc = 0x266C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266c78;
        }
    }
    ctx->pc = 0x266C98u;
    // 0x266c98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x266c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266c9c: 0xc0a8df0  jal         func_2A37C0
    ctx->pc = 0x266C9Cu;
    SET_GPR_U32(ctx, 31, 0x266CA4u);
    ctx->pc = 0x266CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266C9Cu;
    // 0x266ca0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A37C0u, 0x266C9Cu, 0x266CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266CA4u;
label_266ca4:
    // 0x266ca4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x266ca4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x266ca8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x266ca8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x266cac: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x266cacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x266cb0: 0x2652008b  addiu       $s2, $s2, 0x8B
    ctx->pc = 0x266cb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 139));
    // 0x266cb4: 0x26316900  addiu       $s1, $s1, 0x6900
    ctx->pc = 0x266cb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 26880));
    // 0x266cb8: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x266CB8u;
    {
        const bool branch_taken_0x266cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x266CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266CB8u;
        // 0x266cbc: 0x26100166  addiu       $s0, $s0, 0x166 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 358));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266cb8) {
            ctx->pc = 0x266C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266c4c;
        }
    }
    ctx->pc = 0x266CC0u;
    // 0x266cc0: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x266cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x266cc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x266cc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266cc8: 0x24e71490  addiu       $a3, $a3, 0x1490
    ctx->pc = 0x266cc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5264));
label_266ccc:
    // 0x266ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x266cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_266cd0:
    // 0x266cd0: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x266cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x266cd4: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x266cd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x266cd8: 0x24a50005  addiu       $a1, $a1, 0x5
    ctx->pc = 0x266cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x266cdc: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x266cdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x266ce0: 0xa0830047  sb          $v1, 0x47($a0)
    ctx->pc = 0x266ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 71), (uint8_t)GPR_U32(ctx, 3));
    // 0x266ce4: 0x90830008  lbu         $v1, 0x8($a0)
    ctx->pc = 0x266ce4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x266ce8: 0xa0830048  sb          $v1, 0x48($a0)
    ctx->pc = 0x266ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 72), (uint8_t)GPR_U32(ctx, 3));
    // 0x266cec: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x266cecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x266cf0: 0xa0830049  sb          $v1, 0x49($a0)
    ctx->pc = 0x266cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 73), (uint8_t)GPR_U32(ctx, 3));
    // 0x266cf4: 0x9083000a  lbu         $v1, 0xA($a0)
    ctx->pc = 0x266cf4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x266cf8: 0xa083004a  sb          $v1, 0x4A($a0)
    ctx->pc = 0x266cf8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 74), (uint8_t)GPR_U32(ctx, 3));
    // 0x266cfc: 0x9083000b  lbu         $v1, 0xB($a0)
    ctx->pc = 0x266cfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x266d00: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x266D00u;
    {
        const bool branch_taken_0x266d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x266D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266D00u;
        // 0x266d04: 0xa083004b  sb          $v1, 0x4B($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 75), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266d00) {
            ctx->pc = 0x266CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266cd0;
        }
    }
    ctx->pc = 0x266D08u;
    // 0x266d08: 0xe52021  addu        $a0, $a3, $a1
    ctx->pc = 0x266d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x266d0c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x266d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x266d10: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x266d10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x266d14: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x266d14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x266d18: 0x24e7008b  addiu       $a3, $a3, 0x8B
    ctx->pc = 0x266d18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 139));
    // 0x266d1c: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x266D1Cu;
    {
        const bool branch_taken_0x266d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x266D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266D1Cu;
        // 0x266d20: 0xa0830047  sb          $v1, 0x47($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 71), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266d1c) {
            ctx->pc = 0x266CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266ccc;
        }
    }
    ctx->pc = 0x266D24u;
    // 0x266d24: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266d28: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x266d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x266d2c: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x266d2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x266d30: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x266D30u;
    {
        const bool branch_taken_0x266d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x266d30) {
            ctx->pc = 0x266DE8u;
            goto label_266de8;
        }
    }
    ctx->pc = 0x266D38u;
    // 0x266d38: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x266d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x266d3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266d40: 0xa06017cd  sb          $zero, 0x17CD($v1)
    ctx->pc = 0x266d40u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717CDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717CDu, _value); } while (0);
    // 0x266d44: 0x904217cd  lbu         $v0, 0x17CD($v0)
    ctx->pc = 0x266d44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x266d48: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x266D48u;
    {
        const bool branch_taken_0x266d48 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x266D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266D48u;
        // 0x266d4c: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266d48) {
            ctx->pc = 0x266D5Cu;
            goto label_266d5c;
        }
    }
    ctx->pc = 0x266D50u;
    // 0x266d50: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x266D50u;
    {
        const bool branch_taken_0x266d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x266d50) {
            ctx->pc = 0x266D5Cu;
            goto label_266d5c;
        }
    }
    ctx->pc = 0x266D58u;
    // 0x266d58: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x266d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_266d5c:
    // 0x266d5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266d60: 0xa04317cc  sb          $v1, 0x17CC($v0)
    ctx->pc = 0x266d60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5717CCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717CCu, _value); } while (0);
label_266d64:
    // 0x266d64: 0xc09f0a8  jal         func_27C2A0
    ctx->pc = 0x266D64u;
    SET_GPR_U32(ctx, 31, 0x266D6Cu);
    ctx->pc = 0x27C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C2A0u, 0x266D64u, 0x266D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266D6Cu;
label_266d6c:
    // 0x266d6c: 0xc0ae1dc  jal         func_2B8770
    ctx->pc = 0x266D6Cu;
    SET_GPR_U32(ctx, 31, 0x266D74u);
    ctx->pc = 0x2B8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8770u, 0x266D6Cu, 0x266D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266D74u;
label_266d74:
    // 0x266d74: 0xc2e45b8  jal         func_B916E0
    ctx->pc = 0x266D74u;
    SET_GPR_U32(ctx, 31, 0x266D7Cu);
    ctx->pc = 0xB916E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB916E0u, 0x266D74u, 0x266D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266D7Cu;
label_266d7c:
    // 0x266d7c: 0xc25d2a8  jal         func_974AA0
    ctx->pc = 0x266D7Cu;
    SET_GPR_U32(ctx, 31, 0x266D84u);
    ctx->pc = 0x974AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974AA0u, 0x266D7Cu, 0x266D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266D84u;
label_266d84:
    // 0x266d84: 0xc060560  jal         func_181580
    ctx->pc = 0x266D84u;
    SET_GPR_U32(ctx, 31, 0x266D8Cu);
    ctx->pc = 0x181580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181580u, 0x266D84u, 0x266D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266D8Cu;
label_266d8c:
    // 0x266d8c: 0xc25d650  jal         func_975940
    ctx->pc = 0x266D8Cu;
    SET_GPR_U32(ctx, 31, 0x266D94u);
    ctx->pc = 0x975940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x975940u, 0x266D8Cu, 0x266D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266D94u;
label_266d94:
    // 0x266d94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266d98: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x266d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x266d9c: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x266d9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x266da0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x266DA0u;
    {
        const bool branch_taken_0x266da0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x266da0) {
            ctx->pc = 0x266DC8u;
            goto label_266dc8;
        }
    }
    ctx->pc = 0x266DA8u;
    // 0x266da8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x266da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x266dac: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x266DACu;
    {
        const bool branch_taken_0x266dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x266dac) {
            ctx->pc = 0x266DC8u;
            goto label_266dc8;
        }
    }
    ctx->pc = 0x266DB4u;
    // 0x266db4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x266db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x266db8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x266DB8u;
    {
        const bool branch_taken_0x266db8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x266db8) {
            ctx->pc = 0x266DC8u;
            goto label_266dc8;
        }
    }
    ctx->pc = 0x266DC0u;
    // 0x266dc0: 0xc0998fc  jal         func_2663F0
    ctx->pc = 0x266DC0u;
    SET_GPR_U32(ctx, 31, 0x266DC8u);
    ctx->pc = 0x2663F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2663F0u, 0x266DC0u, 0x266DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266DC8u;
label_266dc8:
    // 0x266dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x266dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266dcc: 0xc26d08c  jal         func_9B4230
    ctx->pc = 0x266DCCu;
    SET_GPR_U32(ctx, 31, 0x266DD4u);
    ctx->pc = 0x266DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266DCCu;
    // 0x266dd0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B4230u, 0x266DCCu, 0x266DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266DD4u;
label_266dd4:
    // 0x266dd4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x266DD4u;
    {
        const bool branch_taken_0x266dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266DD4u;
        // 0x266dd8: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266dd4) {
            ctx->pc = 0x266E24u;
            goto label_266e24;
        }
    }
    ctx->pc = 0x266DDCu;
label_266ddc:
    // 0x266ddc: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x266DDCu;
    {
        const bool branch_taken_0x266ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266DDCu;
        // 0x266de0: 0xa0a000d6  sb          $zero, 0xD6($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 214), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266ddc) {
            ctx->pc = 0x266C80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266c80;
        }
    }
    ctx->pc = 0x266DE4u;
    // 0x266de4: 0x0  nop
    ctx->pc = 0x266de4u;
    // NOP
label_266de8:
    // 0x266de8: 0xc09f030  jal         func_27C0C0
    ctx->pc = 0x266DE8u;
    SET_GPR_U32(ctx, 31, 0x266DF0u);
    ctx->pc = 0x27C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C0C0u, 0x266DE8u, 0x266DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266DF0u;
label_266df0:
    // 0x266df0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x266df0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x266df4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x266df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x266df8: 0xa08217cd  sb          $v0, 0x17CD($a0)
    ctx->pc = 0x266df8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5717CDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717CDu, _value); } while (0);
    // 0x266dfc: 0x906217cd  lbu         $v0, 0x17CD($v1)
    ctx->pc = 0x266dfcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x266e00: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x266E00u;
    {
        const bool branch_taken_0x266e00 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x266E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E00u;
        // 0x266e04: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266e00) {
            ctx->pc = 0x266E14u;
            goto label_266e14;
        }
    }
    ctx->pc = 0x266E08u;
    // 0x266e08: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x266E08u;
    {
        const bool branch_taken_0x266e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x266e08) {
            ctx->pc = 0x266E14u;
            goto label_266e14;
        }
    }
    ctx->pc = 0x266E10u;
    // 0x266e10: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x266e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_266e14:
    // 0x266e14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266e18: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x266E18u;
    {
        const bool branch_taken_0x266e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E18u;
        // 0x266e1c: 0xa04317cc  sb          $v1, 0x17CC($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 6092), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266e18) {
            ctx->pc = 0x266D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266d64;
        }
    }
    ctx->pc = 0x266E20u;
label_266e20:
    // 0x266e20: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x266e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_266e24:
    // 0x266e24: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x266e24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x266e28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x266e28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x266e2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x266e2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x266e30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x266e30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266e34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x266e34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266e38: 0x3e00008  jr          $ra
    ctx->pc = 0x266E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E38u;
        // 0x266e3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266E40u;
}
