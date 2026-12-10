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

// Function: sub_002F35F0
// Address: 0x2f35f0 - 0x2f3680
void sub_002F35F0_0x2f35f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F35F0_0x2f35f0");
#endif

    ctx->pc = 0x2f35f0u;

    // 0x2f35f0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f35f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f35f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f35f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f35f8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F35F8u;
    {
        const bool branch_taken_0x2f35f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f35f8) {
            ctx->pc = 0x2F35FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F35F8u;
            // 0x2f35fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F360Cu;
            goto label_2f360c;
        }
    }
    ctx->pc = 0x2F3600u;
    // 0x2f3600: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f3600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f3604: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f3604u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f3608: 0x2810  mfhi        $a1
    ctx->pc = 0x2f3608u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2f360c:
    // 0x2f360c: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f360cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f3610: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f3610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f3614: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2f3614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f3618: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x2f3618u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x2f361c: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f361cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f3620: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2f3620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2f3624: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f3624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3628: 0x24c62456  addiu       $a2, $a2, 0x2456
    ctx->pc = 0x2f3628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9302));
    // 0x2f362c: 0x90670012  lbu         $a3, 0x12($v1)
    ctx->pc = 0x2f362cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x2f3630: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f3630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f3634: 0x90650011  lbu         $a1, 0x11($v1)
    ctx->pc = 0x2f3634u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x2f3638: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x2f3638u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2f363c: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x2f363cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2f3640: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2f3640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f3644: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2f3644u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3648: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x2f3648u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x2f364c: 0x673823  subu        $a3, $v1, $a3
    ctx->pc = 0x2f364cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2f3650: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2f3650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f3654: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2f3654u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3658: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x2f3658u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x2f365c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2f365cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f3660: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2f3660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2f3664: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f3664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f3668: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2f3668u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f366c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F366Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F366Cu;
        // 0x2f3670: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F366Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3674u;
    // 0x2f3674: 0x0  nop
    ctx->pc = 0x2f3674u;
    // NOP
    // 0x2f3678: 0x0  nop
    ctx->pc = 0x2f3678u;
    // NOP
    // 0x2f367c: 0x0  nop
    ctx->pc = 0x2f367cu;
    // NOP
    ctx->pc = 0x2f3680u;
}
