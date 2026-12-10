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

// Function: sub_00159920
// Address: 0x159920 - 0x159960
void sub_00159920_0x159920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159920_0x159920");
#endif

    switch (ctx->pc) {
        case 0x159938u: goto label_159938;
        default: break;
    }

    ctx->pc = 0x159920u;

    // 0x159920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159924: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x159924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x159928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15992c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15992cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159930: 0x8055a16  j           func_156858
    ctx->pc = 0x159930u;
    ctx->pc = 0x159934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159930u;
    // 0x159934: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x159938u;
label_159938:
    // 0x159938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15993c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15993cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x159940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x159940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x159944: 0x2463d3d8  addiu       $v1, $v1, -0x2C28
    ctx->pc = 0x159944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955992));
    // 0x159948: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x159948u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35D3D8u));
    // 0x15994c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15994cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159950: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x159950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x159954: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x159954u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x159958: 0x805895c  j           func_162570
    ctx->pc = 0x159958u;
    ctx->pc = 0x15995Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159958u;
    // 0x15995c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162570u;
    sub_00162570_0x162570(rdram, ctx, runtime); return;
    ctx->pc = 0x159960u;
}
