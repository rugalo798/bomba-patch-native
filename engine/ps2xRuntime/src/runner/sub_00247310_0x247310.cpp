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

// Function: sub_00247310
// Address: 0x247310 - 0x247360
void sub_00247310_0x247310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247310_0x247310");
#endif

    ctx->pc = 0x247310u;

    // 0x247310: 0x2ca10080  sltiu       $at, $a1, 0x80
    ctx->pc = 0x247310u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x247314: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x247314u;
    {
        const bool branch_taken_0x247314 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x247314) {
            ctx->pc = 0x247320u;
            goto label_247320;
        }
    }
    ctx->pc = 0x24731Cu;
    // 0x24731c: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x24731cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_247320:
    // 0x247320: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x247320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x247324: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x247324u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x247328: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x247328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x24732c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x24732cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x247330: 0x622025  or          $a0, $v1, $v0
    ctx->pc = 0x247330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x247334: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x247334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247338: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x247338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x24733c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x24733cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x247340: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x247340u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247344: 0x3c022200  lui         $v0, 0x2200
    ctx->pc = 0x247344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8704 << 16));
    // 0x247348: 0x832825  or          $a1, $a0, $v1
    ctx->pc = 0x247348u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x24734c: 0x8091520  j           func_245480
    ctx->pc = 0x24734Cu;
    ctx->pc = 0x247350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24734Cu;
    // 0x247350: 0x34440009  ori         $a0, $v0, 0x9 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    ctx->in_delay_slot = false;
    ctx->pc = 0x245480u;
    sub_00245480_0x245480(rdram, ctx, runtime); return;
    ctx->pc = 0x247354u;
    // 0x247354: 0x0  nop
    ctx->pc = 0x247354u;
    // NOP
    // 0x247358: 0x0  nop
    ctx->pc = 0x247358u;
    // NOP
    // 0x24735c: 0x0  nop
    ctx->pc = 0x24735cu;
    // NOP
    ctx->pc = 0x247360u;
}
