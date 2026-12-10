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

// Function: sub_001B1C40
// Address: 0x1b1c40 - 0x1b1e50
void sub_001B1C40_0x1b1c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1C40_0x1b1c40");
#endif

    switch (ctx->pc) {
        case 0x1b1ca0u: goto label_1b1ca0;
        case 0x1b1d14u: goto label_1b1d14;
        case 0x1b1d28u: goto label_1b1d28;
        case 0x1b1d70u: goto label_1b1d70;
        case 0x1b1e04u: goto label_1b1e04;
        case 0x1b1e0cu: goto label_1b1e0c;
        case 0x1b1e44u: goto label_1b1e44;
        default: break;
    }

    ctx->pc = 0x1b1c40u;

    // 0x1b1c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b1c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b1c44: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1c48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b1c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b1c4c: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x1b1c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b1c50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b1c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b1c54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b1c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b1c58: 0x904623e0  lbu         $a2, 0x23E0($v0)
    ctx->pc = 0x1b1c58u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5023E0u));
    // 0x1b1c5c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1b1c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1b1c60: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x1b1c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1b1c64: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x1b1c64u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b1c68: 0x637bc  dsll32      $a2, $a2, 30
    ctx->pc = 0x1b1c68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 30));
    // 0x1b1c6c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1c70: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1b1c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1b1c74: 0x68ffe  dsrl32      $s1, $a2, 31
    ctx->pc = 0x1b1c74u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) >> (32 + 31));
    // 0x1b1c78: 0x16200026  bnez        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B1C78u;
    {
        const bool branch_taken_0x1b1c78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1C78u;
        // 0x1b1c7c: 0xa04323e0  sb          $v1, 0x23E0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 9184), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1c78) {
            ctx->pc = 0x1B1D14u;
            goto label_1b1d14;
        }
    }
    ctx->pc = 0x1B1C80u;
    // 0x1b1c80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b1c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b1c84: 0x14820023  bne         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B1C84u;
    {
        const bool branch_taken_0x1b1c84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b1c84) {
            ctx->pc = 0x1B1D14u;
            goto label_1b1d14;
        }
    }
    ctx->pc = 0x1B1C8Cu;
    // 0x1b1c8c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1c90: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b1c90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b1c94: 0x8c4423b8  lw          $a0, 0x23B8($v0)
    ctx->pc = 0x1b1c94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5023B8u));
    // 0x1b1c98: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B1C98u;
    SET_GPR_U32(ctx, 31, 0x1B1CA0u);
    ctx->pc = 0x1B1C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1C98u;
    // 0x1b1c9c: 0x26102370  addiu       $s0, $s0, 0x2370 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B1C98u, 0x1B1CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1CA0u;
label_1b1ca0:
    // 0x1b1ca0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1ca4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1ca8: 0xac4023bc  sw          $zero, 0x23BC($v0)
    ctx->pc = 0x1b1ca8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5023BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023BCu, _value); } while (0);
    // 0x1b1cac: 0x2409fffb  addiu       $t1, $zero, -0x5
    ctx->pc = 0x1b1cacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b1cb0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1cb4: 0xac6023b8  sw          $zero, 0x23B8($v1)
    ctx->pc = 0x1b1cb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5023B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023B8u, _value); } while (0);
    // 0x1b1cb8: 0x904b23cc  lbu         $t3, 0x23CC($v0)
    ctx->pc = 0x1b1cb8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)FAST_READ8(0x5023CCu));
    // 0x1b1cbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b1cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b1cc0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x1b1cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x1b1cc4: 0x640a0004  daddiu      $t2, $zero, 0x4
    ctx->pc = 0x1b1cc4u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x1b1cc8: 0x92080070  lbu         $t0, 0x70($s0)
    ctx->pc = 0x1b1cc8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x1b1ccc: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x1b1cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b1cd0: 0x64070002  daddiu      $a3, $zero, 0x2
    ctx->pc = 0x1b1cd0u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x1b1cd4: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x1b1cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b1cd8: 0x30050001  andi        $a1, $zero, 0x1
    ctx->pc = 0x1b1cd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b1cdc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1ce0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1ce4: 0xac4023c4  sw          $zero, 0x23C4($v0)
    ctx->pc = 0x1b1ce4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5023C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023C4u, _value); } while (0);
    // 0x1b1ce8: 0x1691024  and         $v0, $t3, $t1
    ctx->pc = 0x1b1ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) & GPR_U64(ctx, 9));
    // 0x1b1cec: 0x4a4825  or          $t1, $v0, $t2
    ctx->pc = 0x1b1cecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x1b1cf0: 0x1061024  and         $v0, $t0, $a2
    ctx->pc = 0x1b1cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 6));
    // 0x1b1cf4: 0xa06923cc  sb          $t1, 0x23CC($v1)
    ctx->pc = 0x1b1cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9164), (uint8_t)GPR_U32(ctx, 9));
    // 0x1b1cf8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1b1cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1b1cfc: 0xa2020070  sb          $v0, 0x70($s0)
    ctx->pc = 0x1b1cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b1d00: 0x92020070  lbu         $v0, 0x70($s0)
    ctx->pc = 0x1b1d00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x1b1d04: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1b1d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1b1d08: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1b1d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1b1d0c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1B1D0Cu;
    {
        const bool branch_taken_0x1b1d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1D0Cu;
        // 0x1b1d10: 0xa2020070  sb          $v0, 0x70($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1d0c) {
            ctx->pc = 0x1B1D58u;
            goto label_1b1d58;
        }
    }
    ctx->pc = 0x1B1D14u;
