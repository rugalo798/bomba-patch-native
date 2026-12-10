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

// Function: sub_00283CD0
// Address: 0x283cd0 - 0x284300
void sub_00283CD0_0x283cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00283CD0_0x283cd0");
#endif

    switch (ctx->pc) {
        case 0x283d18u: goto label_283d18;
        case 0x283db8u: goto label_283db8;
        case 0x283dc8u: goto label_283dc8;
        case 0x283de8u: goto label_283de8;
        case 0x283e28u: goto label_283e28;
        case 0x283e34u: goto label_283e34;
        case 0x283e8cu: goto label_283e8c;
        case 0x283e94u: goto label_283e94;
        case 0x283ea0u: goto label_283ea0;
        case 0x283ed4u: goto label_283ed4;
        case 0x283edcu: goto label_283edc;
        case 0x283eecu: goto label_283eec;
        case 0x283fc0u: goto label_283fc0;
        case 0x28401cu: goto label_28401c;
        case 0x284080u: goto label_284080;
        case 0x2840bcu: goto label_2840bc;
        case 0x2840e0u: goto label_2840e0;
        case 0x2840e8u: goto label_2840e8;
        case 0x28411cu: goto label_28411c;
        case 0x284168u: goto label_284168;
        case 0x2841a4u: goto label_2841a4;
        case 0x2841c8u: goto label_2841c8;
        case 0x2841d0u: goto label_2841d0;
        case 0x284204u: goto label_284204;
        case 0x284240u: goto label_284240;
        case 0x284248u: goto label_284248;
        case 0x284284u: goto label_284284;
        case 0x2842a8u: goto label_2842a8;
        case 0x2842b0u: goto label_2842b0;
        case 0x2842e4u: goto label_2842e4;
        default: break;
    }

    ctx->pc = 0x283cd0u;

label_283cd0:
    // 0x283cd0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x283cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x283cd4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x283cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x283cd8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x283cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x283cdc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x283cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x283ce0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x283ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x283ce4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x283ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x283ce8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x283ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x283cec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x283cecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283cf0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x283cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x283cf4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x283cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x283cf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x283cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x283cfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x283cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x283d00: 0xa3a60107  sb          $a2, 0x107($sp)
    ctx->pc = 0x283d00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 263), (uint8_t)GPR_U32(ctx, 6));
    // 0x283d04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x283d04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283d08: 0x93a40107  lbu         $a0, 0x107($sp)
    ctx->pc = 0x283d08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 263)));
    // 0x283d0c: 0xafa700f0  sw          $a3, 0xF0($sp)
    ctx->pc = 0x283d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 7));
    // 0x283d10: 0xc0a208c  jal         func_288230
    ctx->pc = 0x283D10u;
    SET_GPR_U32(ctx, 31, 0x283D18u);
    ctx->pc = 0x283D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283D10u;
    // 0x283d14: 0xafa800ec  sw          $t0, 0xEC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x283D10u, 0x283D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283D18u;
