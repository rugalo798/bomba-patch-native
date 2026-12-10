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

// Function: sub_00251C20
// Address: 0x251c20 - 0x252120
void sub_00251C20_0x251c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251C20_0x251c20");
#endif

    switch (ctx->pc) {
        case 0x251c78u: goto label_251c78;
        case 0x251c9cu: goto label_251c9c;
        case 0x251cd8u: goto label_251cd8;
        case 0x251ce4u: goto label_251ce4;
        case 0x251d10u: goto label_251d10;
        case 0x251d18u: goto label_251d18;
        case 0x251d24u: goto label_251d24;
        case 0x251d54u: goto label_251d54;
        case 0x251d60u: goto label_251d60;
        case 0x251d8cu: goto label_251d8c;
        case 0x251d94u: goto label_251d94;
        case 0x251de8u: goto label_251de8;
        case 0x251df8u: goto label_251df8;
        case 0x251e04u: goto label_251e04;
        case 0x251e30u: goto label_251e30;
        case 0x251e38u: goto label_251e38;
        case 0x251e44u: goto label_251e44;
        case 0x251e70u: goto label_251e70;
        case 0x251e78u: goto label_251e78;
        case 0x251e90u: goto label_251e90;
        case 0x251eb8u: goto label_251eb8;
        case 0x251ee0u: goto label_251ee0;
        case 0x251f10u: goto label_251f10;
        case 0x251f30u: goto label_251f30;
        case 0x251f50u: goto label_251f50;
        case 0x251f64u: goto label_251f64;
        case 0x251f70u: goto label_251f70;
        case 0x251f80u: goto label_251f80;
        case 0x251f88u: goto label_251f88;
        case 0x251f90u: goto label_251f90;
        case 0x251f98u: goto label_251f98;
        case 0x251fa0u: goto label_251fa0;
        case 0x251fa8u: goto label_251fa8;
        case 0x251fb0u: goto label_251fb0;
        case 0x251fb8u: goto label_251fb8;
        case 0x251fc0u: goto label_251fc0;
        case 0x251fc8u: goto label_251fc8;
        case 0x251fd0u: goto label_251fd0;
        case 0x251fd8u: goto label_251fd8;
        case 0x252004u: goto label_252004;
        case 0x25200cu: goto label_25200c;
        case 0x252014u: goto label_252014;
        case 0x25201cu: goto label_25201c;
        case 0x252024u: goto label_252024;
        case 0x25202cu: goto label_25202c;
        case 0x252034u: goto label_252034;
        case 0x25203cu: goto label_25203c;
        case 0x252044u: goto label_252044;
        case 0x25204cu: goto label_25204c;
        case 0x252054u: goto label_252054;
        case 0x25205cu: goto label_25205c;
        case 0x252064u: goto label_252064;
        case 0x25206cu: goto label_25206c;
        case 0x25209cu: goto label_25209c;
        case 0x2520a4u: goto label_2520a4;
        case 0x2520acu: goto label_2520ac;
        case 0x2520b4u: goto label_2520b4;
        case 0x2520bcu: goto label_2520bc;
        case 0x2520c4u: goto label_2520c4;
        case 0x2520ccu: goto label_2520cc;
        case 0x2520d4u: goto label_2520d4;
        case 0x2520dcu: goto label_2520dc;
        case 0x2520e4u: goto label_2520e4;
        case 0x2520ecu: goto label_2520ec;
        case 0x2520f4u: goto label_2520f4;
        case 0x2520fcu: goto label_2520fc;
        case 0x252104u: goto label_252104;
        case 0x25210cu: goto label_25210c;
        default: break;
    }

    ctx->pc = 0x251c20u;

    // 0x251c20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x251c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x251c24: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x251c24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x251c28: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x251c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x251c2c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x251c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x251c30: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x251c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x251c34: 0x2484c988  addiu       $a0, $a0, -0x3678
    ctx->pc = 0x251c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953352));
    // 0x251c38: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x251c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x251c3c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x251c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251c40: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x251c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x251c44: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x251c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x251c48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x251c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x251c4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x251c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x251c50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x251c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x251c54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x251c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x251c58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x251c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x251c5c: 0x8463c980  lh          $v1, -0x3680($v1)
    ctx->pc = 0x251c5cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C980u));
    // 0x251c60: 0x84930000  lh          $s3, 0x0($a0)
    ctx->pc = 0x251c60u;
    SET_GPR_S32(ctx, 19, (int16_t)FAST_READ16(0x56C988u));
    // 0x251c64: 0x73082a  slt         $at, $v1, $s3
    ctx->pc = 0x251c64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x251c68: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x251C68u;
    {
        const bool branch_taken_0x251c68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x251C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251C68u;
        // 0x251c6c: 0x24a5c980  addiu       $a1, $a1, -0x3680 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251c68) {
            ctx->pc = 0x251C78u;
            goto label_251c78;
        }
    }
    ctx->pc = 0x251C70u;
    // 0x251c70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x251C70u;
    {
        const bool branch_taken_0x251c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251C70u;
        // 0x251c74: 0x84a60000  lh          $a2, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251c70) {
            ctx->pc = 0x251C80u;
            goto label_251c80;
        }
    }
    ctx->pc = 0x251C78u;
