#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D1CD8
// Address: 0x8d1cd8 - 0x8d1e98
void title_sub_008D1CD8_0x8d1cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D1CD8_0x8d1cd8");
#endif

    switch (ctx->pc) {
        case 0x8d1d48u: goto label_8d1d48;
        case 0x8d1d78u: goto label_8d1d78;
        case 0x8d1d94u: goto label_8d1d94;
        case 0x8d1d9cu: goto label_8d1d9c;
        case 0x8d1de4u: goto label_8d1de4;
        case 0x8d1e0cu: goto label_8d1e0c;
        case 0x8d1e18u: goto label_8d1e18;
        case 0x8d1e48u: goto label_8d1e48;
        case 0x8d1e50u: goto label_8d1e50;
        case 0x8d1e74u: goto label_8d1e74;
        case 0x8d1e80u: goto label_8d1e80;
        default: break;
    }

    ctx->pc = 0x8d1cd8u;

    // 0x8d1cd8: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x8d1cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x8d1cdc: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x8d1cdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x8d1ce0: 0xc7001a  div         $zero, $a2, $a3
    ctx->pc = 0x8d1ce0u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x8d1ce4: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x8d1ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x8d1ce8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x8d1ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x8d1cec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x8d1cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1cf0: 0x3442fc00  ori         $v0, $v0, 0xFC00
    ctx->pc = 0x8d1cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64512);
    // 0x8d1cf4: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x8d1cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x8d1cf8: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x8d1cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x8d1cfc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8d1cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8d1d00: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x8d1d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x8d1d04: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x8d1d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x8d1d08: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x8d1d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x8d1d0c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x8d1d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x8d1d10: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8D1D10u;
    {
        const bool branch_taken_0x8d1d10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x8d1d10) {
            ctx->pc = 0x8D1D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D1D10u;
            // 0x8d1d14: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D1D18u;
            goto label_8d1d18;
        }
    }
    ctx->pc = 0x8D1D18u;
label_8d1d18:
    // 0x8d1d18: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d1d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1d1c: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x8d1d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x8d1d20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8d1d20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1d24: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x8d1d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x8d1d28: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x8d1d28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x8d1d2c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x8d1d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x8d1d30: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x8d1d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x8d1d34: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x8d1d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x8d1d38: 0x4012  mflo        $t0
    ctx->pc = 0x8d1d38u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x8d1d3c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x8d1d3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x8d1d40: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x8d1d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x8d1d44: 0x0  nop
    ctx->pc = 0x8d1d44u;
    // NOP
label_8d1d48:
    // 0x8d1d48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d1d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d1d4c: 0x0  nop
    ctx->pc = 0x8d1d4cu;
    // NOP
    // 0x8d1d50: 0x0  nop
    ctx->pc = 0x8d1d50u;
    // NOP
    // 0x8d1d54: 0x0  nop
    ctx->pc = 0x8d1d54u;
    // NOP
    // 0x8d1d58: 0x0  nop
    ctx->pc = 0x8d1d58u;
    // NOP
    // 0x8d1d5c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D1D5Cu;
    {
        const bool branch_taken_0x8d1d5c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d1d5c) {
            ctx->pc = 0x8D1D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d1d48;
        }
    }
    ctx->pc = 0x8D1D64u;
    // 0x8d1d64: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8d1d64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8d1d68: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x8d1d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d1d6c: 0x24a52370  addiu       $a1, $a1, 0x2370
    ctx->pc = 0x8d1d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9072));
    // 0x8d1d70: 0xc041420  jal         func_105080
    ctx->pc = 0x8D1D70u;
    SET_GPR_U32(ctx, 31, 0x8D1D78u);
    ctx->pc = 0x8D1D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1D70u;
    // 0x8d1d74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105080u, 0x8D1D70u, 0x8D1D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1D78u;
label_8d1d78:
    // 0x8d1d78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x8d1d78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1d7c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x8d1d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8d1d80: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d1d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1d84: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x8d1d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d1d88: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x8d1d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x8d1d8c: 0xc0417de  jal         func_105F78
    ctx->pc = 0x8D1D8Cu;
    SET_GPR_U32(ctx, 31, 0x8D1D94u);
    ctx->pc = 0x8D1D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1D8Cu;
    // 0x8d1d90: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105F78u, 0x8D1D8Cu, 0x8D1D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1D94u;
label_8d1d94:
    // 0x8d1d94: 0xc043d08  jal         func_10F420
    ctx->pc = 0x8D1D94u;
    SET_GPR_U32(ctx, 31, 0x8D1D9Cu);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x8D1D94u, 0x8D1D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1D9Cu;
