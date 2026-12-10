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

// Function: sub_001B1E50
// Address: 0x1b1e50 - 0x1b1f60
void sub_001B1E50_0x1b1e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1E50_0x1b1e50");
#endif

    switch (ctx->pc) {
        case 0x1b1e64u: goto label_1b1e64;
        case 0x1b1ea0u: goto label_1b1ea0;
        case 0x1b1eb0u: goto label_1b1eb0;
        case 0x1b1ec4u: goto label_1b1ec4;
        case 0x1b1f08u: goto label_1b1f08;
        case 0x1b1f14u: goto label_1b1f14;
        case 0x1b1f48u: goto label_1b1f48;
        default: break;
    }

    ctx->pc = 0x1b1e50u;

    // 0x1b1e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b1e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b1e54: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1e58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b1e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b1e5c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B1E5Cu;
    SET_GPR_U32(ctx, 31, 0x1B1E64u);
    ctx->pc = 0x1B1E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1E5Cu;
    // 0x1b1e60: 0x8c4423b8  lw          $a0, 0x23B8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B1E5Cu, 0x1B1E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1E64u;
label_1b1e64:
    // 0x1b1e64: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1e68: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b1e68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b1e6c: 0xac6023b8  sw          $zero, 0x23B8($v1)
    ctx->pc = 0x1b1e6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5023B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023B8u, _value); } while (0);
    // 0x1b1e70: 0x64050004  daddiu      $a1, $zero, 0x4
    ctx->pc = 0x1b1e70u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x1b1e74: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1e74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1e78: 0xac8023bc  sw          $zero, 0x23BC($a0)
    ctx->pc = 0x1b1e78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 9148), GPR_U32(ctx, 0));
    // 0x1b1e7c: 0x906623cc  lbu         $a2, 0x23CC($v1)
    ctx->pc = 0x1b1e7cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5023CCu));
    // 0x1b1e80: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x1b1e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b1e84: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x1b1e84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1b1e88: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1e88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1e8c: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1b1e8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1b1e90: 0xa06423cc  sb          $a0, 0x23CC($v1)
    ctx->pc = 0x1b1e90u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5023CCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5023CCu, _value); } while (0);
    // 0x1b1e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b1e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1e98: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1E98u;
        // 0x1b1e9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1EA0u;
label_1b1ea0:
    // 0x1b1ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b1ea4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b1ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b1ea8: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x1B1EA8u;
    SET_GPR_U32(ctx, 31, 0x1B1EB0u);
    ctx->pc = 0x1B1EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1EA8u;
    // 0x1b1eac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x1B1EA8u, 0x1B1EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1EB0u;
label_1b1eb0:
    // 0x1b1eb0: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1b1eb0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1b1eb4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B1EB4u;
    {
        const bool branch_taken_0x1b1eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1EB4u;
        // 0x1b1eb8: 0x26102370  addiu       $s0, $s0, 0x2370 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1eb4) {
            ctx->pc = 0x1B1F08u;
            goto label_1b1f08;
        }
    }
    ctx->pc = 0x1B1EBCu;
    // 0x1b1ebc: 0xc06c410  jal         func_1B1040
    ctx->pc = 0x1B1EBCu;
    SET_GPR_U32(ctx, 31, 0x1B1EC4u);
    ctx->pc = 0x1B1EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1EBCu;
    // 0x1b1ec0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1040u, 0x1B1EBCu, 0x1B1EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1EC4u;
label_1b1ec4:
    // 0x1b1ec4: 0x92080070  lbu         $t0, 0x70($s0)
    ctx->pc = 0x1b1ec4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x1b1ec8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b1ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b1ecc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x1b1eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x1b1ed0: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x1b1ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b1ed4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1ed8: 0x64070002  daddiu      $a3, $zero, 0x2
    ctx->pc = 0x1b1ed8u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x1b1edc: 0xac6023c4  sw          $zero, 0x23C4($v1)
    ctx->pc = 0x1b1edcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 9156), GPR_U32(ctx, 0));
    // 0x1b1ee0: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x1b1ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b1ee4: 0x30050001  andi        $a1, $zero, 0x1
    ctx->pc = 0x1b1ee4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b1ee8: 0x1061824  and         $v1, $t0, $a2
    ctx->pc = 0x1b1ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 6));
    // 0x1b1eec: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x1b1eecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x1b1ef0: 0xa2030070  sb          $v1, 0x70($s0)
    ctx->pc = 0x1b1ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b1ef4: 0x92030070  lbu         $v1, 0x70($s0)
    ctx->pc = 0x1b1ef4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x1b1ef8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1b1ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1b1efc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1b1efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1b1f00: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B1F00u;
    {
        const bool branch_taken_0x1b1f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1F00u;
        // 0x1b1f04: 0xa2030070  sb          $v1, 0x70($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1f00) {
            ctx->pc = 0x1B1F48u;
            goto label_1b1f48;
        }
    }
    ctx->pc = 0x1B1F08u;
label_1b1f08:
    // 0x1b1f08: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b1f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b1f0c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B1F0Cu;
    SET_GPR_U32(ctx, 31, 0x1B1F14u);
    ctx->pc = 0x1B1F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1F0Cu;
    // 0x1b1f10: 0x8c4423b8  lw          $a0, 0x23B8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 9144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B1F0Cu, 0x1B1F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1F14u;
label_1b1f14:
    // 0x1b1f14: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1f18: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b1f18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b1f1c: 0xac6023b8  sw          $zero, 0x23B8($v1)
    ctx->pc = 0x1b1f1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5023B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5023B8u, _value); } while (0);
    // 0x1b1f20: 0x64050004  daddiu      $a1, $zero, 0x4
    ctx->pc = 0x1b1f20u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x1b1f24: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1f28: 0xac8023bc  sw          $zero, 0x23BC($a0)
    ctx->pc = 0x1b1f28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 9148), GPR_U32(ctx, 0));
    // 0x1b1f2c: 0x906623cc  lbu         $a2, 0x23CC($v1)
    ctx->pc = 0x1b1f2cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5023CCu));
    // 0x1b1f30: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x1b1f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b1f34: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x1b1f34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x1b1f38: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b1f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b1f3c: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x1b1f3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x1b1f40: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1B1F40u;
    {
        const bool branch_taken_0x1b1f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1F40u;
        // 0x1b1f44: 0xa06423cc  sb          $a0, 0x23CC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 9164), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1f40) {
            ctx->pc = 0x1B1EC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1ec4;
        }
    }
    ctx->pc = 0x1B1F48u;
label_1b1f48:
    // 0x1b1f48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b1f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1f4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b1f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1f50: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1F50u;
        // 0x1b1f54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1F58u;
    // 0x1b1f58: 0x0  nop
    ctx->pc = 0x1b1f58u;
    // NOP
    // 0x1b1f5c: 0x0  nop
    ctx->pc = 0x1b1f5cu;
    // NOP
    ctx->pc = 0x1b1f60u;
}
