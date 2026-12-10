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

// Function: sub_002F45F0
// Address: 0x2f45f0 - 0x2f46b0
void sub_002F45F0_0x2f45f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F45F0_0x2f45f0");
#endif

    ctx->pc = 0x2f45f0u;

    // 0x2f45f0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f45f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f45f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f45f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f45f8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F45F8u;
    {
        const bool branch_taken_0x2f45f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f45f8) {
            ctx->pc = 0x2F45FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F45F8u;
            // 0x2f45fc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F460Cu;
            goto label_2f460c;
        }
    }
    ctx->pc = 0x2F4600u;
    // 0x2f4600: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4604: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4604u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4608: 0x3010  mfhi        $a2
    ctx->pc = 0x2f4608u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2f460c:
    // 0x2f460c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f460cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4610: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4610u;
    {
        const bool branch_taken_0x2f4610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4610) {
            ctx->pc = 0x2F4614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4610u;
            // 0x2f4614: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4624u;
            goto label_2f4624;
        }
    }
    ctx->pc = 0x2F4618u;
    // 0x2f4618: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f461c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f461cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4620: 0x2010  mfhi        $a0
    ctx->pc = 0x2f4620u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f4624:
    // 0x2f4624: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f4624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f4628: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f4628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f462c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f462cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f4630: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x2f4630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x2f4634: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f4634u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f4638: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f4638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f463c: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f463cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f4640: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f4640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4644: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4648: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f4648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f464c: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x2f464cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f4650: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x2f4650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2f4654: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x2f4654u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f4658: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f4658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f465c: 0x2442dfc1  addiu       $v0, $v0, -0x203F
    ctx->pc = 0x2f465cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959041));
    // 0x2f4660: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f4660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4664: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2f4664u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f4668: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2f4668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2f466c: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x2f466cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4670: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f4670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f4674: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x2f4674u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4678: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f4678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f467c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f467cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4680: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x2f4680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2f4684: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2f4684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2f4688: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f4688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f468c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f468cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4690: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f4690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f4694: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f4694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f4698: 0x90420076  lbu         $v0, 0x76($v0)
    ctx->pc = 0x2f4698u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 118)));
    // 0x2f469c: 0x809f444  j           func_27D110
    ctx->pc = 0x2F469Cu;
    ctx->pc = 0x2F46A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F469Cu;
    // 0x2f46a0: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    sub_0027D110_0x27d110(rdram, ctx, runtime); return;
    ctx->pc = 0x2F46A4u;
    // 0x2f46a4: 0x0  nop
    ctx->pc = 0x2f46a4u;
    // NOP
    // 0x2f46a8: 0x0  nop
    ctx->pc = 0x2f46a8u;
    // NOP
    // 0x2f46ac: 0x0  nop
    ctx->pc = 0x2f46acu;
    // NOP
    ctx->pc = 0x2f46b0u;
}
