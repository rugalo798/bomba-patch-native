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

// Function: sub_00262D80
// Address: 0x262d80 - 0x262ef0
void sub_00262D80_0x262d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262D80_0x262d80");
#endif

    switch (ctx->pc) {
        case 0x262dc4u: goto label_262dc4;
        case 0x262de4u: goto label_262de4;
        case 0x262e28u: goto label_262e28;
        case 0x262e30u: goto label_262e30;
        case 0x262e64u: goto label_262e64;
        case 0x262e90u: goto label_262e90;
        case 0x262e94u: goto label_262e94;
        case 0x262eacu: goto label_262eac;
        case 0x262ec0u: goto label_262ec0;
        case 0x262ed8u: goto label_262ed8;
        case 0x262ee0u: goto label_262ee0;
        default: break;
    }

    ctx->pc = 0x262d80u;

    // 0x262d80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262d84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262d88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x262d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x262d8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x262d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x262d90: 0x9048d214  lbu         $t0, -0x2DEC($v0)
    ctx->pc = 0x262d90u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x56D214u));
    // 0x262d94: 0x1100001a  beqz        $t0, . + 4 + (0x1A << 2)
    ctx->pc = 0x262D94u;
    {
        const bool branch_taken_0x262d94 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x262D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262D94u;
        // 0x262d98: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262d94) {
            ctx->pc = 0x262E00u;
            goto label_262e00;
        }
    }
    ctx->pc = 0x262D9Cu;
    // 0x262d9c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262da0: 0x8c43d218  lw          $v1, -0x2DE8($v0)
    ctx->pc = 0x262da0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56D218u));
    // 0x262da4: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x262da4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x262da8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x262da8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x262dac: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x262DACu;
    {
        const bool branch_taken_0x262dac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x262DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262DACu;
        // 0x262db0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262dac) {
            ctx->pc = 0x262E00u;
            goto label_262e00;
        }
    }
    ctx->pc = 0x262DB4u;
    // 0x262db4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262db8: 0x24650008  addiu       $a1, $v1, 0x8
    ctx->pc = 0x262db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x262dbc: 0x8c46d21c  lw          $a2, -0x2DE4($v0)
    ctx->pc = 0x262dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56D21Cu));
    // 0x262dc0: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x262dc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_262dc4:
    // 0x262dc4: 0x3123ffff  andi        $v1, $t1, 0xFFFF
    ctx->pc = 0x262dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x262dc8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x262dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x262dcc: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x262dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x262dd0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x262dd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x262dd4: 0x14470003  bne         $v0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x262DD4u;
    {
        const bool branch_taken_0x262dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x262dd4) {
            ctx->pc = 0x262DE4u;
            goto label_262de4;
        }
    }
    ctx->pc = 0x262DDCu;
    // 0x262ddc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x262DDCu;
    {
        const bool branch_taken_0x262ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262ddc) {
            ctx->pc = 0x262E08u;
            goto label_262e08;
        }
    }
    ctx->pc = 0x262DE4u;
label_262de4:
    // 0x262de4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x262de4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x262de8: 0x25230001  addiu       $v1, $t1, 0x1
    ctx->pc = 0x262de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x262dec: 0x3069ffff  andi        $t1, $v1, 0xFFFF
    ctx->pc = 0x262decu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x262df0: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x262df0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x262df4: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x262DF4u;
    {
        const bool branch_taken_0x262df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x262df4) {
            ctx->pc = 0x262DC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262dc4;
        }
    }
    ctx->pc = 0x262DFCu;
    // 0x262dfc: 0x0  nop
    ctx->pc = 0x262dfcu;
    // NOP
label_262e00:
    // 0x262e00: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x262e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x262e04: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x262e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_262e08:
    // 0x262e08: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x262E08u;
    {
        const bool branch_taken_0x262e08 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x262e08) {
            ctx->pc = 0x262E28u;
            goto label_262e28;
        }
    }
    ctx->pc = 0x262E10u;
    // 0x262e10: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x262e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x262e14: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x262e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x262e18: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x262E18u;
    {
        const bool branch_taken_0x262e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x262e18) {
            ctx->pc = 0x262E30u;
            goto label_262e30;
        }
    }
    ctx->pc = 0x262E20u;
    // 0x262e20: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x262E20u;
    {
        const bool branch_taken_0x262e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E20u;
        // 0x262e24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262e20) {
            ctx->pc = 0x262EE0u;
            goto label_262ee0;
        }
    }
    ctx->pc = 0x262E28u;
label_262e28:
    // 0x262e28: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x262E28u;
    {
        const bool branch_taken_0x262e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E28u;
        // 0x262e2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262e28) {
            ctx->pc = 0x262EE0u;
            goto label_262ee0;
        }
    }
    ctx->pc = 0x262E30u;
