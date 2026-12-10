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

// Function: sub_00165248
// Address: 0x165248 - 0x165270
void sub_00165248_0x165248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165248_0x165248");
#endif

    ctx->pc = 0x165248u;

    // 0x165248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16524c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x16524cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x165250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x165250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x165254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x165254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165258: 0x24847408  addiu       $a0, $a0, 0x7408
    ctx->pc = 0x165258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29704));
    // 0x16525c: 0x240603c0  addiu       $a2, $zero, 0x3C0
    ctx->pc = 0x16525cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 960));
    // 0x165260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165264: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x165264u;
    ctx->pc = 0x165268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165264u;
    // 0x165268: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x16526Cu;
    // 0x16526c: 0x0  nop
    ctx->pc = 0x16526cu;
    // NOP
    ctx->pc = 0x165270u;
}