label_251c78:
    // 0x251c78: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x251c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251c7c: 0x84b30000  lh          $s3, 0x0($a1)
    ctx->pc = 0x251c7cu;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_251c80:
    // 0x251c80: 0x84940002  lh          $s4, 0x2($a0)
    ctx->pc = 0x251c80u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x251c84: 0x84a30002  lh          $v1, 0x2($a1)
    ctx->pc = 0x251c84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x251c88: 0x74082a  slt         $at, $v1, $s4
    ctx->pc = 0x251c88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x251c8c: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x251C8Cu;
    {
        const bool branch_taken_0x251c8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251c8c) {
            ctx->pc = 0x251C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251C8Cu;
            // 0x251c90: 0x280b82d  daddu       $s7, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251C9Cu;
            goto label_251c9c;
        }
    }
    ctx->pc = 0x251C94u;
    // 0x251c94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x251C94u;
    {
        const bool branch_taken_0x251c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251C94u;
        // 0x251c98: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251c94) {
            ctx->pc = 0x251CA0u;
            goto label_251ca0;
        }
    }
    ctx->pc = 0x251C9Cu;
label_251c9c:
    // 0x251c9c: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x251c9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_251ca0:
    // 0x251ca0: 0x6943c  dsll32      $s2, $a2, 16
    ctx->pc = 0x251ca0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) << (32 + 16));
    // 0x251ca4: 0x13b43c  dsll32      $s6, $s3, 16
    ctx->pc = 0x251ca4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 19) << (32 + 16));
    // 0x251ca8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x251ca8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x251cac: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x251cacu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x251cb0: 0x2d2082a  slt         $at, $s6, $s2
    ctx->pc = 0x251cb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x251cb4: 0x1420002e  bnez        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x251CB4u;
    {
        const bool branch_taken_0x251cb4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x251CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CB4u;
        // 0x251cb8: 0x240a82d  daddu       $s5, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251cb4) {
            ctx->pc = 0x251D70u;
            goto label_251d70;
        }
    }
    ctx->pc = 0x251CBCu;
    // 0x251cbc: 0x178c3c  dsll32      $s1, $s7, 16
    ctx->pc = 0x251cbcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 23) << (32 + 16));
    // 0x251cc0: 0x14843c  dsll32      $s0, $s4, 16
    ctx->pc = 0x251cc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) << (32 + 16));
    // 0x251cc4: 0x2d2082a  slt         $at, $s6, $s2
    ctx->pc = 0x251cc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x251cc8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x251cc8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x251ccc: 0x14200028  bnez        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x251CCCu;
    {
        const bool branch_taken_0x251ccc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x251CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CCCu;
        // 0x251cd0: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251ccc) {
            ctx->pc = 0x251D70u;
            goto label_251d70;
        }
    }
    ctx->pc = 0x251CD4u;
    // 0x251cd4: 0x27be00ae  addiu       $fp, $sp, 0xAE
    ctx->pc = 0x251cd4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
label_251cd8:
    // 0x251cd8: 0x27a300ac  addiu       $v1, $sp, 0xAC
    ctx->pc = 0x251cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x251cdc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x251CDCu;
    {
        const bool branch_taken_0x251cdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CDCu;
        // 0x251ce0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251cdc) {
            ctx->pc = 0x251D00u;
            goto label_251d00;
        }
    }
    ctx->pc = 0x251CE4u;
label_251ce4:
    // 0x251ce4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x251ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x251ce8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x251ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251cec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x251cf0: 0x0  nop
    ctx->pc = 0x251cf0u;
    // NOP
    // 0x251cf4: 0x0  nop
    ctx->pc = 0x251cf4u;
    // NOP
    // 0x251cf8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x251CF8u;
    {
        const bool branch_taken_0x251cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251cf8) {
            ctx->pc = 0x251CE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251ce4;
        }
    }
    ctx->pc = 0x251D00u;
