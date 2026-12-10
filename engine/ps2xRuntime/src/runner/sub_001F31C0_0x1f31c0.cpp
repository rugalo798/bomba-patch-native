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

// Function: sub_001F31C0
// Address: 0x1f31c0 - 0x1f3270
void sub_001F31C0_0x1f31c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F31C0_0x1f31c0");
#endif

    switch (ctx->pc) {
        case 0x1f31dcu: goto label_1f31dc;
        case 0x1f3200u: goto label_1f3200;
        case 0x1f3224u: goto label_1f3224;
        case 0x1f324cu: goto label_1f324c;
        case 0x1f325cu: goto label_1f325c;
        default: break;
    }

    ctx->pc = 0x1f31c0u;

    // 0x1f31c0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f31c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f31c4: 0x8c422a00  lw          $v0, 0x2A00($v0)
    ctx->pc = 0x1f31c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x512A00u));
    // 0x1f31c8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1f31c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f31cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F31CCu;
    {
        const bool branch_taken_0x1f31cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f31cc) {
            ctx->pc = 0x1F31DCu;
            goto label_1f31dc;
        }
    }
    ctx->pc = 0x1F31D4u;
    // 0x1f31d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F31D4u;
    {
        const bool branch_taken_0x1f31d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F31D4u;
        // 0x1f31d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f31d4) {
            ctx->pc = 0x1F31ECu;
            goto label_1f31ec;
        }
    }
    ctx->pc = 0x1F31DCu;
label_1f31dc:
    // 0x1f31dc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f31dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f31e0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1f31e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1f31e4: 0x8c422a04  lw          $v0, 0x2A04($v0)
    ctx->pc = 0x1f31e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10756)));
    // 0x1f31e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f31e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f31ec:
    // 0x1f31ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1F31ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F31ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F31F4u;
    // 0x1f31f4: 0x0  nop
    ctx->pc = 0x1f31f4u;
    // NOP
    // 0x1f31f8: 0x0  nop
    ctx->pc = 0x1f31f8u;
    // NOP
    // 0x1f31fc: 0x0  nop
    ctx->pc = 0x1f31fcu;
    // NOP
label_1f3200:
    // 0x1f3200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f3200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f3204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f3204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3208: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f3208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f320c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1f320cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f3210: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f3210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f3214: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f3214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3218: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1f3218u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1f321c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1F321Cu;
    SET_GPR_U32(ctx, 31, 0x1F3224u);
    ctx->pc = 0x1F3220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F321Cu;
    // 0x1f3220: 0x24842a00  addiu       $a0, $a0, 0x2A00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1F321Cu, 0x1F3224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3224u;
label_1f3224:
    // 0x1f3224: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x1f3224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x1f3228: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x1f3228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x1f322c: 0x24637bb8  addiu       $v1, $v1, 0x7BB8
    ctx->pc = 0x1f322cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31672));
    // 0x1f3230: 0x24427b80  addiu       $v0, $v0, 0x7B80
    ctx->pc = 0x1f3230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31616));
    // 0x1f3234: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1f3234u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f3238: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1f3238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f323c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f323cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f3240: 0x32082  srl         $a0, $v1, 2
    ctx->pc = 0x1f3240u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x1f3244: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1F3244u;
    SET_GPR_U32(ctx, 31, 0x1F324Cu);
    ctx->pc = 0x1F3248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3244u;
    // 0x1f3248: 0xac442a00  sw          $a0, 0x2A00($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 10752), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1F3244u, 0x1F324Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F324Cu;
label_1f324c:
    // 0x1f324c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f324cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f3250: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f3250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3254: 0xc07cc9c  jal         func_1F3270
    ctx->pc = 0x1F3254u;
    SET_GPR_U32(ctx, 31, 0x1F325Cu);
    ctx->pc = 0x1F3258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3254u;
    // 0x1f3258: 0xac622a04  sw          $v0, 0x2A04($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 10756), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3270u, 0x1F3254u, 0x1F325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F325Cu;
label_1f325c:
    // 0x1f325c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f325cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f3260: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f3260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3264: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3264u;
        // 0x1f3268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F326Cu;
    // 0x1f326c: 0x0  nop
    ctx->pc = 0x1f326cu;
    // NOP
    ctx->pc = 0x1f3270u;
}
