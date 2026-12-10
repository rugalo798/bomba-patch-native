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

// Function: sub_002439D0
// Address: 0x2439d0 - 0x243bc0
void sub_002439D0_0x2439d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002439D0_0x2439d0");
#endif

    switch (ctx->pc) {
        case 0x243a40u: goto label_243a40;
        case 0x243a5cu: goto label_243a5c;
        case 0x243a68u: goto label_243a68;
        case 0x243a70u: goto label_243a70;
        case 0x243ac4u: goto label_243ac4;
        case 0x243ae4u: goto label_243ae4;
        case 0x243aecu: goto label_243aec;
        case 0x243b68u: goto label_243b68;
        case 0x243b8cu: goto label_243b8c;
        case 0x243ba0u: goto label_243ba0;
        default: break;
    }

    ctx->pc = 0x2439d0u;

    // 0x2439d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2439D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2439D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2439D0u;
        // 0x2439d4: 0xaf849e1c  sw          $a0, -0x61E4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942236), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2439D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2439D8u;
    // 0x2439d8: 0x0  nop
    ctx->pc = 0x2439d8u;
    // NOP
    // 0x2439dc: 0x0  nop
    ctx->pc = 0x2439dcu;
    // NOP
    // 0x2439e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2439e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2439e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2439e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2439e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2439e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2439ec: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2439ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2439f0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2439f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2439f4: 0xa064c908  sb          $a0, -0x36F8($v1)
    ctx->pc = 0x2439f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38C908u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C908u, _value); } while (0);
    // 0x2439f8: 0xa044c909  sb          $a0, -0x36F7($v0)
    ctx->pc = 0x2439f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38C909u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C909u, _value); } while (0);
    // 0x2439fc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2439fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243a00: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243a04: 0xa060c911  sb          $zero, -0x36EF($v1)
    ctx->pc = 0x243a04u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C911u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C911u, _value); } while (0);
    // 0x243a08: 0xa040c945  sb          $zero, -0x36BB($v0)
    ctx->pc = 0x243a08u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C945u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C945u, _value); } while (0);
    // 0x243a0c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x243a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243a10: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243a14: 0xa060c979  sb          $zero, -0x3687($v1)
    ctx->pc = 0x243a14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C979u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C979u, _value); } while (0);
    // 0x243a18: 0xa040c9ad  sb          $zero, -0x3653($v0)
    ctx->pc = 0x243a18u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C9ADu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C9ADu, _value); } while (0);
    // 0x243a1c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x243a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243a20: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243a24: 0xa060c9e1  sb          $zero, -0x361F($v1)
    ctx->pc = 0x243a24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C9E1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C9E1u, _value); } while (0);
    // 0x243a28: 0xa040ca15  sb          $zero, -0x35EB($v0)
    ctx->pc = 0x243a28u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CA15u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CA15u, _value); } while (0);
    // 0x243a2c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x243a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x243a30: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243a34: 0xa060ca49  sb          $zero, -0x35B7($v1)
    ctx->pc = 0x243a34u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CA49u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CA49u, _value); } while (0);
    // 0x243a38: 0xc08d9f8  jal         func_2367E0
    ctx->pc = 0x243A38u;
    SET_GPR_U32(ctx, 31, 0x243A40u);
    ctx->pc = 0x243A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243A38u;
    // 0x243a3c: 0xa040ca7d  sb          $zero, -0x3583($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294953597), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2367E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2367E0u, 0x243A38u, 0x243A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A40u;
label_243a40:
    // 0x243a40: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x243a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x243a44: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243a48: 0xa043c911  sb          $v1, -0x36EF($v0)
    ctx->pc = 0x243a48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x38C911u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C911u, _value); } while (0);
    // 0x243a4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243a50: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243a54: 0xc090d24  jal         func_243490
    ctx->pc = 0x243A54u;
    SET_GPR_U32(ctx, 31, 0x243A5Cu);
    ctx->pc = 0x243A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243A54u;
    // 0x243a58: 0xa043c945  sb          $v1, -0x36BB($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294953285), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243490u, 0x243A54u, 0x243A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A5Cu;
