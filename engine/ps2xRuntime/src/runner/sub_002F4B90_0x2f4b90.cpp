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

// Function: sub_002F4B90
// Address: 0x2f4b90 - 0x2f4c00
void sub_002F4B90_0x2f4b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4B90_0x2f4b90");
#endif

    ctx->pc = 0x2f4b90u;

    // 0x2f4b90: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f4b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f4b94: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4b98: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4B98u;
    {
        const bool branch_taken_0x2f4b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4b98) {
            ctx->pc = 0x2F4B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4B98u;
            // 0x2f4b9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4BACu;
            goto label_2f4bac;
        }
    }
    ctx->pc = 0x2F4BA0u;
    // 0x2f4ba0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4ba4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4ba4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4ba8: 0x2810  mfhi        $a1
    ctx->pc = 0x2f4ba8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2f4bac:
    // 0x2f4bac: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f4bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f4bb0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f4bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f4bb4: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2f4bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f4bb8: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x2f4bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x2f4bbc: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2f4bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2f4bc0: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f4bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f4bc4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f4bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4bc8: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x2f4bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f4bcc: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x2f4bccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f4bd0: 0x51980  sll         $v1, $a1, 6
    ctx->pc = 0x2f4bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2f4bd4: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2f4bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4bd8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2f4bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f4bdc: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2f4bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4be0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f4be4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2f4be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f4be8: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x2f4be8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x2f4bec: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4BECu;
        // 0x2f4bf0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4BF4u;
    // 0x2f4bf4: 0x0  nop
    ctx->pc = 0x2f4bf4u;
    // NOP
    // 0x2f4bf8: 0x0  nop
    ctx->pc = 0x2f4bf8u;
    // NOP
    // 0x2f4bfc: 0x0  nop
    ctx->pc = 0x2f4bfcu;
    // NOP
    ctx->pc = 0x2f4c00u;
}
