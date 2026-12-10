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

// Function: sub_001BD550
// Address: 0x1bd550 - 0x1bd590
void sub_001BD550_0x1bd550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD550_0x1bd550");
#endif

    ctx->pc = 0x1bd550u;

label_1bd550:
    // 0x1bd550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bd550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bd554: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bd554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bd558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bd558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bd55c: 0x24a5d268  addiu       $a1, $a1, -0x2D98
    ctx->pc = 0x1bd55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955624));
    // 0x1bd560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bd560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd564: 0x806f7b2  j           func_1BDEC8
    ctx->pc = 0x1BD564u;
    ctx->pc = 0x1BD568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD564u;
    // 0x1bd568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDEC8u, 0x1BD564u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BD56Cu;
    // 0x1bd56c: 0x0  nop
    ctx->pc = 0x1bd56cu;
    // NOP
    // 0x1bd570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bd570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bd574: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1bd574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1bd578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bd578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bd57c: 0x8c44b1a8  lw          $a0, -0x4E58($v0)
    ctx->pc = 0x1bd57cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x37B1A8u));
    // 0x1bd580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bd580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd584: 0x806f554  j           func_1BD550
    ctx->pc = 0x1BD584u;
    ctx->pc = 0x1BD588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD584u;
    // 0x1bd588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD550u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1bd550;
    ctx->pc = 0x1BD58Cu;
    // 0x1bd58c: 0x0  nop
    ctx->pc = 0x1bd58cu;
    // NOP
    ctx->pc = 0x1bd590u;
}