label_283d18:
    // 0x283d18: 0x12a0006e  beqz        $s5, . + 4 + (0x6E << 2)
    ctx->pc = 0x283D18u;
    {
        const bool branch_taken_0x283d18 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x283D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283D18u;
        // 0x283d1c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x283d18) {
            ctx->pc = 0x283ED4u;
            goto label_283ed4;
        }
    }
    ctx->pc = 0x283D20u;
    // 0x283d20: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x283d20u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x283d24: 0xafa0010c  sw          $zero, 0x10C($sp)
    ctx->pc = 0x283d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
    // 0x283d28: 0x171040  sll         $v0, $s7, 1
    ctx->pc = 0x283d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x283d2c: 0x3c16003c  lui         $s6, 0x3C
    ctx->pc = 0x283d2cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)60 << 16));
    // 0x283d30: 0x571821  addu        $v1, $v0, $s7
    ctx->pc = 0x283d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x283d34: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x283d34u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x283d38: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x283d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x283d3c: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x283d3cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x283d40: 0x2442ab80  addiu       $v0, $v0, -0x5480
    ctx->pc = 0x283d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945664));
    // 0x283d44: 0xa3a00108  sb          $zero, 0x108($sp)
    ctx->pc = 0x283d44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 264), (uint8_t)GPR_U32(ctx, 0));
    // 0x283d48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x283d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x283d4c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x283d4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283d50: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x283d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x283d54: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x283d54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283d58: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x283d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x283d5c: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x283d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x283d60: 0x571821  addu        $v1, $v0, $s7
    ctx->pc = 0x283d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x283d64: 0x26d6aa70  addiu       $s6, $s6, -0x5590
    ctx->pc = 0x283d64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294945392));
    // 0x283d68: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x283d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x283d6c: 0x27b00108  addiu       $s0, $sp, 0x108
    ctx->pc = 0x283d6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x283d70: 0x2442abb0  addiu       $v0, $v0, -0x5450
    ctx->pc = 0x283d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945712));
    // 0x283d74: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x283d74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x283d78: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x283d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x283d7c: 0x2442ac00  addiu       $v0, $v0, -0x5400
    ctx->pc = 0x283d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945792));
    // 0x283d80: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x283d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x283d84: 0x93a20107  lbu         $v0, 0x107($sp)
    ctx->pc = 0x283d84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 263)));
    // 0x283d88: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x283d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x283d8c: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x283d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283d90: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x283d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x283d94: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x283d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x283d98: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x283d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x283d9c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x283d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x283da0: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x283da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x283da4: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x283da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x283da8: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x283da8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x283dac: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x283dacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283db0: 0xa3a30109  sb          $v1, 0x109($sp)
    ctx->pc = 0x283db0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 265), (uint8_t)GPR_U32(ctx, 3));
    // 0x283db4: 0xa3a2010a  sb          $v0, 0x10A($sp)
    ctx->pc = 0x283db4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 266), (uint8_t)GPR_U32(ctx, 2));
label_283db8:
    // 0x283db8: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x283db8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x283dbc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x283dbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283dc0: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x283dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x283dc4: 0x62f021  addu        $fp, $v1, $v0
    ctx->pc = 0x283dc4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_283dc8:
    // 0x283dc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x283dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283dcc: 0x2221804  sllv        $v1, $v0, $s1
    ctx->pc = 0x283dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x283dd0: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x283dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x283dd4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x283dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x283dd8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x283dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x283ddc: 0x5440003f  bnel        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x283DDCu;
    {
        const bool branch_taken_0x283ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283ddc) {
            ctx->pc = 0x283DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x283DDCu;
            // 0x283de0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x283EDCu;
            goto label_283edc;
        }
    }
    ctx->pc = 0x283DE4u;
    // 0x283de4: 0x0  nop
    ctx->pc = 0x283de4u;
    // NOP
label_283de8:
    // 0x283de8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x283de8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x283dec: 0x2a220019  slti        $v0, $s1, 0x19
    ctx->pc = 0x283decu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x283df0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x283DF0u;
    {
        const bool branch_taken_0x283df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x283df0) {
            ctx->pc = 0x283DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283dc8;
        }
    }
    ctx->pc = 0x283DF8u;
    // 0x283df8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x283df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x283dfc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x283dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x283e00: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x283e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x283e04: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x283e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x283e08: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x283e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x283e0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x283e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x283e10: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x283e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x283e14: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x283e14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x283e18: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x283E18u;
    {
        const bool branch_taken_0x283e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x283E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283E18u;
        // 0x283e1c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283e18) {
            ctx->pc = 0x283DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283db8;
        }
    }
    ctx->pc = 0x283E20u;
    // 0x283e20: 0xc0a208c  jal         func_288230
    ctx->pc = 0x283E20u;
    SET_GPR_U32(ctx, 31, 0x283E28u);
    ctx->pc = 0x283E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283E20u;
    // 0x283e24: 0x93a40107  lbu         $a0, 0x107($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 263)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x283E20u, 0x283E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283E28u;