label_251d00:
    // 0x251d00: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x251d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x251d04: 0xa7b500ac  sh          $s5, 0xAC($sp)
    ctx->pc = 0x251d04u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 172), (uint16_t)GPR_U32(ctx, 21));
    // 0x251d08: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x251D08u;
    SET_GPR_U32(ctx, 31, 0x251D10u);
    ctx->pc = 0x251D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D08u;
    // 0x251d0c: 0xa7d10000  sh          $s1, 0x0($fp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x251D08u, 0x251D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D10u;
label_251d10:
    // 0x251d10: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x251D10u;
    {
        const bool branch_taken_0x251d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251d10) {
            ctx->pc = 0x251D94u;
            goto label_251d94;
        }
    }
    ctx->pc = 0x251D18u;
label_251d18:
    // 0x251d18: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x251d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x251d1c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x251D1Cu;
    {
        const bool branch_taken_0x251d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251D1Cu;
        // 0x251d20: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251d1c) {
            ctx->pc = 0x251D40u;
            goto label_251d40;
        }
    }
    ctx->pc = 0x251D24u;
label_251d24:
    // 0x251d24: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x251d24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x251d28: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x251d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251d2c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x251d30: 0x0  nop
    ctx->pc = 0x251d30u;
    // NOP
    // 0x251d34: 0x0  nop
    ctx->pc = 0x251d34u;
    // NOP
    // 0x251d38: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x251D38u;
    {
        const bool branch_taken_0x251d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251d38) {
            ctx->pc = 0x251D24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251d24;
        }
    }
    ctx->pc = 0x251D40u;
label_251d40:
    // 0x251d40: 0x27a200aa  addiu       $v0, $sp, 0xAA
    ctx->pc = 0x251d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
    // 0x251d44: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x251d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x251d48: 0xa4500000  sh          $s0, 0x0($v0)
    ctx->pc = 0x251d48u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x251d4c: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x251D4Cu;
    SET_GPR_U32(ctx, 31, 0x251D54u);
    ctx->pc = 0x251D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D4Cu;
    // 0x251d50: 0xa7b500a8  sh          $s5, 0xA8($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 168), (uint16_t)GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x251D4Cu, 0x251D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D54u;
label_251d54:
    // 0x251d54: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x251D54u;
    {
        const bool branch_taken_0x251d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251d54) {
            ctx->pc = 0x251DC0u;
            goto label_251dc0;
        }
    }
    ctx->pc = 0x251D5Cu;
    // 0x251d5c: 0x0  nop
    ctx->pc = 0x251d5cu;
    // NOP
label_251d60:
    // 0x251d60: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x251d60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x251d64: 0x2d5082a  slt         $at, $s6, $s5
    ctx->pc = 0x251d64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x251d68: 0x1020ffdb  beqz        $at, . + 4 + (-0x25 << 2)
    ctx->pc = 0x251D68u;
    {
        const bool branch_taken_0x251d68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251d68) {
            ctx->pc = 0x251CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251cd8;
        }
    }
    ctx->pc = 0x251D70u;
label_251d70:
    // 0x251d70: 0x178c3c  dsll32      $s1, $s7, 16
    ctx->pc = 0x251d70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 23) << (32 + 16));
    // 0x251d74: 0x14843c  dsll32      $s0, $s4, 16
    ctx->pc = 0x251d74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) << (32 + 16));
    // 0x251d78: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x251d78u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x251d7c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x251d7cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x251d80: 0x211082a  slt         $at, $s0, $s1
    ctx->pc = 0x251d80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x251d84: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x251D84u;
    {
        const bool branch_taken_0x251d84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251d84) {
            ctx->pc = 0x251DE8u;
            goto label_251de8;
        }
    }
    ctx->pc = 0x251D8Cu;
label_251d8c:
    // 0x251d8c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x251D8Cu;
    {
        const bool branch_taken_0x251d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251d8c) {
            ctx->pc = 0x251EE0u;
            goto label_251ee0;
        }
    }
    ctx->pc = 0x251D94u;
label_251d94:
    // 0x251d94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251d98: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x251d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251d9c: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x251d9cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251da0: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x251da0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x251da4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251da8: 0x8c42c994  lw          $v0, -0x366C($v0)
    ctx->pc = 0x251da8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C994u));
    // 0x251dac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251db0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x251db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x251db4: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x251DB4u;
    {
        const bool branch_taken_0x251db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251DB4u;
        // 0x251db8: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251db4) {
            ctx->pc = 0x251D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251d18;
        }
    }
    ctx->pc = 0x251DBCu;
    // 0x251dbc: 0x0  nop
    ctx->pc = 0x251dbcu;
    // NOP
