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

// Function: sub_002F6600
// Address: 0x2f6600 - 0x2f6690
void sub_002F6600_0x2f6600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6600_0x2f6600");
#endif

    switch (ctx->pc) {
        case 0x2f6614u: goto label_2f6614;
        default: break;
    }

    ctx->pc = 0x2f6600u;

    // 0x2f6600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f6600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f6604: 0x3c09003a  lui         $t1, 0x3A
    ctx->pc = 0x2f6604u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)58 << 16));
    // 0x2f6608: 0x252990e8  addiu       $t1, $t1, -0x6F18
    ctx->pc = 0x2f6608u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294938856));
    // 0x2f660c: 0x27a80008  addiu       $t0, $sp, 0x8
    ctx->pc = 0x2f660cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2f6610: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2f6610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2f6614:
    // 0x2f6614: 0x81230000  lb          $v1, 0x0($t1)
    ctx->pc = 0x2f6614u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2f6618: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x2f6618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x2f661c: 0x81220001  lb          $v0, 0x1($t1)
    ctx->pc = 0x2f661cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x2f6620: 0xa1030000  sb          $v1, 0x0($t0)
    ctx->pc = 0x2f6620u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f6624: 0xa1020001  sb          $v0, 0x1($t0)
    ctx->pc = 0x2f6624u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f6628: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x2f6628u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x2f662c: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2F662Cu;
    {
        const bool branch_taken_0x2f662c = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x2F6630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F662Cu;
        // 0x2f6630: 0x25080002  addiu       $t0, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f662c) {
            ctx->pc = 0x2F6614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6614;
        }
    }
    ctx->pc = 0x2F6634u;
    // 0x2f6634: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f6634u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f6638: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2f6638u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2f663c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f663cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f6640: 0x24e72380  addiu       $a3, $a3, 0x2380
    ctx->pc = 0x2f6640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9088));
    // 0x2f6644: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2f6644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2f6648: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x2f6648u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f664c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f664cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f6650: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f6650u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f6654: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f6654u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f6658: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f6658u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f665c: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2f665cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f6660: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f6660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f6664: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x2f6664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2f6668: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2f6668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f666c: 0x906300b5  lbu         $v1, 0xB5($v1)
    ctx->pc = 0x2f666cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 181)));
    // 0x2f6670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f6670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f6674: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x2f6674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x2f6678: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2f6678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2f667c: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x2f667cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2f6680: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2f6680u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2f6684: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6684u;
        // 0x2f6688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F668Cu;
    // 0x2f668c: 0x0  nop
    ctx->pc = 0x2f668cu;
    // NOP
    ctx->pc = 0x2f6690u;
}