label_243a5c:
    // 0x243a5c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x243a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x243a60: 0xc08f3c0  jal         func_23CF00
    ctx->pc = 0x243A60u;
    SET_GPR_U32(ctx, 31, 0x243A68u);
    ctx->pc = 0x243A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243A60u;
    // 0x243a64: 0x2484c910  addiu       $a0, $a0, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF00u, 0x243A60u, 0x243A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A68u;
label_243a68:
    // 0x243a68: 0xc08d9c4  jal         func_236710
    ctx->pc = 0x243A68u;
    SET_GPR_U32(ctx, 31, 0x243A70u);
    ctx->pc = 0x236710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236710u, 0x243A68u, 0x243A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A70u;
label_243a70:
    // 0x243a70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243a74: 0xa380810c  sb          $zero, -0x7EF4($gp)
    ctx->pc = 0x243a74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934796), (uint8_t)GPR_U32(ctx, 0));
    // 0x243a78: 0xa383810d  sb          $v1, -0x7EF3($gp)
    ctx->pc = 0x243a78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934797), (uint8_t)GPR_U32(ctx, 3));
    // 0x243a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x243a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243a80: 0x3e00008  jr          $ra
    ctx->pc = 0x243A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A80u;
        // 0x243a84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243A88u;
    // 0x243a88: 0x0  nop
    ctx->pc = 0x243a88u;
    // NOP
    // 0x243a8c: 0x0  nop
    ctx->pc = 0x243a8cu;
    // NOP
    // 0x243a90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x243a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x243a94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x243a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x243a98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x243a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x243a9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x243a9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243aa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x243aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x243aa4: 0x12163c  dsll32      $v0, $s2, 24
    ctx->pc = 0x243aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 24));
    // 0x243aa8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x243aa8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x243aac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x243AACu;
    {
        const bool branch_taken_0x243aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x243AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243AACu;
        // 0x243ab0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243aac) {
            ctx->pc = 0x243AC4u;
            goto label_243ac4;
        }
    }
    ctx->pc = 0x243AB4u;
    // 0x243ab4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243ab8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243abc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x243ABCu;
    {
        const bool branch_taken_0x243abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243ABCu;
        // 0x243ac0: 0xa043c908  sb          $v1, -0x36F8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294953224), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243abc) {
            ctx->pc = 0x243AD8u;
            goto label_243ad8;
        }
    }
    ctx->pc = 0x243AC4u;
label_243ac4:
    // 0x243ac4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243ac8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243acc: 0xa043c908  sb          $v1, -0x36F8($v0)
    ctx->pc = 0x243accu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x38C908u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C908u, _value); } while (0);
    // 0x243ad0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243ad4: 0xa043c909  sb          $v1, -0x36F7($v0)
    ctx->pc = 0x243ad4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x38C909u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C909u, _value); } while (0);
label_243ad8:
    // 0x243ad8: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x243ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x243adc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x243adcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243ae0: 0x2610c910  addiu       $s0, $s0, -0x36F0
    ctx->pc = 0x243ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953232));
label_243ae4:
    // 0x243ae4: 0xc0863d0  jal         func_218F40
    ctx->pc = 0x243AE4u;
    SET_GPR_U32(ctx, 31, 0x243AECu);
    ctx->pc = 0x243AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243AE4u;
    // 0x243ae8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F40u, 0x243AE4u, 0x243AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243AECu;
