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

// Function: sub_00286D70
// Address: 0x286d70 - 0x286ed0
void sub_00286D70_0x286d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286D70_0x286d70");
#endif

    switch (ctx->pc) {
        case 0x286d94u: goto label_286d94;
        case 0x286dacu: goto label_286dac;
        case 0x286dd4u: goto label_286dd4;
        case 0x286e0cu: goto label_286e0c;
        case 0x286e3cu: goto label_286e3c;
        case 0x286e50u: goto label_286e50;
        case 0x286e58u: goto label_286e58;
        case 0x286eb0u: goto label_286eb0;
        case 0x286eb8u: goto label_286eb8;
        default: break;
    }

    ctx->pc = 0x286d70u;

    // 0x286d70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x286d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x286d74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x286d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x286d78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x286d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x286d7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x286d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x286d80: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x286d80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286d84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x286d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x286d88: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x286d88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286d8c: 0xc0a1bb4  jal         func_286ED0
    ctx->pc = 0x286D8Cu;
    SET_GPR_U32(ctx, 31, 0x286D94u);
    ctx->pc = 0x286D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286D8Cu;
    // 0x286d90: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286ED0u, 0x286D8Cu, 0x286D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286D94u;
label_286d94:
    // 0x286d94: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x286D94u;
    {
        const bool branch_taken_0x286d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286d94) {
            ctx->pc = 0x286DACu;
            goto label_286dac;
        }
    }
    ctx->pc = 0x286D9Cu;
    // 0x286d9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x286d9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286da0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x286da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x286da4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x286DA4u;
    {
        const bool branch_taken_0x286da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286DA4u;
        // 0x286da8: 0x70100a  movz        $v0, $v1, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286da4) {
            ctx->pc = 0x286EB8u;
            goto label_286eb8;
        }
    }
    ctx->pc = 0x286DACu;
label_286dac:
    // 0x286dac: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x286db0: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x286db4: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x286DB4u;
    {
        const bool branch_taken_0x286db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286db4) {
            ctx->pc = 0x286DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286DB4u;
            // 0x286db8: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286DC0u;
            goto label_286dc0;
        }
    }
    ctx->pc = 0x286DBCu;
    // 0x286dbc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286dbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286dc0:
    // 0x286dc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x286dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x286dc4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x286DC4u;
    {
        const bool branch_taken_0x286dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x286dc4) {
            ctx->pc = 0x286DD4u;
            goto label_286dd4;
        }
    }
    ctx->pc = 0x286DCCu;
    // 0x286dcc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x286DCCu;
    {
        const bool branch_taken_0x286dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286DCCu;
        // 0x286dd0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286dcc) {
            ctx->pc = 0x286E0Cu;
            goto label_286e0c;
        }
    }
    ctx->pc = 0x286DD4u;
label_286dd4:
    // 0x286dd4: 0x640001e  bltz        $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x286DD4u;
    {
        const bool branch_taken_0x286dd4 = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x286dd4) {
            ctx->pc = 0x286E50u;
            goto label_286e50;
        }
    }
    ctx->pc = 0x286DDCu;
    // 0x286ddc: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x286ddcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x286de0: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x286DE0u;
    {
        const bool branch_taken_0x286de0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x286de0) {
            ctx->pc = 0x286E50u;
            goto label_286e50;
        }
    }
    ctx->pc = 0x286DE8u;
    // 0x286de8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x286de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x286dec: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x286df0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x286df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x286df4: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x286df8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x286df8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x286dfc: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x286dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x286e00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x286e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x286e04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x286e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x286e08: 0x24430006  addiu       $v1, $v0, 0x6
    ctx->pc = 0x286e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
label_286e0c:
    // 0x286e0c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x286E0Cu;
    {
        const bool branch_taken_0x286e0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286e0c) {
            ctx->pc = 0x286E58u;
            goto label_286e58;
        }
    }
    ctx->pc = 0x286E14u;
    // 0x286e14: 0x2a210007  slti        $at, $s1, 0x7
    ctx->pc = 0x286e14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x286e18: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x286E18u;
    {
        const bool branch_taken_0x286e18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x286e18) {
            ctx->pc = 0x286E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286E18u;
            // 0x286e1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286E3Cu;
            goto label_286e3c;
        }
    }
    ctx->pc = 0x286E20u;
    // 0x286e20: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x286e20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x286e24: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x286e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x286e28: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x286e2c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x286e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x286e30: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286e30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x286e34: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x286e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x286e38: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x286e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_286e3c:
    // 0x286e3c: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x286e3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x286e40: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286e40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x286e44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x286e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x286e48: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x286E48u;
    {
        const bool branch_taken_0x286e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286E48u;
        // 0x286e4c: 0x84420004  lh          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286e48) {
            ctx->pc = 0x286EB8u;
            goto label_286eb8;
        }
    }
    ctx->pc = 0x286E50u;
label_286e50:
    // 0x286e50: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x286E50u;
    {
        const bool branch_taken_0x286e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286E50u;
        // 0x286e54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286e50) {
            ctx->pc = 0x286E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_286e0c;
        }
    }
    ctx->pc = 0x286E58u;
label_286e58:
    // 0x286e58: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x286E58u;
    {
        const bool branch_taken_0x286e58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x286e58) {
            ctx->pc = 0x286EB0u;
            goto label_286eb0;
        }
    }
    ctx->pc = 0x286E60u;
    // 0x286e60: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x286e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x286e64: 0x24421d30  addiu       $v0, $v0, 0x1D30
    ctx->pc = 0x286e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7472));
    // 0x286e68: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x286E68u;
    {
        const bool branch_taken_0x286e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x286e68) {
            ctx->pc = 0x286E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286E68u;
            // 0x286e6c: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286E74u;
            goto label_286e74;
        }
    }
    ctx->pc = 0x286E70u;
    // 0x286e70: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x286e70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_286e74:
    // 0x286e74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x286e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x286e78: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x286E78u;
    {
        const bool branch_taken_0x286e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x286e78) {
            ctx->pc = 0x286E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286E78u;
            // 0x286e7c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286E88u;
            goto label_286e88;
        }
    }
    ctx->pc = 0x286E80u;
    // 0x286e80: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x286e84: 0x24631d36  addiu       $v1, $v1, 0x1D36
    ctx->pc = 0x286e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7478));
label_286e88:
    // 0x286e88: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x286E88u;
    {
        const bool branch_taken_0x286e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286e88) {
            ctx->pc = 0x286EB0u;
            goto label_286eb0;
        }
    }
    ctx->pc = 0x286E90u;
    // 0x286e90: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x286e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x286e94: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x286e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x286e98: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286e98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x286e9c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x286e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x286ea0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x286ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x286ea4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x286ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x286ea8: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x286EA8u;
    {
        const bool branch_taken_0x286ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286EA8u;
        // 0x286eac: 0x24430008  addiu       $v1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286ea8) {
            ctx->pc = 0x286E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_286e3c;
        }
    }
    ctx->pc = 0x286EB0u;
label_286eb0:
    // 0x286eb0: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x286EB0u;
    {
        const bool branch_taken_0x286eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286EB0u;
        // 0x286eb4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286eb0) {
            ctx->pc = 0x286E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_286e3c;
        }
    }
    ctx->pc = 0x286EB8u;
label_286eb8:
    // 0x286eb8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x286eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x286ebc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x286ebcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x286ec0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x286ec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286ec4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x286ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x286EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286EC8u;
        // 0x286ecc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286ED0u;
}
