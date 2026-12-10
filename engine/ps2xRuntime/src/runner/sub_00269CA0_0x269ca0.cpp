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

// Function: sub_00269CA0
// Address: 0x269ca0 - 0x269cb0
void sub_00269CA0_0x269ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269CA0_0x269ca0");
#endif

    ctx->pc = 0x269ca0u;

    // 0x269ca0: 0x90850011  lbu         $a1, 0x11($a0)
    ctx->pc = 0x269ca0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x269ca4: 0x809a72c  j           func_269CB0
    ctx->pc = 0x269CA4u;
    ctx->pc = 0x269CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269CA4u;
    // 0x269ca8: 0x90840012  lbu         $a0, 0x12($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269CB0u;
    sub_00269CB0_0x269cb0(rdram, ctx, runtime); return;
    ctx->pc = 0x269CACu;
    // 0x269cac: 0x0  nop
    ctx->pc = 0x269cacu;
    // NOP
    ctx->pc = 0x269cb0u;
}
