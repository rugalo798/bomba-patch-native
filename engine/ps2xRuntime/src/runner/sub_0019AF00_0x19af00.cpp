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

// Function: sub_0019AF00
// Address: 0x19af00 - 0x19afa0
void sub_0019AF00_0x19af00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AF00_0x19af00");
#endif

    switch (ctx->pc) {
        case 0x19af1cu: goto label_19af1c;
        case 0x19af4cu: goto label_19af4c;
        case 0x19af60u: goto label_19af60;
        case 0x19af80u: goto label_19af80;
        case 0x19af8cu: goto label_19af8c;
        default: break;
    }

    ctx->pc = 0x19af00u;

    // 0x19af00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19af00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19af04: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19af04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19af08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19af08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19af0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19af0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19af10: 0x8c50f9fc  lw          $s0, -0x604($v0)
    ctx->pc = 0x19af10u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x4FF9FCu));
    // 0x19af14: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x19AF14u;
    SET_GPR_U32(ctx, 31, 0x19AF1Cu);
    ctx->pc = 0x19AF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AF14u;
    // 0x19af18: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x19AF14u, 0x19AF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AF1Cu;
label_19af1c:
    // 0x19af1c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19af1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19af20: 0x8063fdc2  lb          $v1, -0x23E($v1)
    ctx->pc = 0x19af20u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x4FFDC2u));
    // 0x19af24: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x19AF24u;
    {
        const bool branch_taken_0x19af24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF24u;
        // 0x19af28: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af24) {
            ctx->pc = 0x19AF60u;
            goto label_19af60;
        }
    }
    ctx->pc = 0x19AF2Cu;
    // 0x19af2c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x19af2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19af30: 0x54650013  bnel        $v1, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x19AF30u;
    {
        const bool branch_taken_0x19af30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x19af30) {
            ctx->pc = 0x19AF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AF30u;
            // 0x19af34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AF80u;
            goto label_19af80;
        }
    }
    ctx->pc = 0x19AF38u;
    // 0x19af38: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19af38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19af3c: 0x30c40001  andi        $a0, $a2, 0x1
    ctx->pc = 0x19af3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x19af40: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19AF40u;
    {
        const bool branch_taken_0x19af40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF40u;
        // 0x19af44: 0xa465fdc0  sh          $a1, -0x240($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294966720), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af40) {
            ctx->pc = 0x19AF4Cu;
            goto label_19af4c;
        }
    }
    ctx->pc = 0x19AF48u;
    // 0x19af48: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x19af48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_19af4c:
    // 0x19af4c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19af4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19af50: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19af50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19af54: 0xa486fdb8  sh          $a2, -0x248($a0)
    ctx->pc = 0x19af54u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4FFDB8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDB8u, _value); } while (0);
    // 0x19af58: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19AF58u;
    {
        const bool branch_taken_0x19af58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF58u;
        // 0x19af5c: 0xa466fdba  sh          $a2, -0x246($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294966714), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af58) {
            ctx->pc = 0x19AF8Cu;
            goto label_19af8c;
        }
    }
    ctx->pc = 0x19AF60u;
label_19af60:
    // 0x19af60: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19af60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19af64: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19af64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19af68: 0xa460fdb8  sh          $zero, -0x248($v1)
    ctx->pc = 0x19af68u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDB8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDB8u, _value); } while (0);
    // 0x19af6c: 0xa480fdba  sh          $zero, -0x246($a0)
    ctx->pc = 0x19af6cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFDBAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4FFDBAu, _value); } while (0);
    // 0x19af70: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19af70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19af74: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19af74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19af78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19AF78u;
    {
        const bool branch_taken_0x19af78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF78u;
        // 0x19af7c: 0xa464fdc0  sh          $a0, -0x240($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294966720), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af78) {
            ctx->pc = 0x19AF8Cu;
            goto label_19af8c;
        }
    }
    ctx->pc = 0x19AF80u;
label_19af80:
    // 0x19af80: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19af80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19af84: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x19AF84u;
    {
        const bool branch_taken_0x19af84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF84u;
        // 0x19af88: 0xa464fdc0  sh          $a0, -0x240($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294966720), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af84) {
            ctx->pc = 0x19AF4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19af4c;
        }
    }
    ctx->pc = 0x19AF8Cu;
label_19af8c:
    // 0x19af8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19af8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19af90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19af90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19af94: 0x3e00008  jr          $ra
    ctx->pc = 0x19AF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF94u;
        // 0x19af98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AF9Cu;
    // 0x19af9c: 0x0  nop
    ctx->pc = 0x19af9cu;
    // NOP
    ctx->pc = 0x19afa0u;
}