label_283e28:
    // 0x283e28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x283e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283e2c: 0xc0ad160  jal         func_2B4580
    ctx->pc = 0x283E2Cu;
    SET_GPR_U32(ctx, 31, 0x283E34u);
    ctx->pc = 0x283E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283E2Cu;
    // 0x283e30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4580u, 0x283E2Cu, 0x283E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283E34u;
label_283e34:
    // 0x283e34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x283e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x283e38: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x283e38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x283e3c: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x283E3Cu;
    {
        const bool branch_taken_0x283e3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x283e3c) {
            ctx->pc = 0x283E5Cu;
            goto label_283e5c;
        }
    }
    ctx->pc = 0x283E44u;
    // 0x283e44: 0x92a20021  lbu         $v0, 0x21($s5)
    ctx->pc = 0x283e44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 33)));
    // 0x283e48: 0x30430007  andi        $v1, $v0, 0x7
    ctx->pc = 0x283e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x283e4c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x283e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x283e50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x283e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x283e54: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x283e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x283e58: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x283e58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_283e5c:
    // 0x283e5c: 0x26630046  addiu       $v1, $s3, 0x46
    ctx->pc = 0x283e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 70));
    // 0x283e60: 0x10600065  beqz        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x283E60u;
    {
        const bool branch_taken_0x283e60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x283e60) {
            ctx->pc = 0x283FF8u;
            goto label_283ff8;
        }
    }
    ctx->pc = 0x283E68u;
    // 0x283e68: 0x141140  sll         $v0, $s4, 5
    ctx->pc = 0x283e68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x283e6c: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x283e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x283e70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x283e70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x283e74: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x283e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x283e78: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x283e78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x283e7c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x283e7cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x283e80: 0xa012  mflo        $s4
    ctx->pc = 0x283e80u;
    SET_GPR_U64(ctx, 20, ctx->lo);
    // 0x283e84: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x283E84u;
    {
        const bool branch_taken_0x283e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x283e84) {
            ctx->pc = 0x283FF8u;
            goto label_283ff8;
        }
    }
    ctx->pc = 0x283E8Cu;
label_283e8c:
    // 0x283e8c: 0xc0a208c  jal         func_288230
    ctx->pc = 0x283E8Cu;
    SET_GPR_U32(ctx, 31, 0x283E94u);
    ctx->pc = 0x283E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283E8Cu;
    // 0x283e90: 0x93a40107  lbu         $a0, 0x107($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 263)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x283E8Cu, 0x283E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283E94u;
label_283e94:
    // 0x283e94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x283e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283e98: 0xc0ad160  jal         func_2B4580
    ctx->pc = 0x283E98u;
    SET_GPR_U32(ctx, 31, 0x283EA0u);
    ctx->pc = 0x283E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283E98u;
    // 0x283e9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4580u, 0x283E98u, 0x283EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283EA0u;
label_283ea0:
    // 0x283ea0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x283ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x283ea4: 0x24420013  addiu       $v0, $v0, 0x13
    ctx->pc = 0x283ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
    // 0x283ea8: 0x2822018  mult        $a0, $s4, $v0
    ctx->pc = 0x283ea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x283eac: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x283eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x283eb0: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x283eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x283eb4: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x283eb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x283eb8: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x283eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x283ebc: 0x0  nop
    ctx->pc = 0x283ebcu;
    // NOP
    // 0x283ec0: 0x1010  mfhi        $v0
    ctx->pc = 0x283ec0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x283ec4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x283ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x283ec8: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x283ec8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x283ecc: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x283ECCu;
    {
        const bool branch_taken_0x283ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283ECCu;
        // 0x283ed0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283ecc) {
            ctx->pc = 0x28401Cu;
            goto label_28401c;
        }
    }
    ctx->pc = 0x283ED4u;
