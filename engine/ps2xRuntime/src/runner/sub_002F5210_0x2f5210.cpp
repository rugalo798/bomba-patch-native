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

// Function: sub_002F5210
// Address: 0x2f5210 - 0x2f5290
void sub_002F5210_0x2f5210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5210_0x2f5210");
#endif

    ctx->pc = 0x2f5210u;

    // 0x2f5210: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f5210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f5214: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f5214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f5218: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F5218u;
    {
        const bool branch_taken_0x2f5218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5218) {
            ctx->pc = 0x2F521Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5218u;
            // 0x2f521c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F522Cu;
            goto label_2f522c;
        }
    }
    ctx->pc = 0x2F5220u;
    // 0x2f5220: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f5220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f5224: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f5224u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f5228: 0x2010  mfhi        $a0
    ctx->pc = 0x2f5228u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f522c:
    // 0x2f522c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f522cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f5230: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f5230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f5234: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f5234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f5238: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f5238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f523c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f523cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f5240: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f5240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f5244: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f5244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5248: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f5248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f524c: 0x90450012  lbu         $a1, 0x12($v0)
    ctx->pc = 0x2f524cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f5250: 0x90430011  lbu         $v1, 0x11($v0)
    ctx->pc = 0x2f5250u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f5254: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f5254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f5258: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f5258u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f525c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f525cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f5260: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f5260u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5264: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f5264u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f5268: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f5268u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f526c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f526cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f5270: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f5270u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5274: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2f5274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f5278: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f5278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f527c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f527cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f5280: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f5280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5284: 0x90420068  lbu         $v0, 0x68($v0)
    ctx->pc = 0x2f5284u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 104)));
    // 0x2f5288: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5288u;
        // 0x2f528c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5290u;
}
