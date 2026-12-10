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

// Function: sub_002F61F0
// Address: 0x2f61f0 - 0x2f6280
void sub_002F61F0_0x2f61f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F61F0_0x2f61f0");
#endif

    ctx->pc = 0x2f61f0u;

    // 0x2f61f0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f61f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f61f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f61f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f61f8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F61F8u;
    {
        const bool branch_taken_0x2f61f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f61f8) {
            ctx->pc = 0x2F61FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F61F8u;
            // 0x2f61fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F620Cu;
            goto label_2f620c;
        }
    }
    ctx->pc = 0x2F6200u;
    // 0x2f6200: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f6200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f6204: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f6204u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f6208: 0x2010  mfhi        $a0
    ctx->pc = 0x2f6208u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f620c:
    // 0x2f620c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f620cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f6210: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f6210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f6214: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f6214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f6218: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f6218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f621c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f621cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f6220: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f6220u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f6224: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f6224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6228: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f6228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f622c: 0x90450012  lbu         $a1, 0x12($v0)
    ctx->pc = 0x2f622cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f6230: 0x90430011  lbu         $v1, 0x11($v0)
    ctx->pc = 0x2f6230u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x2f6234: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f6234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f6238: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f6238u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f623c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f623cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f6240: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f6240u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6244: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f6244u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f6248: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f6248u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f624c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f624cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f6250: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f6250u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6254: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2f6254u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f6258: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f6258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f625c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2f625cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2f6260: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f6260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6264: 0x904200b1  lbu         $v0, 0xB1($v0)
    ctx->pc = 0x2f6264u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 177)));
    // 0x2f6268: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x2f6268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x2f626c: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x2f626cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2f6270: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6270u;
        // 0x2f6274: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6278u;
    // 0x2f6278: 0x0  nop
    ctx->pc = 0x2f6278u;
    // NOP
    // 0x2f627c: 0x0  nop
    ctx->pc = 0x2f627cu;
    // NOP
    ctx->pc = 0x2f6280u;
}