label_283ed4:
    // 0x283ed4: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x283ED4u;
    {
        const bool branch_taken_0x283ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283ED4u;
        // 0x283ed8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283ed4) {
            ctx->pc = 0x28401Cu;
            goto label_28401c;
        }
    }
    ctx->pc = 0x283EDCu;
label_283edc:
    // 0x283edc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x283edcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283ee0: 0x27a6010c  addiu       $a2, $sp, 0x10C
    ctx->pc = 0x283ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x283ee4: 0xc0ad510  jal         func_2B5440
    ctx->pc = 0x283EE4u;
    SET_GPR_U32(ctx, 31, 0x283EECu);
    ctx->pc = 0x283EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283EE4u;
    // 0x283ee8: 0xafa0010c  sw          $zero, 0x10C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5440u, 0x283EE4u, 0x283EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283EECu;
label_283eec:
    // 0x283eec: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x283eecu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x283ef0: 0x83c30000  lb          $v1, 0x0($fp)
    ctx->pc = 0x283ef0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x283ef4: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x283ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x283ef8: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x283ef8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x283efc: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x283efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x283f00: 0x34456667  ori         $a1, $v0, 0x6667
    ctx->pc = 0x283f00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x283f04: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x283f04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x283f08: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x283f08u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x283f0c: 0x0  nop
    ctx->pc = 0x283f0cu;
    // NOP
    // 0x283f10: 0x1810  mfhi        $v1
    ctx->pc = 0x283f10u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x283f14: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x283f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x283f18: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x283f18u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x283f1c: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x283f1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x283f20: 0x70461018  mult1       $v0, $v0, $a2
    ctx->pc = 0x283f20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x283f24: 0xa20018  mult        $zero, $a1, $v0
    ctx->pc = 0x283f24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x283f28: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x283f28u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x283f2c: 0x0  nop
    ctx->pc = 0x283f2cu;
    // NOP
    // 0x283f30: 0x1010  mfhi        $v0
    ctx->pc = 0x283f30u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x283f34: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x283f34u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x283f38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x283f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x283f3c: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x283f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x283f40: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x283f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x283f44: 0x2841005a  slti        $at, $v0, 0x5A
    ctx->pc = 0x283f44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x283f48: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x283F48u;
    {
        const bool branch_taken_0x283f48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x283f48) {
            ctx->pc = 0x283FB0u;
            goto label_283fb0;
        }
    }
    ctx->pc = 0x283F50u;
    // 0x283f50: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x283f50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x283f54: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x283f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x283f58: 0xa21823  subu        $v1, $a1, $v0
    ctx->pc = 0x283f58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x283f5c: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x283f5cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x283f60: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x283f60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x283f64: 0x3c02b60b  lui         $v0, 0xB60B
    ctx->pc = 0x283f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46603 << 16));
    // 0x283f68: 0x344260b7  ori         $v0, $v0, 0x60B7
    ctx->pc = 0x283f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24759);
    // 0x283f6c: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x283f6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x283f70: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x283f70u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x283f74: 0x0  nop
    ctx->pc = 0x283f74u;
    // NOP
    // 0x283f78: 0x1010  mfhi        $v0
    ctx->pc = 0x283f78u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x283f7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x283f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x283f80: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x283f80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x283f84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x283f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x283f88: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x283f88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x283f8c: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x283f8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x283f90: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x283f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x283f94: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x283f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x283f98: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x283f98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x283f9c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x283f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x283fa0: 0x0  nop
    ctx->pc = 0x283fa0u;
    // NOP
    // 0x283fa4: 0x1010  mfhi        $v0
    ctx->pc = 0x283fa4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x283fa8: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x283fa8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x283fac: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x283facu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_283fb0:
    // 0x283fb0: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x283fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x283fb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x283fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283fb8: 0xc0ad1ec  jal         func_2B47B0
    ctx->pc = 0x283FB8u;
    SET_GPR_U32(ctx, 31, 0x283FC0u);
    ctx->pc = 0x283FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283FB8u;
    // 0x283fbc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B47B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B47B0u, 0x283FB8u, 0x283FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283FC0u;