label_251dc0:
    // 0x251dc0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x251dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251dc4: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x251dc4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251dc8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x251dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251dcc: 0x702018  mult        $a0, $v1, $s0
    ctx->pc = 0x251dccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x251dd0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x251dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251dd4: 0x8c63c994  lw          $v1, -0x366C($v1)
    ctx->pc = 0x251dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C994u));
    // 0x251dd8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x251dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x251ddc: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x251ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x251de0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x251DE0u;
    {
        const bool branch_taken_0x251de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251DE0u;
        // 0x251de4: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251de0) {
            ctx->pc = 0x251D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251d60;
        }
    }
    ctx->pc = 0x251DE8u;
label_251de8:
    // 0x251de8: 0x13a43c  dsll32      $s4, $s3, 16
    ctx->pc = 0x251de8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 19) << (32 + 16));
    // 0x251dec: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x251decu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x251df0: 0x27b500a6  addiu       $s5, $sp, 0xA6
    ctx->pc = 0x251df0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 166));
    // 0x251df4: 0x27b300a2  addiu       $s3, $sp, 0xA2
    ctx->pc = 0x251df4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 162));
label_251df8:
    // 0x251df8: 0x27a300a4  addiu       $v1, $sp, 0xA4
    ctx->pc = 0x251df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x251dfc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x251DFCu;
    {
        const bool branch_taken_0x251dfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251DFCu;
        // 0x251e00: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251dfc) {
            ctx->pc = 0x251E20u;
            goto label_251e20;
        }
    }
    ctx->pc = 0x251E04u;
label_251e04:
    // 0x251e04: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x251e04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x251e08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x251e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251e0c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x251e10: 0x0  nop
    ctx->pc = 0x251e10u;
    // NOP
    // 0x251e14: 0x0  nop
    ctx->pc = 0x251e14u;
    // NOP
    // 0x251e18: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x251E18u;
    {
        const bool branch_taken_0x251e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251e18) {
            ctx->pc = 0x251E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251e04;
        }
    }
    ctx->pc = 0x251E20u;
label_251e20:
    // 0x251e20: 0x27a400a4  addiu       $a0, $sp, 0xA4
    ctx->pc = 0x251e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x251e24: 0xa7b200a4  sh          $s2, 0xA4($sp)
    ctx->pc = 0x251e24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 164), (uint16_t)GPR_U32(ctx, 18));
    // 0x251e28: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x251E28u;
    SET_GPR_U32(ctx, 31, 0x251E30u);
    ctx->pc = 0x251E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E28u;
    // 0x251e2c: 0xa6b10000  sh          $s1, 0x0($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 0), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x251E28u, 0x251E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E30u;
label_251e30:
    // 0x251e30: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x251E30u;
    {
        const bool branch_taken_0x251e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251e30) {
            ctx->pc = 0x251E90u;
            goto label_251e90;
        }
    }
    ctx->pc = 0x251E38u;
label_251e38:
    // 0x251e38: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x251e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x251e3c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x251E3Cu;
    {
        const bool branch_taken_0x251e3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251E3Cu;
        // 0x251e40: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251e3c) {
            ctx->pc = 0x251E60u;
            goto label_251e60;
        }
    }
    ctx->pc = 0x251E44u;
label_251e44:
    // 0x251e44: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x251e44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x251e48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x251e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251e4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x251e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x251e50: 0x0  nop
    ctx->pc = 0x251e50u;
    // NOP
    // 0x251e54: 0x0  nop
    ctx->pc = 0x251e54u;
    // NOP
    // 0x251e58: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x251E58u;
    {
        const bool branch_taken_0x251e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251e58) {
            ctx->pc = 0x251E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251e44;
        }
    }
    ctx->pc = 0x251E60u;
label_251e60:
    // 0x251e60: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x251e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x251e64: 0xa7b400a0  sh          $s4, 0xA0($sp)
    ctx->pc = 0x251e64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 20));
    // 0x251e68: 0xc093cbc  jal         func_24F2F0
    ctx->pc = 0x251E68u;
    SET_GPR_U32(ctx, 31, 0x251E70u);
    ctx->pc = 0x251E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E68u;
    // 0x251e6c: 0xa6710000  sh          $s1, 0x0($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F2F0u, 0x251E68u, 0x251E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E70u;
label_251e70:
    // 0x251e70: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x251E70u;
    {
        const bool branch_taken_0x251e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251e70) {
            ctx->pc = 0x251EB8u;
            goto label_251eb8;
        }
    }
    ctx->pc = 0x251E78u;
