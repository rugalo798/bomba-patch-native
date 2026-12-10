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

// Function: sub_0023C300
// Address: 0x23c300 - 0x23c360
void sub_0023C300_0x23c300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C300_0x23c300");
#endif

    switch (ctx->pc) {
        case 0x23c314u: goto label_23c314;
        default: break;
    }

    ctx->pc = 0x23c300u;

    // 0x23c300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c304: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23c304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23c308: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23c308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23c30c: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C30Cu;
    SET_GPR_U32(ctx, 31, 0x23C314u);
    ctx->pc = 0x23C310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C30Cu;
    // 0x23c310: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C30Cu, 0x23C314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C314u;
label_23c314:
    // 0x23c314: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C314u;
    {
        const bool branch_taken_0x23c314 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x23C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C314u;
        // 0x23c318: 0x101943  sra         $v1, $s0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c314) {
            ctx->pc = 0x23C324u;
            goto label_23c324;
        }
    }
    ctx->pc = 0x23C31Cu;
    // 0x23c31c: 0x2603001f  addiu       $v1, $s0, 0x1F
    ctx->pc = 0x23c31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 31));
    // 0x23c320: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x23c320u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_23c324:
    // 0x23c324: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x23c324u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23c328: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23c328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c32c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x23c32cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x23c330: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x23c330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x23c334: 0x2032023  subu        $a0, $s0, $v1
    ctx->pc = 0x23c334u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x23c338: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23c338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c33c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23c33cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c340: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23c340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c344: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x23c344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x23c348: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x23c348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x23c34c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x23c34cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23c350: 0x3e00008  jr          $ra
    ctx->pc = 0x23C350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C350u;
        // 0x23c354: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C358u;
    // 0x23c358: 0x0  nop
    ctx->pc = 0x23c358u;
    // NOP
    // 0x23c35c: 0x0  nop
    ctx->pc = 0x23c35cu;
    // NOP
    ctx->pc = 0x23c360u;
}