label_1b1d14:
    // 0x1b1d14: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B1D14u;
    {
        const bool branch_taken_0x1b1d14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b1d14) {
            ctx->pc = 0x1B1D58u;
            goto label_1b1d58;
        }
    }
    ctx->pc = 0x1B1D1Cu;
    // 0x1b1d1c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1d20: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B1D20u;
    SET_GPR_U32(ctx, 31, 0x1B1D28u);
    ctx->pc = 0x1B1D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1D20u;
    // 0x1b1d24: 0x8c4423b8  lw          $a0, 0x23B8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B1D20u, 0x1B1D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1D28u;
label_1b1d28:
    // 0x1b1d28: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1d2c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1d30: 0xac4023b8  sw          $zero, 0x23B8($v0)
    ctx->pc = 0x1b1d30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5023B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023B8u, _value); } while (0);
    // 0x1b1d34: 0x64040004  daddiu      $a0, $zero, 0x4
    ctx->pc = 0x1b1d34u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x1b1d38: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1d3c: 0xac6023bc  sw          $zero, 0x23BC($v1)
    ctx->pc = 0x1b1d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 9148), GPR_U32(ctx, 0));
    // 0x1b1d40: 0x904523cc  lbu         $a1, 0x23CC($v0)
    ctx->pc = 0x1b1d40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5023CCu));
    // 0x1b1d44: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b1d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b1d48: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b1d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b1d4c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1d50: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1b1d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1b1d54: 0xa04323cc  sb          $v1, 0x23CC($v0)
    ctx->pc = 0x1b1d54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5023CCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5023CCu, _value); } while (0);
label_1b1d58:
    // 0x1b1d58: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b1d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1d5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b1d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b1d60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b1d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1d64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b1d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1d68: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1D68u;
        // 0x1b1d6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1D70u;