label_251e78:
    // 0x251e78: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x251e78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x251e7c: 0x211082a  slt         $at, $s0, $s1
    ctx->pc = 0x251e7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x251e80: 0x1020ffdd  beqz        $at, . + 4 + (-0x23 << 2)
    ctx->pc = 0x251E80u;
    {
        const bool branch_taken_0x251e80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x251e80) {
            ctx->pc = 0x251DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251df8;
        }
    }
    ctx->pc = 0x251E88u;
    // 0x251e88: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x251E88u;
    {
        const bool branch_taken_0x251e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251e88) {
            ctx->pc = 0x251D8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251d8c;
        }
    }
    ctx->pc = 0x251E90u;
label_251e90:
    // 0x251e90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251e94: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x251e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251e98: 0x8c43c994  lw          $v1, -0x366C($v0)
    ctx->pc = 0x251e98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C994u));
    // 0x251e9c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251ea0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x251ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x251ea4: 0x8442c98c  lh          $v0, -0x3674($v0)
    ctx->pc = 0x251ea4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251ea8: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x251ea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x251eac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x251eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x251eb0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x251EB0u;
    {
        const bool branch_taken_0x251eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251EB0u;
        // 0x251eb4: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251eb0) {
            ctx->pc = 0x251E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251e38;
        }
    }
    ctx->pc = 0x251EB8u;
label_251eb8:
    // 0x251eb8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x251eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x251ebc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x251ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251ec0: 0x8c84c994  lw          $a0, -0x366C($a0)
    ctx->pc = 0x251ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56C994u));
    // 0x251ec4: 0x8463c98c  lh          $v1, -0x3674($v1)
    ctx->pc = 0x251ec4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56C98Cu));
    // 0x251ec8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x251ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x251ecc: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x251eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x251ed0: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x251ed0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x251ed4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x251ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x251ed8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x251ED8u;
    {
        const bool branch_taken_0x251ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251ED8u;
        // 0x251edc: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251ed8) {
            ctx->pc = 0x251E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_251e78;
        }
    }
    ctx->pc = 0x251EE0u;
label_251ee0:
    // 0x251ee0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x251ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x251ee4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x251ee4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x251ee8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x251ee8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x251eec: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x251eecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x251ef0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x251ef0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x251ef4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x251ef4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x251ef8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x251ef8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x251efc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x251efcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251f00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x251f00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251f04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x251f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251f08: 0x3e00008  jr          $ra
    ctx->pc = 0x251F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251F08u;
        // 0x251f0c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251F10u;
label_251f10:
    // 0x251f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x251f14: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x251f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x251f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x251f1c: 0x8c63c9b8  lw          $v1, -0x3648($v1)
    ctx->pc = 0x251f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56C9B8u));
    // 0x251f20: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x251F20u;
    {
        const bool branch_taken_0x251f20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x251f20) {
            ctx->pc = 0x251F30u;
            goto label_251f30;
        }
    }
    ctx->pc = 0x251F28u;
    // 0x251f28: 0xc094eb8  jal         func_253AE0
    ctx->pc = 0x251F28u;
    SET_GPR_U32(ctx, 31, 0x251F30u);
    ctx->pc = 0x253AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253AE0u, 0x251F28u, 0x251F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251F30u;
label_251f30:
    // 0x251f30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251f34: 0x3e00008  jr          $ra
    ctx->pc = 0x251F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251F34u;
        // 0x251f38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251F3Cu;
    // 0x251f3c: 0x0  nop
    ctx->pc = 0x251f3cu;
    // NOP
    // 0x251f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x251f44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x251f48: 0xc0949f4  jal         func_2527D0
    ctx->pc = 0x251F48u;
    SET_GPR_U32(ctx, 31, 0x251F50u);
    ctx->pc = 0x2527D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2527D0u, 0x251F48u, 0x251F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251F50u;
label_251f50:
    // 0x251f50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x251f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251f54: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251f58: 0xac45c9b8  sw          $a1, -0x3648($v0)
    ctx->pc = 0x251f58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x56C9B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56C9B8u, _value); } while (0);
    // 0x251f5c: 0xc094e84  jal         func_253A10
    ctx->pc = 0x251F5Cu;
    SET_GPR_U32(ctx, 31, 0x251F64u);
    ctx->pc = 0x251F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251F5Cu;
    // 0x251f60: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253A10u, 0x251F5Cu, 0x251F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251F64u;
label_251f64:
    // 0x251f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251f68: 0x3e00008  jr          $ra
    ctx->pc = 0x251F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251F68u;
        // 0x251f6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251F70u;
