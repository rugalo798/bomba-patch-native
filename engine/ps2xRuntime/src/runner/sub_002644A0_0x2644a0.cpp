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

// Function: sub_002644A0
// Address: 0x2644a0 - 0x264510
void sub_002644A0_0x2644a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002644A0_0x2644a0");
#endif

    ctx->pc = 0x2644a0u;

    // 0x2644a0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2644a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2644a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2644a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2644a8: 0x90850012  lbu         $a1, 0x12($a0)
    ctx->pc = 0x2644a8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2644ac: 0x2442d2a0  addiu       $v0, $v0, -0x2D60
    ctx->pc = 0x2644acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955680));
    // 0x2644b0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2644b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2644b4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2644b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2644b8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2644b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2644bc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2644bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2644c0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2644c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2644c4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2644c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2644c8: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x2644c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2644cc: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x2644ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2644d0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2644d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2644d4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2644d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2644d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2644d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2644dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2644dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2644e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2644e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2644e4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2644e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2644e8: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x2644e8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
    // 0x2644ec: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x2644ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x2644f0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2644f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2644f4: 0xa0c20030  sb          $v0, 0x30($a2)
    ctx->pc = 0x2644f4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x2644f8: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x2644f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x2644fc: 0x90420062  lbu         $v0, 0x62($v0)
    ctx->pc = 0x2644fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 98)));
    // 0x264500: 0x8099144  j           func_264510
    ctx->pc = 0x264500u;
    ctx->pc = 0x264504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264500u;
    // 0x264504: 0xa0c201ff  sb          $v0, 0x1FF($a2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 6), 511), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264510u;
    sub_00264510_0x264510(rdram, ctx, runtime); return;
    ctx->pc = 0x264508u;
    // 0x264508: 0x0  nop
    ctx->pc = 0x264508u;
    // NOP
    // 0x26450c: 0x0  nop
    ctx->pc = 0x26450cu;
    // NOP
    ctx->pc = 0x264510u;
}