label_1b1d70:
    // 0x1b1d70: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1d70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1d74: 0x2408fffd  addiu       $t0, $zero, -0x3
    ctx->pc = 0x1b1d74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b1d78: 0x906a2388  lbu         $t2, 0x2388($v1)
    ctx->pc = 0x1b1d78u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)FAST_READ8(0x502388u));
    // 0x1b1d7c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x1b1d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x1b1d80: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b1d80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b1d84: 0x2406fffb  addiu       $a2, $zero, -0x5
    ctx->pc = 0x1b1d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b1d88: 0x64070004  daddiu      $a3, $zero, 0x4
    ctx->pc = 0x1b1d88u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x1b1d8c: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x1b1d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b1d90: 0x1484024  and         $t0, $t2, $t0
    ctx->pc = 0x1b1d90u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 10) & GPR_U64(ctx, 8));
    // 0x1b1d94: 0x34840  sll         $t1, $v1, 1
    ctx->pc = 0x1b1d94u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1b1d98: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x1b1d98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x1b1d9c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1da0: 0xa0a82388  sb          $t0, 0x2388($a1)
    ctx->pc = 0x1b1da0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 9096), (uint8_t)GPR_U32(ctx, 8));
    // 0x1b1da4: 0x90842388  lbu         $a0, 0x2388($a0)
    ctx->pc = 0x1b1da4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9096)));
    // 0x1b1da8: 0x862024  and         $a0, $a0, $a2
    ctx->pc = 0x1b1da8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x1b1dac: 0x872025  or          $a0, $a0, $a3
    ctx->pc = 0x1b1dacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 7));
    // 0x1b1db0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1DB0u;
        // 0x1b1db4: 0xa0642388  sb          $a0, 0x2388($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 9096), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1DB8u;
    // 0x1b1db8: 0x0  nop
    ctx->pc = 0x1b1db8u;
    // NOP
    // 0x1b1dbc: 0x0  nop
    ctx->pc = 0x1b1dbcu;
    // NOP
    // 0x1b1dc0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1dc4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1b1dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b1dc8: 0x10850010  beq         $a0, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B1DC8u;
    {
        const bool branch_taken_0x1b1dc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x1B1DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1DC8u;
        // 0x1b1dcc: 0x24632370  addiu       $v1, $v1, 0x2370 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1dc8) {
            ctx->pc = 0x1B1E0Cu;
            goto label_1b1e0c;
        }
    }
    ctx->pc = 0x1B1DD0u;
    // 0x1b1dd0: 0x90680018  lbu         $t0, 0x18($v1)
    ctx->pc = 0x1b1dd0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1b1dd4: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x1b1dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b1dd8: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x1b1dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x1b1ddc: 0x64070002  daddiu      $a3, $zero, 0x2
    ctx->pc = 0x1b1ddcu;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x1b1de0: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x1b1de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b1de4: 0x64050004  daddiu      $a1, $zero, 0x4
    ctx->pc = 0x1b1de4u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x1b1de8: 0x1063024  and         $a2, $t0, $a2
    ctx->pc = 0x1b1de8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & GPR_U64(ctx, 6));
    // 0x1b1dec: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1b1decu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1b1df0: 0xa0660018  sb          $a2, 0x18($v1)
    ctx->pc = 0x1b1df0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 6));
    // 0x1b1df4: 0x90660018  lbu         $a2, 0x18($v1)
    ctx->pc = 0x1b1df4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1b1df8: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x1b1df8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1b1dfc: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1b1dfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1b1e00: 0xa0640018  sb          $a0, 0x18($v1)
    ctx->pc = 0x1b1e00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 4));
label_1b1e04:
    // 0x1b1e04: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1B1E04u;
    {
        const bool branch_taken_0x1b1e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1e04) {
            ctx->pc = 0x1B1E44u;
            goto label_1b1e44;
        }
    }
    ctx->pc = 0x1B1E0Cu;
label_1b1e0c:
    // 0x1b1e0c: 0x90680018  lbu         $t0, 0x18($v1)
    ctx->pc = 0x1b1e0cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1b1e10: 0x30040001  andi        $a0, $zero, 0x1
    ctx->pc = 0x1b1e10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b1e14: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x1b1e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b1e18: 0x43840  sll         $a3, $a0, 1
    ctx->pc = 0x1b1e18u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1b1e1c: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x1b1e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b1e20: 0x64050004  daddiu      $a1, $zero, 0x4
    ctx->pc = 0x1b1e20u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x1b1e24: 0x1063024  and         $a2, $t0, $a2
    ctx->pc = 0x1b1e24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & GPR_U64(ctx, 6));
    // 0x1b1e28: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1b1e28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1b1e2c: 0xa0660018  sb          $a2, 0x18($v1)
    ctx->pc = 0x1b1e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 6));
    // 0x1b1e30: 0x90660018  lbu         $a2, 0x18($v1)
    ctx->pc = 0x1b1e30u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1b1e34: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x1b1e34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1b1e38: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1b1e38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1b1e3c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1B1E3Cu;
    {
        const bool branch_taken_0x1b1e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1E3Cu;
        // 0x1b1e40: 0xa0640018  sb          $a0, 0x18($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1e3c) {
            ctx->pc = 0x1B1E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1e04;
        }
    }
    ctx->pc = 0x1B1E44u;
label_1b1e44:
    // 0x1b1e44: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1E4Cu;
    // 0x1b1e4c: 0x0  nop
    ctx->pc = 0x1b1e4cu;
    // NOP
    ctx->pc = 0x1b1e50u;
}