label_251f70:
    // 0x251f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x251f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x251f78: 0xc095194  jal         func_254650
    ctx->pc = 0x251F78u;
    SET_GPR_U32(ctx, 31, 0x251F80u);
    ctx->pc = 0x254650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254650u, 0x251F78u, 0x251F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251F80u;
label_251f80:
    // 0x251f80: 0xc095668  jal         func_2559A0
    ctx->pc = 0x251F80u;
    SET_GPR_U32(ctx, 31, 0x251F88u);
    ctx->pc = 0x2559A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2559A0u, 0x251F80u, 0x251F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251F88u;
label_251f88:
    // 0x251f88: 0xc094848  jal         func_252120
    ctx->pc = 0x251F88u;
    SET_GPR_U32(ctx, 31, 0x251F90u);
    ctx->pc = 0x252120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252120u, 0x251F88u, 0x251F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251F90u;
label_251f90:
    // 0x251f90: 0xc093728  jal         func_24DCA0
    ctx->pc = 0x251F90u;
    SET_GPR_U32(ctx, 31, 0x251F98u);
    ctx->pc = 0x24DCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DCA0u, 0x251F90u, 0x251F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251F98u;
label_251f98:
    // 0x251f98: 0xc093b88  jal         func_24EE20
    ctx->pc = 0x251F98u;
    SET_GPR_U32(ctx, 31, 0x251FA0u);
    ctx->pc = 0x24EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EE20u, 0x251F98u, 0x251FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251FA0u;
label_251fa0:
    // 0x251fa0: 0xc093df4  jal         func_24F7D0
    ctx->pc = 0x251FA0u;
    SET_GPR_U32(ctx, 31, 0x251FA8u);
    ctx->pc = 0x24F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F7D0u, 0x251FA0u, 0x251FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251FA8u;
label_251fa8:
    // 0x251fa8: 0xc0935c0  jal         func_24D700
    ctx->pc = 0x251FA8u;
    SET_GPR_U32(ctx, 31, 0x251FB0u);
    ctx->pc = 0x24D700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D700u, 0x251FA8u, 0x251FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251FB0u;
label_251fb0:
    // 0x251fb0: 0xc0948d4  jal         func_252350
    ctx->pc = 0x251FB0u;
    SET_GPR_U32(ctx, 31, 0x251FB8u);
    ctx->pc = 0x252350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252350u, 0x251FB0u, 0x251FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251FB8u;
label_251fb8:
    // 0x251fb8: 0xc094a20  jal         func_252880
    ctx->pc = 0x251FB8u;
    SET_GPR_U32(ctx, 31, 0x251FC0u);
    ctx->pc = 0x252880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252880u, 0x251FB8u, 0x251FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251FC0u;
label_251fc0:
    // 0x251fc0: 0xc095cd4  jal         func_257350
    ctx->pc = 0x251FC0u;
    SET_GPR_U32(ctx, 31, 0x251FC8u);
    ctx->pc = 0x257350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x257350u, 0x251FC0u, 0x251FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251FC8u;
label_251fc8:
    // 0x251fc8: 0xc094f2c  jal         func_253CB0
    ctx->pc = 0x251FC8u;
    SET_GPR_U32(ctx, 31, 0x251FD0u);
    ctx->pc = 0x253CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253CB0u, 0x251FC8u, 0x251FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251FD0u;
label_251fd0:
    // 0x251fd0: 0xc095320  jal         func_254C80
    ctx->pc = 0x251FD0u;
    SET_GPR_U32(ctx, 31, 0x251FD8u);
    ctx->pc = 0x254C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254C80u, 0x251FD0u, 0x251FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251FD8u;
label_251fd8:
    // 0x251fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x251FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251FDCu;
        // 0x251fe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251FE4u;
    // 0x251fe4: 0x0  nop
    ctx->pc = 0x251fe4u;
    // NOP
    // 0x251fe8: 0x0  nop
    ctx->pc = 0x251fe8u;
    // NOP
    // 0x251fec: 0x0  nop
    ctx->pc = 0x251fecu;
    // NOP
    // 0x251ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x251ff4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x251ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x251ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x251ffc: 0xc0953f0  jal         func_254FC0
    ctx->pc = 0x251FFCu;
    SET_GPR_U32(ctx, 31, 0x252004u);
    ctx->pc = 0x252000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251FFCu;
    // 0x252000: 0xac40c9b8  sw          $zero, -0x3648($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953400), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254FC0u, 0x251FFCu, 0x252004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252004u;