label_243aec:
    // 0x243aec: 0x80440002  lb          $a0, 0x2($v0)
    ctx->pc = 0x243aecu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x243af0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x243af0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x243af4: 0x2a230008  slti        $v1, $s1, 0x8
    ctx->pc = 0x243af4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x243af8: 0xa2040003  sb          $a0, 0x3($s0)
    ctx->pc = 0x243af8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x243afc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x243afcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x243b00: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x243b00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x243b04: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x243B04u;
    {
        const bool branch_taken_0x243b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x243B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B04u;
        // 0x243b08: 0x26100034  addiu       $s0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243b04) {
            ctx->pc = 0x243AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243ae4;
        }
    }
    ctx->pc = 0x243B0Cu;
    // 0x243b0c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243b10: 0x12863c  dsll32      $s0, $s2, 24
    ctx->pc = 0x243b10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) << (32 + 24));
    // 0x243b14: 0xa040c911  sb          $zero, -0x36EF($v0)
    ctx->pc = 0x243b14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294953233), (uint8_t)GPR_U32(ctx, 0));
    // 0x243b18: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x243b18u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x243b1c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243b20: 0xa040c945  sb          $zero, -0x36BB($v0)
    ctx->pc = 0x243b20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C945u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C945u, _value); } while (0);
    // 0x243b24: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243b28: 0xa040c979  sb          $zero, -0x3687($v0)
    ctx->pc = 0x243b28u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C979u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C979u, _value); } while (0);
    // 0x243b2c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243b30: 0xa040c9ad  sb          $zero, -0x3653($v0)
    ctx->pc = 0x243b30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C9ADu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C9ADu, _value); } while (0);
    // 0x243b34: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243b38: 0xa040c9e1  sb          $zero, -0x361F($v0)
    ctx->pc = 0x243b38u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C9E1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C9E1u, _value); } while (0);
    // 0x243b3c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243b40: 0xa040ca15  sb          $zero, -0x35EB($v0)
    ctx->pc = 0x243b40u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CA15u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CA15u, _value); } while (0);
    // 0x243b44: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243b48: 0xa040ca49  sb          $zero, -0x35B7($v0)
    ctx->pc = 0x243b48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CA49u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CA49u, _value); } while (0);
    // 0x243b4c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243b50: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x243B50u;
    {
        const bool branch_taken_0x243b50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x243B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B50u;
        // 0x243b54: 0xa040ca7d  sb          $zero, -0x3583($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294953597), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243b50) {
            ctx->pc = 0x243B68u;
            goto label_243b68;
        }
    }
    ctx->pc = 0x243B58u;
    // 0x243b58: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x243b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x243b5c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243b60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x243B60u;
    {
        const bool branch_taken_0x243b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B60u;
        // 0x243b64: 0xa043c911  sb          $v1, -0x36EF($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294953233), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243b60) {
            ctx->pc = 0x243B80u;
            goto label_243b80;
        }
    }
    ctx->pc = 0x243B68u;
label_243b68:
    // 0x243b68: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x243b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x243b6c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243b70: 0xa043c911  sb          $v1, -0x36EF($v0)
    ctx->pc = 0x243b70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x38C911u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C911u, _value); } while (0);
    // 0x243b74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243b78: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x243b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x243b7c: 0xa043c945  sb          $v1, -0x36BB($v0)
    ctx->pc = 0x243b7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x38C945u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C945u, _value); } while (0);
label_243b80:
    // 0x243b80: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x243b80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x243b84: 0xc08f3c0  jal         func_23CF00
    ctx->pc = 0x243B84u;
    SET_GPR_U32(ctx, 31, 0x243B8Cu);
    ctx->pc = 0x243B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243B84u;
    // 0x243b88: 0x2484c910  addiu       $a0, $a0, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF00u, 0x243B84u, 0x243B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243B8Cu;
label_243b8c:
    // 0x243b8c: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x243B8Cu;
    {
        const bool branch_taken_0x243b8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x243b8c) {
            ctx->pc = 0x243B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243B8Cu;
            // 0x243b90: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243BA0u;
            goto label_243ba0;
        }
    }
    ctx->pc = 0x243B94u;
    // 0x243b94: 0xa380810c  sb          $zero, -0x7EF4($gp)
    ctx->pc = 0x243b94u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934796), (uint8_t)GPR_U32(ctx, 0));
    // 0x243b98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x243B98u;
    {
        const bool branch_taken_0x243b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243B98u;
        // 0x243b9c: 0xa380810d  sb          $zero, -0x7EF3($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294934797), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243b98) {
            ctx->pc = 0x243BA8u;
            goto label_243ba8;
        }
    }
    ctx->pc = 0x243BA0u;
label_243ba0:
    // 0x243ba0: 0xa380810c  sb          $zero, -0x7EF4($gp)
    ctx->pc = 0x243ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934796), (uint8_t)GPR_U32(ctx, 0));
    // 0x243ba4: 0xa383810d  sb          $v1, -0x7EF3($gp)
    ctx->pc = 0x243ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934797), (uint8_t)GPR_U32(ctx, 3));
label_243ba8:
    // 0x243ba8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x243ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x243bac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x243bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243bb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x243bb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243bb4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x243bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x243BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243BB8u;
        // 0x243bbc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243BC0u;
}
