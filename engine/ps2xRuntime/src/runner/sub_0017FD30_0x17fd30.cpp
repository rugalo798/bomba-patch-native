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

// Function: sub_0017FD30
// Address: 0x17fd30 - 0x17fd80
void sub_0017FD30_0x17fd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FD30_0x17fd30");
#endif

    switch (ctx->pc) {
        case 0x17fd5cu: goto label_17fd5c;
        case 0x17fd64u: goto label_17fd64;
        default: break;
    }

    ctx->pc = 0x17fd30u;

    // 0x17fd30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17fd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17fd34: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fd34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fd38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17fd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17fd3c: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x17fd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fd40: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x17FD40u;
    {
        const bool branch_taken_0x17fd40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fd40) {
            ctx->pc = 0x17FD70u;
            goto label_17fd70;
        }
    }
    ctx->pc = 0x17FD48u;
    // 0x17fd48: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x17fd48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x17fd4c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17FD4Cu;
    {
        const bool branch_taken_0x17fd4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fd4c) {
            ctx->pc = 0x17FD5Cu;
            goto label_17fd5c;
        }
    }
    ctx->pc = 0x17FD54u;
    // 0x17fd54: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x17FD54u;
    {
        const bool branch_taken_0x17fd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FD54u;
        // 0x17fd58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fd54) {
            ctx->pc = 0x17FD74u;
            goto label_17fd74;
        }
    }
    ctx->pc = 0x17FD5Cu;
label_17fd5c:
    // 0x17fd5c: 0xc092eec  jal         func_24BBB0
    ctx->pc = 0x17FD5Cu;
    SET_GPR_U32(ctx, 31, 0x17FD64u);
    ctx->pc = 0x17FD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FD5Cu;
    // 0x17fd60: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BBB0u, 0x17FD5Cu, 0x17FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD64u;
label_17fd64:
    // 0x17fd64: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17fd64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17fd68: 0x8c63fa38  lw          $v1, -0x5C8($v1)
    ctx->pc = 0x17fd68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA38u));
    // 0x17fd6c: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x17fd6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
label_17fd70:
    // 0x17fd70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17fd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17fd74:
    // 0x17fd74: 0x3e00008  jr          $ra
    ctx->pc = 0x17FD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FD74u;
        // 0x17fd78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FD7Cu;
    // 0x17fd7c: 0x0  nop
    ctx->pc = 0x17fd7cu;
    // NOP
    ctx->pc = 0x17fd80u;
}