label_252004:
    // 0x252004: 0xc094f88  jal         func_253E20
    ctx->pc = 0x252004u;
    SET_GPR_U32(ctx, 31, 0x25200Cu);
    ctx->pc = 0x253E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253E20u, 0x252004u, 0x25200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25200Cu;
label_25200c:
    // 0x25200c: 0xc094950  jal         func_252540
    ctx->pc = 0x25200Cu;
    SET_GPR_U32(ctx, 31, 0x252014u);
    ctx->pc = 0x252540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252540u, 0x25200Cu, 0x252014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252014u;
label_252014:
    // 0x252014: 0xc0935e0  jal         func_24D780
    ctx->pc = 0x252014u;
    SET_GPR_U32(ctx, 31, 0x25201Cu);
    ctx->pc = 0x24D780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D780u, 0x252014u, 0x25201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25201Cu;
label_25201c:
    // 0x25201c: 0xc093e5c  jal         func_24F970
    ctx->pc = 0x25201Cu;
    SET_GPR_U32(ctx, 31, 0x252024u);
    ctx->pc = 0x24F970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F970u, 0x25201Cu, 0x252024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252024u;
label_252024:
    // 0x252024: 0xc093d88  jal         func_24F620
    ctx->pc = 0x252024u;
    SET_GPR_U32(ctx, 31, 0x25202Cu);
    ctx->pc = 0x24F620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F620u, 0x252024u, 0x25202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25202Cu;
label_25202c:
    // 0x25202c: 0xc093bb4  jal         func_24EED0
    ctx->pc = 0x25202Cu;
    SET_GPR_U32(ctx, 31, 0x252034u);
    ctx->pc = 0x24EED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EED0u, 0x25202Cu, 0x252034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252034u;
label_252034:
    // 0x252034: 0xc0937d8  jal         func_24DF60
    ctx->pc = 0x252034u;
    SET_GPR_U32(ctx, 31, 0x25203Cu);
    ctx->pc = 0x24DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DF60u, 0x252034u, 0x25203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25203Cu;
label_25203c:
    // 0x25203c: 0xc09488c  jal         func_252230
    ctx->pc = 0x25203Cu;
    SET_GPR_U32(ctx, 31, 0x252044u);
    ctx->pc = 0x252230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252230u, 0x25203Cu, 0x252044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252044u;
label_252044:
    // 0x252044: 0xc094a30  jal         func_2528C0
    ctx->pc = 0x252044u;
    SET_GPR_U32(ctx, 31, 0x25204Cu);
    ctx->pc = 0x2528C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2528C0u, 0x252044u, 0x25204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25204Cu;
label_25204c:
    // 0x25204c: 0xc095ce8  jal         func_2573A0
    ctx->pc = 0x25204Cu;
    SET_GPR_U32(ctx, 31, 0x252054u);
    ctx->pc = 0x2573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2573A0u, 0x25204Cu, 0x252054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252054u;
label_252054:
    // 0x252054: 0xc095680  jal         func_255A00
    ctx->pc = 0x252054u;
    SET_GPR_U32(ctx, 31, 0x25205Cu);
    ctx->pc = 0x255A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255A00u, 0x252054u, 0x25205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25205Cu;
label_25205c:
    // 0x25205c: 0xc0952c0  jal         func_254B00
    ctx->pc = 0x25205Cu;
    SET_GPR_U32(ctx, 31, 0x252064u);
    ctx->pc = 0x254B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254B00u, 0x25205Cu, 0x252064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252064u;
label_252064:
    // 0x252064: 0xc094edc  jal         func_253B70
    ctx->pc = 0x252064u;
    SET_GPR_U32(ctx, 31, 0x25206Cu);
    ctx->pc = 0x253B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253B70u, 0x252064u, 0x25206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25206Cu;
label_25206c:
    // 0x25206c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25206cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252070: 0x3e00008  jr          $ra
    ctx->pc = 0x252070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252070u;
        // 0x252074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252078u;
    // 0x252078: 0x0  nop
    ctx->pc = 0x252078u;
    // NOP
    // 0x25207c: 0x0  nop
    ctx->pc = 0x25207cu;
    // NOP
    // 0x252080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x252084: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x252084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x252088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25208c: 0x2484c9b8  addiu       $a0, $a0, -0x3648
    ctx->pc = 0x25208cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953400));
    // 0x252090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252094: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x252094u;
    SET_GPR_U32(ctx, 31, 0x25209Cu);
    ctx->pc = 0x252098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252094u;
    // 0x252098: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x252094u, 0x25209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25209Cu;
