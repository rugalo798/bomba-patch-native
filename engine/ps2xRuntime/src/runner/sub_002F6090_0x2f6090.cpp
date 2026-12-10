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

// Function: sub_002F6090
// Address: 0x2f6090 - 0x2f6140
void sub_002F6090_0x2f6090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6090_0x2f6090");
#endif

    switch (ctx->pc) {
        case 0x2f60e4u: goto label_2f60e4;
        case 0x2f612cu: goto label_2f612c;
        default: break;
    }

    ctx->pc = 0x2f6090u;

    // 0x2f6090: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f6090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f6094: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f6094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f6098: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6098u;
    {
        const bool branch_taken_0x2f6098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6098) {
            ctx->pc = 0x2F609Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6098u;
            // 0x2f609c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F60ACu;
            goto label_2f60ac;
        }
    }
    ctx->pc = 0x2F60A0u;
    // 0x2f60a0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f60a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f60a4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f60a4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f60a8: 0x2810  mfhi        $a1
    ctx->pc = 0x2f60a8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2f60ac:
    // 0x2f60ac: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f60acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f60b0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f60b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f60b4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2f60b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f60b8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f60b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f60bc: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f60bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f60c0: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x2f60c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x2f60c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f60c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f60c8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F60C8u;
    {
        const bool branch_taken_0x2f60c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F60CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F60C8u;
        // 0x2f60cc: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f60c8) {
            ctx->pc = 0x2F60E4u;
            goto label_2f60e4;
        }
    }
    ctx->pc = 0x2F60D0u;
    // 0x2f60d0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f60d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f60d4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f60d4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f60d8: 0x0  nop
    ctx->pc = 0x2f60d8u;
    // NOP
    // 0x2f60dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F60DCu;
    {
        const bool branch_taken_0x2f60dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F60E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F60DCu;
        // 0x2f60e0: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f60dc) {
            ctx->pc = 0x2F60E8u;
            goto label_2f60e8;
        }
    }
    ctx->pc = 0x2F60E4u;
label_2f60e4:
    // 0x2f60e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2f60e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f60e8:
    // 0x2f60e8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f60e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f60ec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f60ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f60f0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2f60f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f60f4: 0x2463dfc6  addiu       $v1, $v1, -0x203A
    ctx->pc = 0x2f60f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959046));
    // 0x2f60f8: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2f60f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f60fc: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2f60fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2f6100: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f6100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f6104: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2f6104u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f6108: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2F6108u;
    {
        const bool branch_taken_0x2f6108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f6108) {
            ctx->pc = 0x2F612Cu;
            goto label_2f612c;
        }
    }
    ctx->pc = 0x2F6110u;
    // 0x2f6110: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2f6110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2f6114: 0x2402024f  addiu       $v0, $zero, 0x24F
    ctx->pc = 0x2f6114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 591));
    // 0x2f6118: 0x94630030  lhu         $v1, 0x30($v1)
    ctx->pc = 0x2f6118u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x2f611c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F611Cu;
    {
        const bool branch_taken_0x2f611c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f611c) {
            ctx->pc = 0x2F612Cu;
            goto label_2f612c;
        }
    }
    ctx->pc = 0x2F6124u;
    // 0x2f6124: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F6124u;
    {
        const bool branch_taken_0x2f6124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6124u;
        // 0x2f6128: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6124) {
            ctx->pc = 0x2F6130u;
            goto label_2f6130;
        }
    }
    ctx->pc = 0x2F612Cu;
label_2f612c:
    // 0x2f612c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f612cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6130:
    // 0x2f6130: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6138u;
    // 0x2f6138: 0x0  nop
    ctx->pc = 0x2f6138u;
    // NOP
    // 0x2f613c: 0x0  nop
    ctx->pc = 0x2f613cu;
    // NOP
    ctx->pc = 0x2f6140u;
}