label_283fc0:
    // 0x283fc0: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x283fc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x283fc4: 0x3c0251eb  lui         $v0, 0x51EB
    ctx->pc = 0x283fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20971 << 16));
    // 0x283fc8: 0x3442851f  ori         $v0, $v0, 0x851F
    ctx->pc = 0x283fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34079);
    // 0x283fcc: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x283fccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x283fd0: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x283fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x283fd4: 0x0  nop
    ctx->pc = 0x283fd4u;
    // NOP
    // 0x283fd8: 0x1810  mfhi        $v1
    ctx->pc = 0x283fd8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x283fdc: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x283fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x283fe0: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x283fe0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x283fe4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x283fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x283fe8: 0x283a021  addu        $s4, $s4, $v1
    ctx->pc = 0x283fe8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x283fec: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x283FECu;
    {
        const bool branch_taken_0x283fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283FECu;
        // 0x283ff0: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283fec) {
            ctx->pc = 0x283DE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283de8;
        }
    }
    ctx->pc = 0x283FF4u;
    // 0x283ff4: 0x0  nop
    ctx->pc = 0x283ff4u;
    // NOP
label_283ff8:
    // 0x283ff8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x283ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x283ffc: 0x2442ab68  addiu       $v0, $v0, -0x5498
    ctx->pc = 0x283ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945640));
    // 0x284000: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x284000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x284004: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x284004u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x284008: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x284008u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x28400c: 0x1680ff9f  bnez        $s4, . + 4 + (-0x61 << 2)
    ctx->pc = 0x28400Cu;
    {
        const bool branch_taken_0x28400c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x28400c) {
            ctx->pc = 0x283E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283e8c;
        }
    }
    ctx->pc = 0x284014u;
    // 0x284014: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x284014u;
    {
        const bool branch_taken_0x284014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284014u;
        // 0x284018: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284014) {
            ctx->pc = 0x283E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_283e8c;
        }
    }
    ctx->pc = 0x28401Cu;
label_28401c:
    // 0x28401c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x28401cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x284020: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x284020u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x284024: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x284024u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x284028: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x284028u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28402c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x28402cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x284030: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x284030u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x284034: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x284034u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x284038: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x284038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28403c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28403cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x284040: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x284040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x284044: 0x3e00008  jr          $ra
    ctx->pc = 0x284044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284044u;
        // 0x284048: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28404Cu;
    // 0x28404c: 0x0  nop
    ctx->pc = 0x28404cu;
    // NOP
    // 0x284050: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x284050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x284054: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x284054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x284058: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x284058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x28405c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28405cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x284060: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x284060u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284064: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x284064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x284068: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x284068u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28406c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28406cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x284070: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x284070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284074: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x284074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284078: 0xc0a208c  jal         func_288230
    ctx->pc = 0x284078u;
    SET_GPR_U32(ctx, 31, 0x284080u);
    ctx->pc = 0x28407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284078u;
    // 0x28407c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x284078u, 0x284080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284080u;
