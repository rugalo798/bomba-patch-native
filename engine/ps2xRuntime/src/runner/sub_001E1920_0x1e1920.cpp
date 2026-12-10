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

// Function: sub_001E1920
// Address: 0x1e1920 - 0x1e1980
void sub_001E1920_0x1e1920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1920_0x1e1920");
#endif

    switch (ctx->pc) {
        case 0x1e1954u: goto label_1e1954;
        default: break;
    }

    ctx->pc = 0x1e1920u;

    // 0x1e1920: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e1920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1924: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E1924u;
    {
        const bool branch_taken_0x1e1924 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e1924) {
            ctx->pc = 0x1E1954u;
            goto label_1e1954;
        }
    }
    ctx->pc = 0x1E192Cu;
    // 0x1e192c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E192Cu;
    {
        const bool branch_taken_0x1e192c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e192c) {
            ctx->pc = 0x1E1938u;
            goto label_1e1938;
        }
    }
    ctx->pc = 0x1E1934u;
    // 0x1e1934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e1938:
    // 0x1e1938: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e1938u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1e193c: 0x3c03001e  lui         $v1, 0x1E
    ctx->pc = 0x1e193cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)30 << 16));
    // 0x1e1940: 0x24a51a90  addiu       $a1, $a1, 0x1A90
    ctx->pc = 0x1e1940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6800));
    // 0x1e1944: 0x24631a20  addiu       $v1, $v1, 0x1A20
    ctx->pc = 0x1e1944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6688));
    // 0x1e1948: 0xaf859c70  sw          $a1, -0x6390($gp)
    ctx->pc = 0x1e1948u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941808), GPR_U32(ctx, 5));
    // 0x1e194c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E194Cu;
    {
        const bool branch_taken_0x1e194c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E194Cu;
        // 0x1e1950: 0xaf839c74  sw          $v1, -0x638C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941812), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e194c) {
            ctx->pc = 0x1E196Cu;
            goto label_1e196c;
        }
    }
    ctx->pc = 0x1E1954u;
label_1e1954:
    // 0x1e1954: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e1954u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1e1958: 0x3c03001e  lui         $v1, 0x1E
    ctx->pc = 0x1e1958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)30 << 16));
    // 0x1e195c: 0x24a519e0  addiu       $a1, $a1, 0x19E0
    ctx->pc = 0x1e195cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6624));
    // 0x1e1960: 0x24631980  addiu       $v1, $v1, 0x1980
    ctx->pc = 0x1e1960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6528));
    // 0x1e1964: 0xaf859c70  sw          $a1, -0x6390($gp)
    ctx->pc = 0x1e1964u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941808), GPR_U32(ctx, 5));
    // 0x1e1968: 0xaf839c74  sw          $v1, -0x638C($gp)
    ctx->pc = 0x1e1968u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941812), GPR_U32(ctx, 3));
label_1e196c:
    // 0x1e196c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E196Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E196Cu;
        // 0x1e1970: 0xaf849c78  sw          $a0, -0x6388($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941816), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E196Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1974u;
    // 0x1e1974: 0x0  nop
    ctx->pc = 0x1e1974u;
    // NOP
    // 0x1e1978: 0x0  nop
    ctx->pc = 0x1e1978u;
    // NOP
    // 0x1e197c: 0x0  nop
    ctx->pc = 0x1e197cu;
    // NOP
    ctx->pc = 0x1e1980u;
}
