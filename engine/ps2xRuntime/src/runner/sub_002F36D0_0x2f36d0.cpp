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

// Function: sub_002F36D0
// Address: 0x2f36d0 - 0x2f3760
void sub_002F36D0_0x2f36d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F36D0_0x2f36d0");
#endif

    ctx->pc = 0x2f36d0u;

    // 0x2f36d0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f36d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f36d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f36d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f36d8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F36D8u;
    {
        const bool branch_taken_0x2f36d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f36d8) {
            ctx->pc = 0x2F36DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F36D8u;
            // 0x2f36dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F36ECu;
            goto label_2f36ec;
        }
    }
    ctx->pc = 0x2F36E0u;
    // 0x2f36e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f36e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f36e4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f36e4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f36e8: 0x2810  mfhi        $a1
    ctx->pc = 0x2f36e8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2f36ec:
    // 0x2f36ec: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f36ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f36f0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f36f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f36f4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2f36f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f36f8: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2f36f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2f36fc: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f36fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f3700: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2f3700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2f3704: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f3704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3708: 0x24c62455  addiu       $a2, $a2, 0x2455
    ctx->pc = 0x2f3708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9301));
    // 0x2f370c: 0x90670012  lbu         $a3, 0x12($v1)
    ctx->pc = 0x2f370cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x2f3710: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f3710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f3714: 0x90650011  lbu         $a1, 0x11($v1)
    ctx->pc = 0x2f3714u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x2f3718: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x2f3718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2f371c: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x2f371cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2f3720: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2f3720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f3724: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2f3724u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3728: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x2f3728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2f372c: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x2f372cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2f3730: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2f3730u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f3734: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2f3734u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3738: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x2f3738u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x2f373c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f373cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f3740: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2f3740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2f3744: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f3744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3748: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2f3748u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f374c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F374Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F374Cu;
        // 0x2f3750: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F374Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3754u;
    // 0x2f3754: 0x0  nop
    ctx->pc = 0x2f3754u;
    // NOP
    // 0x2f3758: 0x0  nop
    ctx->pc = 0x2f3758u;
    // NOP
    // 0x2f375c: 0x0  nop
    ctx->pc = 0x2f375cu;
    // NOP
    ctx->pc = 0x2f3760u;
}