label_284080:
    // 0x284080: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x284080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x284084: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x284084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x284088: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x284088u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x28408c: 0x2463ab10  addiu       $v1, $v1, -0x54F0
    ctx->pc = 0x28408cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945552));
    // 0x284090: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x284090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x284094: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x284094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x284098: 0x2442aa90  addiu       $v0, $v0, -0x5570
    ctx->pc = 0x284098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945424));
    // 0x28409c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x28409cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2840a0: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x2840a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2840a4: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x2840a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2840a8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2840a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2840ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2840acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2840b0: 0x2442aad0  addiu       $v0, $v0, -0x5530
    ctx->pc = 0x2840b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945488));
    // 0x2840b4: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x2840b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2840b8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2840b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2840bc:
    // 0x2840bc: 0x11240008  beq         $t1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2840BCu;
    {
        const bool branch_taken_0x2840bc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        if (branch_taken_0x2840bc) {
            ctx->pc = 0x2840E0u;
            goto label_2840e0;
        }
    }
    ctx->pc = 0x2840C4u;
    // 0x2840c4: 0x11230004  beq         $t1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2840C4u;
    {
        const bool branch_taken_0x2840c4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x2840c4) {
            ctx->pc = 0x2840D8u;
            goto label_2840d8;
        }
    }
    ctx->pc = 0x2840CCu;
    // 0x2840cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2840CCu;
    {
        const bool branch_taken_0x2840cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2840cc) {
            ctx->pc = 0x2840E8u;
            goto label_2840e8;
        }
    }
    ctx->pc = 0x2840D4u;
    // 0x2840d4: 0x0  nop
    ctx->pc = 0x2840d4u;
    // NOP
label_2840d8:
    // 0x2840d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2840D8u;
    {
        const bool branch_taken_0x2840d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2840DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2840D8u;
        // 0x2840dc: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2840d8) {
            ctx->pc = 0x2840F0u;
            goto label_2840f0;
        }
    }
    ctx->pc = 0x2840E0u;
label_2840e0:
    // 0x2840e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2840E0u;
    {
        const bool branch_taken_0x2840e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2840E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2840E0u;
        // 0x2840e4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2840e0) {
            ctx->pc = 0x2840F0u;
            goto label_2840f0;
        }
    }
    ctx->pc = 0x2840E8u;
label_2840e8:
    // 0x2840e8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2840e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2840ec: 0x0  nop
    ctx->pc = 0x2840ecu;
    // NOP
label_2840f0:
    // 0x2840f0: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x2840f0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x2840f4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2840f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2840f8: 0x29220003  slti        $v0, $t1, 0x3
    ctx->pc = 0x2840f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2840fc: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2840FCu;
    {
        const bool branch_taken_0x2840fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x284100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2840FCu;
        // 0x284100: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2840fc) {
            ctx->pc = 0x2840BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2840bc;
        }
    }
    ctx->pc = 0x284104u;
    // 0x284104: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x284104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284108: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x284108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28410c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28410cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284110: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x284110u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284114: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x284114u;
    SET_GPR_U32(ctx, 31, 0x28411Cu);
    ctx->pc = 0x284118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284114u;
    // 0x284118: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    goto label_283cd0;
    ctx->pc = 0x28411Cu;
label_28411c:
    // 0x28411c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x28411cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x284120: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x284120u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x284124: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x284124u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x284128: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x284128u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28412c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28412cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x284130: 0x3e00008  jr          $ra
    ctx->pc = 0x284130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284130u;
        // 0x284134: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284138u;
    // 0x284138: 0x0  nop
    ctx->pc = 0x284138u;
    // NOP
    // 0x28413c: 0x0  nop
    ctx->pc = 0x28413cu;
    // NOP
    // 0x284140: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x284140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x284144: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x284144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x284148: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x284148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x28414c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28414cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x284150: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x284150u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284154: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x284154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x284158: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x284158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28415c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x28415cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284160: 0xc0a208c  jal         func_288230
    ctx->pc = 0x284160u;
    SET_GPR_U32(ctx, 31, 0x284168u);
    ctx->pc = 0x284164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284160u;
    // 0x284164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x284160u, 0x284168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284168u;