label_25209c:
    // 0x25209c: 0xc094ee4  jal         func_253B90
    ctx->pc = 0x25209Cu;
    SET_GPR_U32(ctx, 31, 0x2520A4u);
    ctx->pc = 0x253B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253B90u, 0x25209Cu, 0x2520A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520A4u;
label_2520a4:
    // 0x2520a4: 0xc0952fc  jal         func_254BF0
    ctx->pc = 0x2520A4u;
    SET_GPR_U32(ctx, 31, 0x2520ACu);
    ctx->pc = 0x254BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254BF0u, 0x2520A4u, 0x2520ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520ACu;
label_2520ac:
    // 0x2520ac: 0xc095688  jal         func_255A20
    ctx->pc = 0x2520ACu;
    SET_GPR_U32(ctx, 31, 0x2520B4u);
    ctx->pc = 0x255A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255A20u, 0x2520ACu, 0x2520B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520B4u;
label_2520b4:
    // 0x2520b4: 0xc09489c  jal         func_252270
    ctx->pc = 0x2520B4u;
    SET_GPR_U32(ctx, 31, 0x2520BCu);
    ctx->pc = 0x252270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252270u, 0x2520B4u, 0x2520BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520BCu;
label_2520bc:
    // 0x2520bc: 0xc0937e8  jal         func_24DFA0
    ctx->pc = 0x2520BCu;
    SET_GPR_U32(ctx, 31, 0x2520C4u);
    ctx->pc = 0x24DFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DFA0u, 0x2520BCu, 0x2520C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520C4u;
label_2520c4:
    // 0x2520c4: 0xc093bc0  jal         func_24EF00
    ctx->pc = 0x2520C4u;
    SET_GPR_U32(ctx, 31, 0x2520CCu);
    ctx->pc = 0x24EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EF00u, 0x2520C4u, 0x2520CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520CCu;
label_2520cc:
    // 0x2520cc: 0xc093d98  jal         func_24F660
    ctx->pc = 0x2520CCu;
    SET_GPR_U32(ctx, 31, 0x2520D4u);
    ctx->pc = 0x24F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F660u, 0x2520CCu, 0x2520D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520D4u;
label_2520d4:
    // 0x2520d4: 0xc093e7c  jal         func_24F9F0
    ctx->pc = 0x2520D4u;
    SET_GPR_U32(ctx, 31, 0x2520DCu);
    ctx->pc = 0x24F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F9F0u, 0x2520D4u, 0x2520DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520DCu;
label_2520dc:
    // 0x2520dc: 0xc0935f0  jal         func_24D7C0
    ctx->pc = 0x2520DCu;
    SET_GPR_U32(ctx, 31, 0x2520E4u);
    ctx->pc = 0x24D7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D7C0u, 0x2520DCu, 0x2520E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520E4u;
label_2520e4:
    // 0x2520e4: 0xc094960  jal         func_252580
    ctx->pc = 0x2520E4u;
    SET_GPR_U32(ctx, 31, 0x2520ECu);
    ctx->pc = 0x252580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252580u, 0x2520E4u, 0x2520ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520ECu;
label_2520ec:
    // 0x2520ec: 0xc094a58  jal         func_252960
    ctx->pc = 0x2520ECu;
    SET_GPR_U32(ctx, 31, 0x2520F4u);
    ctx->pc = 0x252960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252960u, 0x2520ECu, 0x2520F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520F4u;
label_2520f4:
    // 0x2520f4: 0xc095cfc  jal         func_2573F0
    ctx->pc = 0x2520F4u;
    SET_GPR_U32(ctx, 31, 0x2520FCu);
    ctx->pc = 0x2573F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2573F0u, 0x2520F4u, 0x2520FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520FCu;
label_2520fc:
    // 0x2520fc: 0xc094fa8  jal         func_253EA0
    ctx->pc = 0x2520FCu;
    SET_GPR_U32(ctx, 31, 0x252104u);
    ctx->pc = 0x253EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253EA0u, 0x2520FCu, 0x252104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252104u;
label_252104:
    // 0x252104: 0xc09540c  jal         func_255030
    ctx->pc = 0x252104u;
    SET_GPR_U32(ctx, 31, 0x25210Cu);
    ctx->pc = 0x255030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255030u, 0x252104u, 0x25210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25210Cu;
label_25210c:
    // 0x25210c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25210cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252110: 0x3e00008  jr          $ra
    ctx->pc = 0x252110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252110u;
        // 0x252114: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252118u;
    // 0x252118: 0x0  nop
    ctx->pc = 0x252118u;
    // NOP
    // 0x25211c: 0x0  nop
    ctx->pc = 0x25211cu;
    // NOP
    ctx->pc = 0x252120u;
}