label_262e30:
    // 0x262e30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262e34: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x262e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x262e38: 0x8c46d218  lw          $a2, -0x2DE8($v0)
    ctx->pc = 0x262e38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955544)));
    // 0x262e3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262e40: 0x94c60008  lhu         $a2, 0x8($a2)
    ctx->pc = 0x262e40u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x262e44: 0x8c45d210  lw          $a1, -0x2DF0($v0)
    ctx->pc = 0x262e44u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56D210u));
    // 0x262e48: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x262e48u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x262e4c: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x262e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x262e50: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262e54: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x262e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x262e58: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x262e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x262e5c: 0xc086404  jal         func_219010
    ctx->pc = 0x262E5Cu;
    SET_GPR_U32(ctx, 31, 0x262E64u);
    ctx->pc = 0x262E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262E5Cu;
    // 0x262e60: 0xac43d220  sw          $v1, -0x2DE0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294955552), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219010u, 0x262E5Cu, 0x262E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262E64u;
label_262e64:
    // 0x262e64: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x262E64u;
    {
        const bool branch_taken_0x262e64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x262E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262E64u;
        // 0x262e68: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x262e64) {
            ctx->pc = 0x262EC0u;
            goto label_262ec0;
        }
    }
    ctx->pc = 0x262E6Cu;
    // 0x262e6c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x262e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x262e70: 0x16020019  bne         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x262E70u;
    {
        const bool branch_taken_0x262e70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x262e70) {
            ctx->pc = 0x262ED8u;
            goto label_262ed8;
        }
    }
    ctx->pc = 0x262E78u;
    // 0x262e78: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x262e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x262e7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x262e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262e80: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x262E80u;
    {
        const bool branch_taken_0x262e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x262e80) {
            ctx->pc = 0x262E90u;
            goto label_262e90;
        }
    }
    ctx->pc = 0x262E88u;
    // 0x262e88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x262E88u;
    {
        const bool branch_taken_0x262e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262e88) {
            ctx->pc = 0x262E94u;
            goto label_262e94;
        }
    }
    ctx->pc = 0x262E90u;
label_262e90:
    // 0x262e90: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x262e90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_262e94:
    // 0x262e94: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x262E94u;
    {
        const bool branch_taken_0x262e94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x262e94) {
            ctx->pc = 0x262EACu;
            goto label_262eac;
        }
    }
    ctx->pc = 0x262E9Cu;
    // 0x262e9c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262ea0: 0x8c42d220  lw          $v0, -0x2DE0($v0)
    ctx->pc = 0x262ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D220u));
    // 0x262ea4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x262EA4u;
    {
        const bool branch_taken_0x262ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262EA4u;
        // 0x262ea8: 0x2442005c  addiu       $v0, $v0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ea4) {
            ctx->pc = 0x262EB8u;
            goto label_262eb8;
        }
    }
    ctx->pc = 0x262EACu;
label_262eac:
    // 0x262eac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262eb0: 0x8c42d220  lw          $v0, -0x2DE0($v0)
    ctx->pc = 0x262eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D220u));
    // 0x262eb4: 0x2442006c  addiu       $v0, $v0, 0x6C
    ctx->pc = 0x262eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
label_262eb8:
    // 0x262eb8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x262EB8u;
    {
        const bool branch_taken_0x262eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262EB8u;
        // 0x262ebc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262eb8) {
            ctx->pc = 0x262EE4u;
            goto label_262ee4;
        }
    }
    ctx->pc = 0x262EC0u;
label_262ec0:
    // 0x262ec0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x262ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x262ec4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x262ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262ec8: 0x1443fff2  bne         $v0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x262EC8u;
    {
        const bool branch_taken_0x262ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x262ec8) {
            ctx->pc = 0x262E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262e94;
        }
    }
    ctx->pc = 0x262ED0u;
    // 0x262ed0: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x262ED0u;
    {
        const bool branch_taken_0x262ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262ED0u;
        // 0x262ed4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ed0) {
            ctx->pc = 0x262E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262e94;
        }
    }
    ctx->pc = 0x262ED8u;
label_262ed8:
    // 0x262ed8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x262ED8u;
    {
        const bool branch_taken_0x262ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262ED8u;
        // 0x262edc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ed8) {
            ctx->pc = 0x262E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262e94;
        }
    }
    ctx->pc = 0x262EE0u;
label_262ee0:
    // 0x262ee0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x262ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_262ee4:
    // 0x262ee4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x262ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x262EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262EE8u;
        // 0x262eec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262EF0u;
}