label_284168:
    // 0x284168: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x284168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x28416c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x28416cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x284170: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x284170u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x284174: 0x2463ab10  addiu       $v1, $v1, -0x54F0
    ctx->pc = 0x284174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945552));
    // 0x284178: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x284178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x28417c: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x28417cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x284180: 0x2442aa90  addiu       $v0, $v0, -0x5570
    ctx->pc = 0x284180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945424));
    // 0x284184: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x284184u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284188: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x284188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x28418c: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x28418cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x284190: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x284190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x284194: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x284194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284198: 0x2442aad0  addiu       $v0, $v0, -0x5530
    ctx->pc = 0x284198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945488));
    // 0x28419c: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x28419cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2841a0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2841a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2841a4:
    // 0x2841a4: 0x11240008  beq         $t1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2841A4u;
    {
        const bool branch_taken_0x2841a4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        if (branch_taken_0x2841a4) {
            ctx->pc = 0x2841C8u;
            goto label_2841c8;
        }
    }
    ctx->pc = 0x2841ACu;
    // 0x2841ac: 0x11230004  beq         $t1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2841ACu;
    {
        const bool branch_taken_0x2841ac = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x2841ac) {
            ctx->pc = 0x2841C0u;
            goto label_2841c0;
        }
    }
    ctx->pc = 0x2841B4u;
    // 0x2841b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2841B4u;
    {
        const bool branch_taken_0x2841b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2841b4) {
            ctx->pc = 0x2841D0u;
            goto label_2841d0;
        }
    }
    ctx->pc = 0x2841BCu;
    // 0x2841bc: 0x0  nop
    ctx->pc = 0x2841bcu;
    // NOP
label_2841c0:
    // 0x2841c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2841C0u;
    {
        const bool branch_taken_0x2841c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2841C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2841C0u;
        // 0x2841c4: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2841c0) {
            ctx->pc = 0x2841D8u;
            goto label_2841d8;
        }
    }
    ctx->pc = 0x2841C8u;
label_2841c8:
    // 0x2841c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2841C8u;
    {
        const bool branch_taken_0x2841c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2841CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2841C8u;
        // 0x2841cc: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2841c8) {
            ctx->pc = 0x2841D8u;
            goto label_2841d8;
        }
    }
    ctx->pc = 0x2841D0u;
label_2841d0:
    // 0x2841d0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2841d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2841d4: 0x0  nop
    ctx->pc = 0x2841d4u;
    // NOP
label_2841d8:
    // 0x2841d8: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x2841d8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x2841dc: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2841dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2841e0: 0x29220003  slti        $v0, $t1, 0x3
    ctx->pc = 0x2841e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2841e4: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2841E4u;
    {
        const bool branch_taken_0x2841e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2841E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2841E4u;
        // 0x2841e8: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2841e4) {
            ctx->pc = 0x2841A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2841a4;
        }
    }
    ctx->pc = 0x2841ECu;
    // 0x2841ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2841ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2841f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2841f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2841f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2841f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2841f8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x2841f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2841fc: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x2841FCu;
    SET_GPR_U32(ctx, 31, 0x284204u);
    ctx->pc = 0x284200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2841FCu;
    // 0x284200: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    goto label_283cd0;
    ctx->pc = 0x284204u;
label_284204:
    // 0x284204: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x284204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x284208: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x284208u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28420c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28420cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x284210: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x284210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x284214: 0x3e00008  jr          $ra
    ctx->pc = 0x284214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284214u;
        // 0x284218: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28421Cu;
    // 0x28421c: 0x0  nop
    ctx->pc = 0x28421cu;
    // NOP
    // 0x284220: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x284220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x284224: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x284224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x284228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x284228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28422c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28422cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x284230: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x284230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284234: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x284234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284238: 0xc0ae0d0  jal         func_2B8340
    ctx->pc = 0x284238u;
    SET_GPR_U32(ctx, 31, 0x284240u);
    ctx->pc = 0x28423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284238u;
    // 0x28423c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8340u, 0x284238u, 0x284240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284240u;