label_8d1d9c:
    // 0x8d1d9c: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x8d1d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x8d1da0: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d1da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1da4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8d1da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8d1da8: 0x3484b010  ori         $a0, $a0, 0xB010
    ctx->pc = 0x8d1da8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45072);
    // 0x8d1dac: 0x2031824  and         $v1, $s0, $v1
    ctx->pc = 0x8d1dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x8d1db0: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x8d1db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1db4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x8d1db4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x8d1db8: 0x34a5b020  ori         $a1, $a1, 0xB020
    ctx->pc = 0x8d1db8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45088);
    // 0x8d1dbc: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x8d1dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x8d1dc0: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x8d1dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1dc4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x8d1dc4u;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 3));
    // 0x8d1dc8: 0x3484b000  ori         $a0, $a0, 0xB000
    ctx->pc = 0x8d1dc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45056);
    // 0x8d1dcc: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x8d1dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8d1dd0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x8d1dd0u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 3));
    // 0x8d1dd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D1DD4u;
    {
        const bool branch_taken_0x8d1dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1DD4u;
        // 0x8d1dd8: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1dd4) {
            ctx->pc = 0x8D1DE8u;
            goto label_8d1de8;
        }
    }
    ctx->pc = 0x8D1DDCu;
    // 0x8d1ddc: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x8D1DDCu;
    SET_GPR_U32(ctx, 31, 0x8D1DE4u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x8D1DDCu, 0x8D1DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1DE4u;
label_8d1de4:
    // 0x8d1de4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8d1de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_8d1de8:
    // 0x8d1de8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x8d1de8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x8d1dec: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8d1decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8d1df0: 0x346303ff  ori         $v1, $v1, 0x3FF
    ctx->pc = 0x8d1df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1023);
    // 0x8d1df4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8d1df4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x8d1df8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x8d1df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8d1dfc: 0x8e240868  lw          $a0, 0x868($s1)
    ctx->pc = 0x8d1dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    // 0x8d1e00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x8d1e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1e04: 0xc23436c  jal         func_8D0DB0
    ctx->pc = 0x8D1E04u;
    SET_GPR_U32(ctx, 31, 0x8D1E0Cu);
    ctx->pc = 0x8D1E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1E04u;
    // 0x8d1e08: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0DB0u, 0x8D1E04u, 0x8D1E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1E0Cu;
label_8d1e0c:
    // 0x8d1e0c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x8d1e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x8d1e10: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x8d1e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8d1e14: 0x0  nop
    ctx->pc = 0x8d1e14u;
    // NOP
label_8d1e18:
    // 0x8d1e18: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x8d1e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8d1e1c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x8d1e1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8d1e20: 0x0  nop
    ctx->pc = 0x8d1e20u;
    // NOP
    // 0x8d1e24: 0x0  nop
    ctx->pc = 0x8d1e24u;
    // NOP
    // 0x8d1e28: 0x0  nop
    ctx->pc = 0x8d1e28u;
    // NOP
    // 0x8d1e2c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D1E2Cu;
    {
        const bool branch_taken_0x8d1e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8d1e2c) {
            ctx->pc = 0x8D1E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d1e18;
        }
    }
    ctx->pc = 0x8D1E34u;
    // 0x8d1e34: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D1E34u;
    {
        const bool branch_taken_0x8d1e34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1E34u;
        // 0x8d1e38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1e34) {
            ctx->pc = 0x8D1E48u;
            goto label_8d1e48;
        }
    }
    ctx->pc = 0x8D1E3Cu;
    // 0x8d1e3c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8d1e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8d1e40: 0xc235540  jal         func_8D5500
    ctx->pc = 0x8D1E40u;
    SET_GPR_U32(ctx, 31, 0x8D1E48u);
    ctx->pc = 0x8D1E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1E40u;
    // 0x8d1e44: 0x24a56758  addiu       $a1, $a1, 0x6758 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5500u, 0x8D1E40u, 0x8D1E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1E48u;
label_8d1e48:
    // 0x8d1e48: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8d1e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8d1e4c: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x8d1e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
label_8d1e50:
    // 0x8d1e50: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x8d1e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8d1e54: 0x0  nop
    ctx->pc = 0x8d1e54u;
    // NOP
    // 0x8d1e58: 0x0  nop
    ctx->pc = 0x8d1e58u;
    // NOP
    // 0x8d1e5c: 0x0  nop
    ctx->pc = 0x8d1e5cu;
    // NOP
    // 0x8d1e60: 0x0  nop
    ctx->pc = 0x8d1e60u;
    // NOP
    // 0x8d1e64: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8D1E64u;
    {
        const bool branch_taken_0x8d1e64 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x8d1e64) {
            ctx->pc = 0x8D1E50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8d1e50;
        }
    }
    ctx->pc = 0x8D1E6Cu;
    // 0x8d1e6c: 0xc0417c4  jal         func_105F10
    ctx->pc = 0x8D1E6Cu;
    SET_GPR_U32(ctx, 31, 0x8D1E74u);
    ctx->pc = 0x8D1E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1E6Cu;
    // 0x8d1e70: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105F10u, 0x8D1E6Cu, 0x8D1E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1E74u;
label_8d1e74:
    // 0x8d1e74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x8d1e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1e78: 0xc041424  jal         func_105090
    ctx->pc = 0x8D1E78u;
    SET_GPR_U32(ctx, 31, 0x8D1E80u);
    ctx->pc = 0x8D1E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1E78u;
    // 0x8d1e7c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105090u, 0x8D1E78u, 0x8D1E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1E80u;
label_8d1e80:
    // 0x8d1e80: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x8d1e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8d1e84: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x8d1e84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8d1e88: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x8d1e88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8d1e8c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x8d1e8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8d1e90: 0x3e00008  jr          $ra
    ctx->pc = 0x8D1E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D1E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1E90u;
        // 0x8d1e94: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D1E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D1E98u;
}