label_284240:
    // 0x284240: 0xc0a208c  jal         func_288230
    ctx->pc = 0x284240u;
    SET_GPR_U32(ctx, 31, 0x284248u);
    ctx->pc = 0x284244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284240u;
    // 0x284244: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x284240u, 0x284248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284248u;
label_284248:
    // 0x284248: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x284248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x28424c: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x28424cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x284250: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x284250u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x284254: 0x2463ab10  addiu       $v1, $v1, -0x54F0
    ctx->pc = 0x284254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945552));
    // 0x284258: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x284258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x28425c: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x28425cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x284260: 0x2442aa90  addiu       $v0, $v0, -0x5570
    ctx->pc = 0x284260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945424));
    // 0x284264: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x284264u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284268: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x284268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x28426c: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x28426cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x284270: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x284270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x284274: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x284274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284278: 0x2442aad0  addiu       $v0, $v0, -0x5530
    ctx->pc = 0x284278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945488));
    // 0x28427c: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x28427cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x284280: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x284280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_284284:
    // 0x284284: 0x11240008  beq         $t1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x284284u;
    {
        const bool branch_taken_0x284284 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        if (branch_taken_0x284284) {
            ctx->pc = 0x2842A8u;
            goto label_2842a8;
        }
    }
    ctx->pc = 0x28428Cu;
    // 0x28428c: 0x11230004  beq         $t1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28428Cu;
    {
        const bool branch_taken_0x28428c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x28428c) {
            ctx->pc = 0x2842A0u;
            goto label_2842a0;
        }
    }
    ctx->pc = 0x284294u;
    // 0x284294: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x284294u;
    {
        const bool branch_taken_0x284294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x284294) {
            ctx->pc = 0x2842B0u;
            goto label_2842b0;
        }
    }
    ctx->pc = 0x28429Cu;
    // 0x28429c: 0x0  nop
    ctx->pc = 0x28429cu;
    // NOP
label_2842a0:
    // 0x2842a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2842A0u;
    {
        const bool branch_taken_0x2842a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2842A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2842A0u;
        // 0x2842a4: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2842a0) {
            ctx->pc = 0x2842B8u;
            goto label_2842b8;
        }
    }
    ctx->pc = 0x2842A8u;
label_2842a8:
    // 0x2842a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2842A8u;
    {
        const bool branch_taken_0x2842a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2842ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2842A8u;
        // 0x2842ac: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2842a8) {
            ctx->pc = 0x2842B8u;
            goto label_2842b8;
        }
    }
    ctx->pc = 0x2842B0u;
label_2842b0:
    // 0x2842b0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2842b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2842b4: 0x0  nop
    ctx->pc = 0x2842b4u;
    // NOP
label_2842b8:
    // 0x2842b8: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x2842b8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x2842bc: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2842bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2842c0: 0x29220003  slti        $v0, $t1, 0x3
    ctx->pc = 0x2842c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2842c4: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2842C4u;
    {
        const bool branch_taken_0x2842c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2842C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2842C4u;
        // 0x2842c8: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2842c4) {
            ctx->pc = 0x284284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_284284;
        }
    }
    ctx->pc = 0x2842CCu;
    // 0x2842cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2842ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2842d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2842d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2842d4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2842d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2842d8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x2842d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2842dc: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x2842DCu;
    SET_GPR_U32(ctx, 31, 0x2842E4u);
    ctx->pc = 0x2842E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2842DCu;
    // 0x2842e0: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    goto label_283cd0;
    ctx->pc = 0x2842E4u;
label_2842e4:
    // 0x2842e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2842e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2842e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2842e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2842ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2842ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2842f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2842F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2842F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2842F0u;
        // 0x2842f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2842F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2842F8u;
    // 0x2842f8: 0x0  nop
    ctx->pc = 0x2842f8u;
    // NOP
    // 0x2842fc: 0x0  nop
    ctx->pc = 0x2842fcu;
    // NOP
    ctx->pc = 0x284300u;
}
