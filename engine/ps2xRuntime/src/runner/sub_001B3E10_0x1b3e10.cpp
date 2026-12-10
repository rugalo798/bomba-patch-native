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

// Function: sub_001B3E10
// Address: 0x1b3e10 - 0x1b4520
void sub_001B3E10_0x1b3e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3E10_0x1b3e10");
#endif

    switch (ctx->pc) {
        case 0x1b3e3cu: goto label_1b3e3c;
        case 0x1b3e64u: goto label_1b3e64;
        case 0x1b3e84u: goto label_1b3e84;
        case 0x1b3ea0u: goto label_1b3ea0;
        case 0x1b3eb4u: goto label_1b3eb4;
        case 0x1b3ec8u: goto label_1b3ec8;
        case 0x1b3ed4u: goto label_1b3ed4;
        case 0x1b3ee4u: goto label_1b3ee4;
        case 0x1b3ef0u: goto label_1b3ef0;
        case 0x1b3efcu: goto label_1b3efc;
        case 0x1b3f04u: goto label_1b3f04;
        case 0x1b3f0cu: goto label_1b3f0c;
        case 0x1b3f20u: goto label_1b3f20;
        case 0x1b3f38u: goto label_1b3f38;
        case 0x1b3f4cu: goto label_1b3f4c;
        case 0x1b3f58u: goto label_1b3f58;
        case 0x1b3f64u: goto label_1b3f64;
        case 0x1b3f78u: goto label_1b3f78;
        case 0x1b3f8cu: goto label_1b3f8c;
        case 0x1b3f98u: goto label_1b3f98;
        case 0x1b3fa0u: goto label_1b3fa0;
        case 0x1b3fa8u: goto label_1b3fa8;
        case 0x1b3fbcu: goto label_1b3fbc;
        case 0x1b3fd4u: goto label_1b3fd4;
        case 0x1b3fe8u: goto label_1b3fe8;
        case 0x1b3ff4u: goto label_1b3ff4;
        case 0x1b4000u: goto label_1b4000;
        case 0x1b400cu: goto label_1b400c;
        case 0x1b4020u: goto label_1b4020;
        case 0x1b4034u: goto label_1b4034;
        case 0x1b403cu: goto label_1b403c;
        case 0x1b4050u: goto label_1b4050;
        case 0x1b405cu: goto label_1b405c;
        case 0x1b4064u: goto label_1b4064;
        case 0x1b406cu: goto label_1b406c;
        case 0x1b4080u: goto label_1b4080;
        case 0x1b4098u: goto label_1b4098;
        case 0x1b40acu: goto label_1b40ac;
        case 0x1b40b8u: goto label_1b40b8;
        case 0x1b40ccu: goto label_1b40cc;
        case 0x1b40e0u: goto label_1b40e0;
        case 0x1b40ecu: goto label_1b40ec;
        case 0x1b40f4u: goto label_1b40f4;
        case 0x1b4100u: goto label_1b4100;
        case 0x1b4114u: goto label_1b4114;
        case 0x1b4128u: goto label_1b4128;
        case 0x1b413cu: goto label_1b413c;
        case 0x1b4148u: goto label_1b4148;
        case 0x1b4168u: goto label_1b4168;
        case 0x1b4180u: goto label_1b4180;
        case 0x1b418cu: goto label_1b418c;
        case 0x1b4194u: goto label_1b4194;
        case 0x1b41a8u: goto label_1b41a8;
        case 0x1b41b4u: goto label_1b41b4;
        case 0x1b41c8u: goto label_1b41c8;
        case 0x1b41e8u: goto label_1b41e8;
        case 0x1b41ecu: goto label_1b41ec;
        case 0x1b41f8u: goto label_1b41f8;
        case 0x1b4204u: goto label_1b4204;
        case 0x1b420cu: goto label_1b420c;
        case 0x1b421cu: goto label_1b421c;
        case 0x1b4248u: goto label_1b4248;
        case 0x1b4254u: goto label_1b4254;
        case 0x1b425cu: goto label_1b425c;
        case 0x1b4264u: goto label_1b4264;
        case 0x1b426cu: goto label_1b426c;
        case 0x1b427cu: goto label_1b427c;
        case 0x1b4288u: goto label_1b4288;
        case 0x1b4290u: goto label_1b4290;
        case 0x1b42a0u: goto label_1b42a0;
        case 0x1b42acu: goto label_1b42ac;
        case 0x1b42b4u: goto label_1b42b4;
        case 0x1b42c4u: goto label_1b42c4;
        case 0x1b42f0u: goto label_1b42f0;
        case 0x1b42fcu: goto label_1b42fc;
        case 0x1b4304u: goto label_1b4304;
        case 0x1b430cu: goto label_1b430c;
        case 0x1b431cu: goto label_1b431c;
        case 0x1b4328u: goto label_1b4328;
        case 0x1b4330u: goto label_1b4330;
        case 0x1b4340u: goto label_1b4340;
        case 0x1b434cu: goto label_1b434c;
        case 0x1b4354u: goto label_1b4354;
        case 0x1b4364u: goto label_1b4364;
        case 0x1b4390u: goto label_1b4390;
        case 0x1b439cu: goto label_1b439c;
        case 0x1b43a4u: goto label_1b43a4;
        case 0x1b43acu: goto label_1b43ac;
        case 0x1b43b4u: goto label_1b43b4;
        case 0x1b43c4u: goto label_1b43c4;
        case 0x1b43d0u: goto label_1b43d0;
        case 0x1b43d8u: goto label_1b43d8;
        case 0x1b43e8u: goto label_1b43e8;
        case 0x1b43f4u: goto label_1b43f4;
        case 0x1b43fcu: goto label_1b43fc;
        case 0x1b440cu: goto label_1b440c;
        case 0x1b4438u: goto label_1b4438;
        case 0x1b4440u: goto label_1b4440;
        case 0x1b4448u: goto label_1b4448;
        case 0x1b4458u: goto label_1b4458;
        case 0x1b4464u: goto label_1b4464;
        case 0x1b446cu: goto label_1b446c;
        case 0x1b447cu: goto label_1b447c;
        case 0x1b4488u: goto label_1b4488;
        case 0x1b4490u: goto label_1b4490;
        case 0x1b44e0u: goto label_1b44e0;
        case 0x1b44e8u: goto label_1b44e8;
        case 0x1b4504u: goto label_1b4504;
        default: break;
    }

    ctx->pc = 0x1b3e10u;

label_1b3e10:
    // 0x1b3e10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b3e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b3e14: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b3e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b3e18: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b3e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b3e1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b3e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b3e20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3e24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b3e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b3e28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b3e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3e2c: 0x8c42aba4  lw          $v0, -0x545C($v0)
    ctx->pc = 0x1b3e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b3e30: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b3e30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b3e34: 0x144000f0  bnez        $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x1B3E34u;
    {
        const bool branch_taken_0x1b3e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E34u;
        // 0x1b3e38: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e34) {
            ctx->pc = 0x1B41F8u;
            goto label_1b41f8;
        }
    }
    ctx->pc = 0x1B3E3Cu;
label_1b3e3c:
    // 0x1b3e3c: 0x2e210009  sltiu       $at, $s1, 0x9
    ctx->pc = 0x1b3e3cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1b3e40: 0x102000ea  beqz        $at, . + 4 + (0xEA << 2)
    ctx->pc = 0x1B3E40u;
    {
        const bool branch_taken_0x1b3e40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3e40) {
            ctx->pc = 0x1B41ECu;
            goto label_1b41ec;
        }
    }
    ctx->pc = 0x1B3E48u;
    // 0x1b3e48: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1b3e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1b3e4c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1b3e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1b3e50: 0x24633ae0  addiu       $v1, $v1, 0x3AE0
    ctx->pc = 0x1b3e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15072));
    // 0x1b3e54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3e58: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b3e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3e5c: 0x400008  jr          $v0
    ctx->pc = 0x1B3E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B3E64u: goto label_1b3e64;
            case 0x1B3E8Cu: goto label_1b3e8c;
            case 0x1B3F04u: goto label_1b3f04;
            case 0x1B3FA0u: goto label_1b3fa0;
            case 0x1B4064u: goto label_1b4064;
            case 0x1B40F4u: goto label_1b40f4;
            case 0x1B4194u: goto label_1b4194;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3E5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B3E64u;
label_1b3e64:
    // 0x1b3e64: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b3e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b3e68: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1b3e68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1b3e6c: 0x8c42aba4  lw          $v0, -0x545C($v0)
    ctx->pc = 0x1b3e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b3e70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B3E70u;
    {
        const bool branch_taken_0x1b3e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E70u;
        // 0x1b3e74: 0x2631ab70  addiu       $s1, $s1, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e70) {
            ctx->pc = 0x1B3E8Cu;
            goto label_1b3e8c;
        }
    }
    ctx->pc = 0x1B3E78u;
    // 0x1b3e78: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1b3e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1b3e7c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3E7Cu;
    SET_GPR_U32(ctx, 31, 0x1B3E84u);
    ctx->pc = 0x1B3E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E7Cu;
    // 0x1b3e80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3E7Cu, 0x1B3E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3E84u;
label_1b3e84:
    // 0x1b3e84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3e88: 0xa222002e  sb          $v0, 0x2E($s1)
    ctx->pc = 0x1b3e88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 46), (uint8_t)GPR_U32(ctx, 2));
label_1b3e8c:
    // 0x1b3e8c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1b3e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b3e90: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3E90u;
    {
        const bool branch_taken_0x1b3e90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3e90) {
            ctx->pc = 0x1B3EA0u;
            goto label_1b3ea0;
        }
    }
    ctx->pc = 0x1B3E98u;
    // 0x1b3e98: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3E98u;
    SET_GPR_U32(ctx, 31, 0x1B3EA0u);
    ctx->pc = 0x1B3E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3E98u;
    // 0x1b3e9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3E98u, 0x1B3EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3EA0u;
label_1b3ea0:
    // 0x1b3ea0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b3ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b3ea4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3EA4u;
    {
        const bool branch_taken_0x1b3ea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3ea4) {
            ctx->pc = 0x1B3EB4u;
            goto label_1b3eb4;
        }
    }
    ctx->pc = 0x1B3EACu;
    // 0x1b3eac: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3EACu;
    SET_GPR_U32(ctx, 31, 0x1B3EB4u);
    ctx->pc = 0x1B3EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3EACu;
    // 0x1b3eb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3EACu, 0x1B3EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3EB4u;
label_1b3eb4:
    // 0x1b3eb4: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x1b3eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1b3eb8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3EB8u;
    {
        const bool branch_taken_0x1b3eb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3eb8) {
            ctx->pc = 0x1B3EC8u;
            goto label_1b3ec8;
        }
    }
    ctx->pc = 0x1B3EC0u;
    // 0x1b3ec0: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3EC0u;
    SET_GPR_U32(ctx, 31, 0x1B3EC8u);
    ctx->pc = 0x1B3EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3EC0u;
    // 0x1b3ec4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3EC0u, 0x1B3EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3EC8u;
label_1b3ec8:
    // 0x1b3ec8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b3ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b3ecc: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B3ECCu;
    SET_GPR_U32(ctx, 31, 0x1B3ED4u);
    ctx->pc = 0x1B3ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3ECCu;
    // 0x1b3ed0: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B3ECCu, 0x1B3ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3ED4u;
label_1b3ed4:
    // 0x1b3ed4: 0x5040016e  beql        $v0, $zero, . + 4 + (0x16E << 2)
    ctx->pc = 0x1B3ED4u;
    {
        const bool branch_taken_0x1b3ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3ed4) {
            ctx->pc = 0x1B3ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3ED4u;
            // 0x1b3ed8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B3EDCu;
    // 0x1b3edc: 0xc072ce8  jal         func_1CB3A0
    ctx->pc = 0x1B3EDCu;
    SET_GPR_U32(ctx, 31, 0x1B3EE4u);
    ctx->pc = 0x1B3EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3EDCu;
    // 0x1b3ee0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB3A0u, 0x1B3EDCu, 0x1B3EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3EE4u;
label_1b3ee4:
    // 0x1b3ee4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b3ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b3ee8: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3EE8u;
    SET_GPR_U32(ctx, 31, 0x1B3EF0u);
    ctx->pc = 0x1B3EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3EE8u;
    // 0x1b3eec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3EE8u, 0x1B3EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3EF0u;
label_1b3ef0:
    // 0x1b3ef0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b3ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b3ef4: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3EF4u;
    SET_GPR_U32(ctx, 31, 0x1B3EFCu);
    ctx->pc = 0x1B3EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3EF4u;
    // 0x1b3ef8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3EF4u, 0x1B3EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3EFCu;
label_1b3efc:
    // 0x1b3efc: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x1B3EFCu;
    {
        const bool branch_taken_0x1b3efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3EFCu;
        // 0x1b3f00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3efc) {
            ctx->pc = 0x1B41F0u;
            goto label_1b41f0;
        }
    }
    ctx->pc = 0x1B3F04u;
label_1b3f04:
    // 0x1b3f04: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1B3F04u;
    SET_GPR_U32(ctx, 31, 0x1B3F0Cu);
    ctx->pc = 0x1B3F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3F04u;
    // 0x1b3f08: 0x24044e2f  addiu       $a0, $zero, 0x4E2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1B3F04u, 0x1B3F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F0Cu;
label_1b3f0c:
    // 0x1b3f0c: 0x104000bf  beqz        $v0, . + 4 + (0xBF << 2)
    ctx->pc = 0x1B3F0Cu;
    {
        const bool branch_taken_0x1b3f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3f0c) {
            ctx->pc = 0x1B420Cu;
            goto label_1b420c;
        }
    }
    ctx->pc = 0x1B3F14u;
    // 0x1b3f14: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b3f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b3f18: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B3F18u;
    SET_GPR_U32(ctx, 31, 0x1B3F20u);
    ctx->pc = 0x1B3F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3F18u;
    // 0x1b3f1c: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B3F18u, 0x1B3F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F20u;
label_1b3f20:
    // 0x1b3f20: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b3f20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3f24: 0x5240015a  beql        $s2, $zero, . + 4 + (0x15A << 2)
    ctx->pc = 0x1B3F24u;
    {
        const bool branch_taken_0x1b3f24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3f24) {
            ctx->pc = 0x1B3F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3F24u;
            // 0x1b3f28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B3F2Cu;
    // 0x1b3f2c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b3f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b3f30: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B3F30u;
    SET_GPR_U32(ctx, 31, 0x1B3F38u);
    ctx->pc = 0x1B3F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3F30u;
    // 0x1b3f34: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B3F30u, 0x1B3F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F38u;
label_1b3f38:
    // 0x1b3f38: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B3F38u;
    {
        const bool branch_taken_0x1b3f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3f38) {
            ctx->pc = 0x1B3F64u;
            goto label_1b3f64;
        }
    }
    ctx->pc = 0x1B3F40u;
    // 0x1b3f40: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b3f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b3f44: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3F44u;
    SET_GPR_U32(ctx, 31, 0x1B3F4Cu);
    ctx->pc = 0x1B3F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3F44u;
    // 0x1b3f48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3F44u, 0x1B3F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F4Cu;
label_1b3f4c:
    // 0x1b3f4c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b3f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b3f50: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3F50u;
    SET_GPR_U32(ctx, 31, 0x1B3F58u);
    ctx->pc = 0x1B3F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3F50u;
    // 0x1b3f54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3F50u, 0x1B3F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F58u;
label_1b3f58:
    // 0x1b3f58: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1b3f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b3f5c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3F5Cu;
    SET_GPR_U32(ctx, 31, 0x1B3F64u);
    ctx->pc = 0x1B3F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3F5Cu;
    // 0x1b3f60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3F5Cu, 0x1B3F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F64u;
label_1b3f64:
    // 0x1b3f64: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b3f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b3f68: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1b3f68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1b3f6c: 0x8c42aba4  lw          $v0, -0x545C($v0)
    ctx->pc = 0x1b3f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b3f70: 0x144000b5  bnez        $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x1B3F70u;
    {
        const bool branch_taken_0x1b3f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F70u;
        // 0x1b3f74: 0x2631ab70  addiu       $s1, $s1, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3f70) {
            ctx->pc = 0x1B4248u;
            goto label_1b4248;
        }
    }
    ctx->pc = 0x1B3F78u;
label_1b3f78:
    // 0x1b3f78: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1b3f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b3f7c: 0x508000b7  beql        $a0, $zero, . + 4 + (0xB7 << 2)
    ctx->pc = 0x1B3F7Cu;
    {
        const bool branch_taken_0x1b3f7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3f7c) {
            ctx->pc = 0x1B3F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3F7Cu;
            // 0x1b3f80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B425Cu;
            goto label_1b425c;
        }
    }
    ctx->pc = 0x1B3F84u;
    // 0x1b3f84: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3F84u;
    SET_GPR_U32(ctx, 31, 0x1B3F8Cu);
    ctx->pc = 0x1B3F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3F84u;
    // 0x1b3f88: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3F84u, 0x1B3F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F8Cu;
label_1b3f8c:
    // 0x1b3f8c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b3f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b3f90: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3F90u;
    SET_GPR_U32(ctx, 31, 0x1B3F98u);
    ctx->pc = 0x1B3F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3F90u;
    // 0x1b3f94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3F90u, 0x1B3F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F98u;
label_1b3f98:
    // 0x1b3f98: 0x1000013d  b           . + 4 + (0x13D << 2)
    ctx->pc = 0x1B3F98u;
    {
        const bool branch_taken_0x1b3f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F98u;
        // 0x1b3f9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3f98) {
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B3FA0u;
label_1b3fa0:
    // 0x1b3fa0: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1B3FA0u;
    SET_GPR_U32(ctx, 31, 0x1B3FA8u);
    ctx->pc = 0x1B3FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3FA0u;
    // 0x1b3fa4: 0x24044e2f  addiu       $a0, $zero, 0x4E2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1B3FA0u, 0x1B3FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3FA8u;
label_1b3fa8:
    // 0x1b3fa8: 0x104000c2  beqz        $v0, . + 4 + (0xC2 << 2)
    ctx->pc = 0x1B3FA8u;
    {
        const bool branch_taken_0x1b3fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3fa8) {
            ctx->pc = 0x1B42B4u;
            goto label_1b42b4;
        }
    }
    ctx->pc = 0x1B3FB0u;
    // 0x1b3fb0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b3fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b3fb4: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B3FB4u;
    SET_GPR_U32(ctx, 31, 0x1B3FBCu);
    ctx->pc = 0x1B3FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3FB4u;
    // 0x1b3fb8: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B3FB4u, 0x1B3FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3FBCu;
label_1b3fbc:
    // 0x1b3fbc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b3fbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3fc0: 0x52400133  beql        $s2, $zero, . + 4 + (0x133 << 2)
    ctx->pc = 0x1B3FC0u;
    {
        const bool branch_taken_0x1b3fc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3fc0) {
            ctx->pc = 0x1B3FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3FC0u;
            // 0x1b3fc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B3FC8u;
    // 0x1b3fc8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b3fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b3fcc: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B3FCCu;
    SET_GPR_U32(ctx, 31, 0x1B3FD4u);
    ctx->pc = 0x1B3FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3FCCu;
    // 0x1b3fd0: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B3FCCu, 0x1B3FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3FD4u;
label_1b3fd4:
    // 0x1b3fd4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B3FD4u;
    {
        const bool branch_taken_0x1b3fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3fd4) {
            ctx->pc = 0x1B400Cu;
            goto label_1b400c;
        }
    }
    ctx->pc = 0x1B3FDCu;
    // 0x1b3fdc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b3fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b3fe0: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3FE0u;
    SET_GPR_U32(ctx, 31, 0x1B3FE8u);
    ctx->pc = 0x1B3FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3FE0u;
    // 0x1b3fe4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3FE0u, 0x1B3FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3FE8u;
label_1b3fe8:
    // 0x1b3fe8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b3fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b3fec: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3FECu;
    SET_GPR_U32(ctx, 31, 0x1B3FF4u);
    ctx->pc = 0x1B3FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3FECu;
    // 0x1b3ff0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3FECu, 0x1B3FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3FF4u;
label_1b3ff4:
    // 0x1b3ff4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1b3ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b3ff8: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B3FF8u;
    SET_GPR_U32(ctx, 31, 0x1B4000u);
    ctx->pc = 0x1B3FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3FF8u;
    // 0x1b3ffc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B3FF8u, 0x1B4000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4000u;
label_1b4000:
    // 0x1b4000: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1b4000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b4004: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4004u;
    SET_GPR_U32(ctx, 31, 0x1B400Cu);
    ctx->pc = 0x1B4008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4004u;
    // 0x1b4008: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4004u, 0x1B400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B400Cu;
label_1b400c:
    // 0x1b400c: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x1b400cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1b4010: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4010u;
    {
        const bool branch_taken_0x1b4010 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4010) {
            ctx->pc = 0x1B4020u;
            goto label_1b4020;
        }
    }
    ctx->pc = 0x1B4018u;
    // 0x1b4018: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4018u;
    SET_GPR_U32(ctx, 31, 0x1B4020u);
    ctx->pc = 0x1B401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4018u;
    // 0x1b401c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4018u, 0x1B4020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4020u;
label_1b4020:
    // 0x1b4020: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b4020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b4024: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1b4024u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1b4028: 0x8c42aba4  lw          $v0, -0x545C($v0)
    ctx->pc = 0x1b4028u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b402c: 0x144000b0  bnez        $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x1B402Cu;
    {
        const bool branch_taken_0x1b402c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B402Cu;
        // 0x1b4030: 0x2631ab70  addiu       $s1, $s1, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b402c) {
            ctx->pc = 0x1B42F0u;
            goto label_1b42f0;
        }
    }
    ctx->pc = 0x1B4034u;
label_1b4034:
    // 0x1b4034: 0xc072ce8  jal         func_1CB3A0
    ctx->pc = 0x1B4034u;
    SET_GPR_U32(ctx, 31, 0x1B403Cu);
    ctx->pc = 0x1B4038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4034u;
    // 0x1b4038: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB3A0u, 0x1B4034u, 0x1B403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B403Cu;
label_1b403c:
    // 0x1b403c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1b403cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b4040: 0x508000b0  beql        $a0, $zero, . + 4 + (0xB0 << 2)
    ctx->pc = 0x1B4040u;
    {
        const bool branch_taken_0x1b4040 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4040) {
            ctx->pc = 0x1B4044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4040u;
            // 0x1b4044: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4304u;
            goto label_1b4304;
        }
    }
    ctx->pc = 0x1B4048u;
    // 0x1b4048: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4048u;
    SET_GPR_U32(ctx, 31, 0x1B4050u);
    ctx->pc = 0x1B404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4048u;
    // 0x1b404c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4048u, 0x1B4050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4050u;
label_1b4050:
    // 0x1b4050: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b4050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b4054: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4054u;
    SET_GPR_U32(ctx, 31, 0x1B405Cu);
    ctx->pc = 0x1B4058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4054u;
    // 0x1b4058: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4054u, 0x1B405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B405Cu;
label_1b405c:
    // 0x1b405c: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x1B405Cu;
    {
        const bool branch_taken_0x1b405c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B405Cu;
        // 0x1b4060: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b405c) {
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B4064u;
label_1b4064:
    // 0x1b4064: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1B4064u;
    SET_GPR_U32(ctx, 31, 0x1B406Cu);
    ctx->pc = 0x1B4068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4064u;
    // 0x1b4068: 0x24044e2f  addiu       $a0, $zero, 0x4E2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1B4064u, 0x1B406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B406Cu;
label_1b406c:
    // 0x1b406c: 0x104000b9  beqz        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x1B406Cu;
    {
        const bool branch_taken_0x1b406c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b406c) {
            ctx->pc = 0x1B4354u;
            goto label_1b4354;
        }
    }
    ctx->pc = 0x1B4074u;
    // 0x1b4074: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b4074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b4078: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B4078u;
    SET_GPR_U32(ctx, 31, 0x1B4080u);
    ctx->pc = 0x1B407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4078u;
    // 0x1b407c: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B4078u, 0x1B4080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4080u;
label_1b4080:
    // 0x1b4080: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b4080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4084: 0x52400102  beql        $s2, $zero, . + 4 + (0x102 << 2)
    ctx->pc = 0x1B4084u;
    {
        const bool branch_taken_0x1b4084 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4084) {
            ctx->pc = 0x1B4088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4084u;
            // 0x1b4088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B408Cu;
    // 0x1b408c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b408cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b4090: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B4090u;
    SET_GPR_U32(ctx, 31, 0x1B4098u);
    ctx->pc = 0x1B4094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4090u;
    // 0x1b4094: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B4090u, 0x1B4098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4098u;
label_1b4098:
    // 0x1b4098: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B4098u;
    {
        const bool branch_taken_0x1b4098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4098) {
            ctx->pc = 0x1B40B8u;
            goto label_1b40b8;
        }
    }
    ctx->pc = 0x1B40A0u;
    // 0x1b40a0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b40a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b40a4: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B40A4u;
    SET_GPR_U32(ctx, 31, 0x1B40ACu);
    ctx->pc = 0x1B40A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B40A4u;
    // 0x1b40a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B40A4u, 0x1B40ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B40ACu;
label_1b40ac:
    // 0x1b40ac: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b40acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b40b0: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B40B0u;
    SET_GPR_U32(ctx, 31, 0x1B40B8u);
    ctx->pc = 0x1B40B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B40B0u;
    // 0x1b40b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B40B0u, 0x1B40B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B40B8u;
label_1b40b8:
    // 0x1b40b8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b40b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b40bc: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1b40bcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1b40c0: 0x8c42aba4  lw          $v0, -0x545C($v0)
    ctx->pc = 0x1b40c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b40c4: 0x144000b2  bnez        $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x1B40C4u;
    {
        const bool branch_taken_0x1b40c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B40C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B40C4u;
        // 0x1b40c8: 0x2631ab70  addiu       $s1, $s1, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b40c4) {
            ctx->pc = 0x1B4390u;
            goto label_1b4390;
        }
    }
    ctx->pc = 0x1B40CCu;
label_1b40cc:
    // 0x1b40cc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1b40ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b40d0: 0x508000b4  beql        $a0, $zero, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1B40D0u;
    {
        const bool branch_taken_0x1b40d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b40d0) {
            ctx->pc = 0x1B40D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B40D0u;
            // 0x1b40d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B43A4u;
            goto label_1b43a4;
        }
    }
    ctx->pc = 0x1B40D8u;
    // 0x1b40d8: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B40D8u;
    SET_GPR_U32(ctx, 31, 0x1B40E0u);
    ctx->pc = 0x1B40DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B40D8u;
    // 0x1b40dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B40D8u, 0x1B40E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B40E0u;
label_1b40e0:
    // 0x1b40e0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b40e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b40e4: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B40E4u;
    SET_GPR_U32(ctx, 31, 0x1B40ECu);
    ctx->pc = 0x1B40E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B40E4u;
    // 0x1b40e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B40E4u, 0x1B40ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B40ECu;
label_1b40ec:
    // 0x1b40ec: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x1B40ECu;
    {
        const bool branch_taken_0x1b40ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B40F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B40ECu;
        // 0x1b40f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b40ec) {
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B40F4u;
label_1b40f4:
    // 0x1b40f4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b40f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b40f8: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B40F8u;
    SET_GPR_U32(ctx, 31, 0x1B4100u);
    ctx->pc = 0x1B40FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B40F8u;
    // 0x1b40fc: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B40F8u, 0x1B4100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4100u;
label_1b4100:
    // 0x1b4100: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b4100u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4104: 0x524000e2  beql        $s2, $zero, . + 4 + (0xE2 << 2)
    ctx->pc = 0x1B4104u;
    {
        const bool branch_taken_0x1b4104 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4104) {
            ctx->pc = 0x1B4108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4104u;
            // 0x1b4108: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B410Cu;
    // 0x1b410c: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1B410Cu;
    SET_GPR_U32(ctx, 31, 0x1B4114u);
    ctx->pc = 0x1B4110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B410Cu;
    // 0x1b4110: 0x24044e2f  addiu       $a0, $zero, 0x4E2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1B410Cu, 0x1B4114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4114u;
label_1b4114:
    // 0x1b4114: 0x104000b9  beqz        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x1B4114u;
    {
        const bool branch_taken_0x1b4114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4114) {
            ctx->pc = 0x1B43FCu;
            goto label_1b43fc;
        }
    }
    ctx->pc = 0x1B411Cu;
    // 0x1b411c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b411cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b4120: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B4120u;
    SET_GPR_U32(ctx, 31, 0x1B4128u);
    ctx->pc = 0x1B4124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4120u;
    // 0x1b4124: 0x3444002b  ori         $a0, $v0, 0x2B (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B4120u, 0x1B4128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4128u;
label_1b4128:
    // 0x1b4128: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B4128u;
    {
        const bool branch_taken_0x1b4128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4128) {
            ctx->pc = 0x1B416Cu;
            goto label_1b416c;
        }
    }
    ctx->pc = 0x1B4130u;
    // 0x1b4130: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b4130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b4134: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4134u;
    SET_GPR_U32(ctx, 31, 0x1B413Cu);
    ctx->pc = 0x1B4138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4134u;
    // 0x1b4138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4134u, 0x1B413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B413Cu;
label_1b413c:
    // 0x1b413c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b413cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b4140: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4140u;
    SET_GPR_U32(ctx, 31, 0x1B4148u);
    ctx->pc = 0x1B4144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4140u;
    // 0x1b4144: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4140u, 0x1B4148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4148u;
label_1b4148:
    // 0x1b4148: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b4148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b414c: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1b414cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1b4150: 0x8c42aba4  lw          $v0, -0x545C($v0)
    ctx->pc = 0x1b4150u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b4154: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4154u;
    {
        const bool branch_taken_0x1b4154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4154u;
        // 0x1b4158: 0x2631ab70  addiu       $s1, $s1, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4154) {
            ctx->pc = 0x1B416Cu;
            goto label_1b416c;
        }
    }
    ctx->pc = 0x1B415Cu;
    // 0x1b415c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1b415cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1b4160: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4160u;
    SET_GPR_U32(ctx, 31, 0x1B4168u);
    ctx->pc = 0x1B4164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4160u;
    // 0x1b4164: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4160u, 0x1B4168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4168u;
label_1b4168:
    // 0x1b4168: 0xa220002e  sb          $zero, 0x2E($s1)
    ctx->pc = 0x1b4168u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 46), (uint8_t)GPR_U32(ctx, 0));
label_1b416c:
    // 0x1b416c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1b416cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b4170: 0x508000b1  beql        $a0, $zero, . + 4 + (0xB1 << 2)
    ctx->pc = 0x1B4170u;
    {
        const bool branch_taken_0x1b4170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4170) {
            ctx->pc = 0x1B4174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4170u;
            // 0x1b4174: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4438u;
            goto label_1b4438;
        }
    }
    ctx->pc = 0x1B4178u;
    // 0x1b4178: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4178u;
    SET_GPR_U32(ctx, 31, 0x1B4180u);
    ctx->pc = 0x1B417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4178u;
    // 0x1b417c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4178u, 0x1B4180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4180u;
label_1b4180:
    // 0x1b4180: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b4180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b4184: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4184u;
    SET_GPR_U32(ctx, 31, 0x1B418Cu);
    ctx->pc = 0x1B4188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4184u;
    // 0x1b4188: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4184u, 0x1B418Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B418Cu;
label_1b418c:
    // 0x1b418c: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x1B418Cu;
    {
        const bool branch_taken_0x1b418c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B418Cu;
        // 0x1b4190: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b418c) {
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B4194u;
label_1b4194:
    // 0x1b4194: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1b4194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b4198: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4198u;
    {
        const bool branch_taken_0x1b4198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4198) {
            ctx->pc = 0x1B41A8u;
            goto label_1b41a8;
        }
    }
    ctx->pc = 0x1B41A0u;
    // 0x1b41a0: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B41A0u;
    SET_GPR_U32(ctx, 31, 0x1B41A8u);
    ctx->pc = 0x1B41A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B41A0u;
    // 0x1b41a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B41A0u, 0x1B41A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B41A8u;
label_1b41a8:
    // 0x1b41a8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b41a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b41ac: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B41ACu;
    SET_GPR_U32(ctx, 31, 0x1B41B4u);
    ctx->pc = 0x1B41B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B41ACu;
    // 0x1b41b0: 0x34440028  ori         $a0, $v0, 0x28 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B41ACu, 0x1B41B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B41B4u;
label_1b41b4:
    // 0x1b41b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B41B4u;
    {
        const bool branch_taken_0x1b41b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b41b4) {
            ctx->pc = 0x1B41C8u;
            goto label_1b41c8;
        }
    }
    ctx->pc = 0x1B41BCu;
    // 0x1b41bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b41bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b41c0: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B41C0u;
    SET_GPR_U32(ctx, 31, 0x1B41C8u);
    ctx->pc = 0x1B41C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B41C0u;
    // 0x1b41c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B41C0u, 0x1B41C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B41C8u;
label_1b41c8:
    // 0x1b41c8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1b41c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1b41cc: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b41ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b41d0: 0x8c42aba4  lw          $v0, -0x545C($v0)
    ctx->pc = 0x1b41d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b41d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B41D4u;
    {
        const bool branch_taken_0x1b41d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B41D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B41D4u;
        // 0x1b41d8: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b41d4) {
            ctx->pc = 0x1B41ECu;
            goto label_1b41ec;
        }
    }
    ctx->pc = 0x1B41DCu;
    // 0x1b41dc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1b41dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b41e0: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B41E0u;
    SET_GPR_U32(ctx, 31, 0x1B41E8u);
    ctx->pc = 0x1B41E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B41E0u;
    // 0x1b41e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B41E0u, 0x1B41E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B41E8u;
label_1b41e8:
    // 0x1b41e8: 0xa200002e  sb          $zero, 0x2E($s0)
    ctx->pc = 0x1b41e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 0));
label_1b41ec:
    // 0x1b41ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b41ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b41f0:
    // 0x1b41f0: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x1B41F0u;
    {
        const bool branch_taken_0x1b41f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B41F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B41F0u;
        // 0x1b41f4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b41f0) {
            ctx->pc = 0x1B4494u;
            goto label_1b4494;
        }
    }
    ctx->pc = 0x1B41F8u;
label_1b41f8:
    // 0x1b41f8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1b41f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b41fc: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B41FCu;
    SET_GPR_U32(ctx, 31, 0x1B4204u);
    ctx->pc = 0x1B4200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B41FCu;
    // 0x1b4200: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B41FCu, 0x1B4204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4204u;
label_1b4204:
    // 0x1b4204: 0x1000ff0d  b           . + 4 + (-0xF3 << 2)
    ctx->pc = 0x1B4204u;
    {
        const bool branch_taken_0x1b4204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4204u;
        // 0x1b4208: 0xa200002e  sb          $zero, 0x2E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4204) {
            ctx->pc = 0x1B3E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3e3c;
        }
    }
    ctx->pc = 0x1B420Cu;
label_1b420c:
    // 0x1b420c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b420cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b4210: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4214: 0xc06cf84  jal         func_1B3E10
    ctx->pc = 0x1B4214u;
    SET_GPR_U32(ctx, 31, 0x1B421Cu);
    ctx->pc = 0x1B4218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4214u;
    // 0x1b4218: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3E10u;
    goto label_1b3e10;
    ctx->pc = 0x1B421Cu;
label_1b421c:
    // 0x1b421c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B421Cu;
    {
        const bool branch_taken_0x1b421c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b421c) {
            ctx->pc = 0x1B4240u;
            goto label_1b4240;
        }
    }
    ctx->pc = 0x1B4224u;
    // 0x1b4224: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x1b4224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1b4228: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4228u;
    {
        const bool branch_taken_0x1b4228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4228) {
            ctx->pc = 0x1B4240u;
            goto label_1b4240;
        }
    }
    ctx->pc = 0x1B4230u;
    // 0x1b4230: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1b4230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b4234: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B4234u;
    {
        const bool branch_taken_0x1b4234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4234) {
            ctx->pc = 0x1B4240u;
            goto label_1b4240;
        }
    }
    ctx->pc = 0x1B423Cu;
    // 0x1b423c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x1b423cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_1b4240:
    // 0x1b4240: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x1B4240u;
    {
        const bool branch_taken_0x1b4240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4240u;
        // 0x1b4244: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4240) {
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B4248u;
label_1b4248:
    // 0x1b4248: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1b4248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1b424c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B424Cu;
    SET_GPR_U32(ctx, 31, 0x1B4254u);
    ctx->pc = 0x1B4250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B424Cu;
    // 0x1b4250: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B424Cu, 0x1B4254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4254u;
label_1b4254:
    // 0x1b4254: 0x1000ff48  b           . + 4 + (-0xB8 << 2)
    ctx->pc = 0x1B4254u;
    {
        const bool branch_taken_0x1b4254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4254u;
        // 0x1b4258: 0xa220002e  sb          $zero, 0x2E($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 46), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4254) {
            ctx->pc = 0x1B3F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3f78;
        }
    }
    ctx->pc = 0x1B425Cu;
label_1b425c:
    // 0x1b425c: 0xc072ce8  jal         func_1CB3A0
    ctx->pc = 0x1B425Cu;
    SET_GPR_U32(ctx, 31, 0x1B4264u);
    ctx->pc = 0x1CB3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB3A0u, 0x1B425Cu, 0x1B4264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4264u;
label_1b4264:
    // 0x1b4264: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B4264u;
    SET_GPR_U32(ctx, 31, 0x1B426Cu);
    ctx->pc = 0x1B4268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4264u;
    // 0x1b4268: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B4264u, 0x1B426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B426Cu;
label_1b426c:
    // 0x1b426c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1b426cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1b4270: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b4270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4274: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B4274u;
    SET_GPR_U32(ctx, 31, 0x1B427Cu);
    ctx->pc = 0x1B4278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4274u;
    // 0x1b4278: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B4274u, 0x1B427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B427Cu;
label_1b427c:
    // 0x1b427c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1b427cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b4280: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4280u;
    SET_GPR_U32(ctx, 31, 0x1B4288u);
    ctx->pc = 0x1B4284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4280u;
    // 0x1b4284: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4280u, 0x1B4288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4288u;
label_1b4288:
    // 0x1b4288: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B4288u;
    SET_GPR_U32(ctx, 31, 0x1B4290u);
    ctx->pc = 0x1B428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4288u;
    // 0x1b428c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B4288u, 0x1B4290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4290u;
label_1b4290:
    // 0x1b4290: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1b4290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x1b4294: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b4294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4298: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B4298u;
    SET_GPR_U32(ctx, 31, 0x1B42A0u);
    ctx->pc = 0x1B429Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4298u;
    // 0x1b429c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B4298u, 0x1B42A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B42A0u;
label_1b42a0:
    // 0x1b42a0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b42a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b42a4: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B42A4u;
    SET_GPR_U32(ctx, 31, 0x1B42ACu);
    ctx->pc = 0x1B42A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B42A4u;
    // 0x1b42a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B42A4u, 0x1B42ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B42ACu;
label_1b42ac:
    // 0x1b42ac: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1B42ACu;
    {
        const bool branch_taken_0x1b42ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b42ac) {
            ctx->pc = 0x1B41ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b41ec;
        }
    }
    ctx->pc = 0x1B42B4u;
label_1b42b4:
    // 0x1b42b4: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b42b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b42b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b42b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b42bc: 0xc06cf84  jal         func_1B3E10
    ctx->pc = 0x1B42BCu;
    SET_GPR_U32(ctx, 31, 0x1B42C4u);
    ctx->pc = 0x1B42C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B42BCu;
    // 0x1b42c0: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3E10u;
    goto label_1b3e10;
    ctx->pc = 0x1B42C4u;
label_1b42c4:
    // 0x1b42c4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B42C4u;
    {
        const bool branch_taken_0x1b42c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b42c4) {
            ctx->pc = 0x1B42E8u;
            goto label_1b42e8;
        }
    }
    ctx->pc = 0x1B42CCu;
    // 0x1b42cc: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x1b42ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1b42d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B42D0u;
    {
        const bool branch_taken_0x1b42d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b42d0) {
            ctx->pc = 0x1B42E8u;
            goto label_1b42e8;
        }
    }
    ctx->pc = 0x1B42D8u;
    // 0x1b42d8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1b42d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b42dc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B42DCu;
    {
        const bool branch_taken_0x1b42dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b42dc) {
            ctx->pc = 0x1B42E8u;
            goto label_1b42e8;
        }
    }
    ctx->pc = 0x1B42E4u;
    // 0x1b42e4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x1b42e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_1b42e8:
    // 0x1b42e8: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x1B42E8u;
    {
        const bool branch_taken_0x1b42e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B42ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42E8u;
        // 0x1b42ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b42e8) {
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B42F0u;
label_1b42f0:
    // 0x1b42f0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1b42f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1b42f4: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B42F4u;
    SET_GPR_U32(ctx, 31, 0x1B42FCu);
    ctx->pc = 0x1B42F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B42F4u;
    // 0x1b42f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B42F4u, 0x1B42FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B42FCu;
label_1b42fc:
    // 0x1b42fc: 0x1000ff4d  b           . + 4 + (-0xB3 << 2)
    ctx->pc = 0x1B42FCu;
    {
        const bool branch_taken_0x1b42fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42FCu;
        // 0x1b4300: 0xa220002e  sb          $zero, 0x2E($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 46), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b42fc) {
            ctx->pc = 0x1B4034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4034;
        }
    }
    ctx->pc = 0x1B4304u;
label_1b4304:
    // 0x1b4304: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B4304u;
    SET_GPR_U32(ctx, 31, 0x1B430Cu);
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B4304u, 0x1B430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B430Cu;
label_1b430c:
    // 0x1b430c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1b430cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1b4310: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b4310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4314: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B4314u;
    SET_GPR_U32(ctx, 31, 0x1B431Cu);
    ctx->pc = 0x1B4318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4314u;
    // 0x1b4318: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B4314u, 0x1B431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B431Cu;
label_1b431c:
    // 0x1b431c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1b431cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b4320: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4320u;
    SET_GPR_U32(ctx, 31, 0x1B4328u);
    ctx->pc = 0x1B4324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4320u;
    // 0x1b4324: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4320u, 0x1B4328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4328u;
label_1b4328:
    // 0x1b4328: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B4328u;
    SET_GPR_U32(ctx, 31, 0x1B4330u);
    ctx->pc = 0x1B432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4328u;
    // 0x1b432c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B4328u, 0x1B4330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4330u;
label_1b4330:
    // 0x1b4330: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1b4330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x1b4334: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b4334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4338: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B4338u;
    SET_GPR_U32(ctx, 31, 0x1B4340u);
    ctx->pc = 0x1B433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4338u;
    // 0x1b433c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B4338u, 0x1B4340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4340u;
label_1b4340:
    // 0x1b4340: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b4340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b4344: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4344u;
    SET_GPR_U32(ctx, 31, 0x1B434Cu);
    ctx->pc = 0x1B4348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4344u;
    // 0x1b4348: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4344u, 0x1B434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B434Cu;
label_1b434c:
    // 0x1b434c: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x1B434Cu;
    {
        const bool branch_taken_0x1b434c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b434c) {
            ctx->pc = 0x1B41ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b41ec;
        }
    }
    ctx->pc = 0x1B4354u;
label_1b4354:
    // 0x1b4354: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b4354u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b4358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b435c: 0xc06cf84  jal         func_1B3E10
    ctx->pc = 0x1B435Cu;
    SET_GPR_U32(ctx, 31, 0x1B4364u);
    ctx->pc = 0x1B4360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B435Cu;
    // 0x1b4360: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3E10u;
    goto label_1b3e10;
    ctx->pc = 0x1B4364u;
label_1b4364:
    // 0x1b4364: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B4364u;
    {
        const bool branch_taken_0x1b4364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4364) {
            ctx->pc = 0x1B4388u;
            goto label_1b4388;
        }
    }
    ctx->pc = 0x1B436Cu;
    // 0x1b436c: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x1b436cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1b4370: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4370u;
    {
        const bool branch_taken_0x1b4370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4370) {
            ctx->pc = 0x1B4388u;
            goto label_1b4388;
        }
    }
    ctx->pc = 0x1B4378u;
    // 0x1b4378: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1b4378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b437c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B437Cu;
    {
        const bool branch_taken_0x1b437c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b437c) {
            ctx->pc = 0x1B4388u;
            goto label_1b4388;
        }
    }
    ctx->pc = 0x1B4384u;
    // 0x1b4384: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x1b4384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_1b4388:
    // 0x1b4388: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1B4388u;
    {
        const bool branch_taken_0x1b4388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4388u;
        // 0x1b438c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4388) {
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B4390u;
label_1b4390:
    // 0x1b4390: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1b4390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1b4394: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4394u;
    SET_GPR_U32(ctx, 31, 0x1B439Cu);
    ctx->pc = 0x1B4398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4394u;
    // 0x1b4398: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4394u, 0x1B439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B439Cu;
label_1b439c:
    // 0x1b439c: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
    ctx->pc = 0x1B439Cu;
    {
        const bool branch_taken_0x1b439c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B43A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B439Cu;
        // 0x1b43a0: 0xa220002e  sb          $zero, 0x2E($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 46), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b439c) {
            ctx->pc = 0x1B40CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b40cc;
        }
    }
    ctx->pc = 0x1B43A4u;
label_1b43a4:
    // 0x1b43a4: 0xc072ce8  jal         func_1CB3A0
    ctx->pc = 0x1B43A4u;
    SET_GPR_U32(ctx, 31, 0x1B43ACu);
    ctx->pc = 0x1CB3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB3A0u, 0x1B43A4u, 0x1B43ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43ACu;
label_1b43ac:
    // 0x1b43ac: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B43ACu;
    SET_GPR_U32(ctx, 31, 0x1B43B4u);
    ctx->pc = 0x1B43B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43ACu;
    // 0x1b43b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B43ACu, 0x1B43B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43B4u;
label_1b43b4:
    // 0x1b43b4: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1b43b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1b43b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b43b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b43bc: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B43BCu;
    SET_GPR_U32(ctx, 31, 0x1B43C4u);
    ctx->pc = 0x1B43C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43BCu;
    // 0x1b43c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B43BCu, 0x1B43C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43C4u;
label_1b43c4:
    // 0x1b43c4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1b43c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b43c8: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B43C8u;
    SET_GPR_U32(ctx, 31, 0x1B43D0u);
    ctx->pc = 0x1B43CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43C8u;
    // 0x1b43cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B43C8u, 0x1B43D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43D0u;
label_1b43d0:
    // 0x1b43d0: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B43D0u;
    SET_GPR_U32(ctx, 31, 0x1B43D8u);
    ctx->pc = 0x1B43D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43D0u;
    // 0x1b43d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B43D0u, 0x1B43D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43D8u;
label_1b43d8:
    // 0x1b43d8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1b43d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x1b43dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b43dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b43e0: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B43E0u;
    SET_GPR_U32(ctx, 31, 0x1B43E8u);
    ctx->pc = 0x1B43E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43E0u;
    // 0x1b43e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B43E0u, 0x1B43E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43E8u;
label_1b43e8:
    // 0x1b43e8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b43e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b43ec: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B43ECu;
    SET_GPR_U32(ctx, 31, 0x1B43F4u);
    ctx->pc = 0x1B43F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43ECu;
    // 0x1b43f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B43ECu, 0x1B43F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43F4u;
label_1b43f4:
    // 0x1b43f4: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x1B43F4u;
    {
        const bool branch_taken_0x1b43f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b43f4) {
            ctx->pc = 0x1B41ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b41ec;
        }
    }
    ctx->pc = 0x1B43FCu;
label_1b43fc:
    // 0x1b43fc: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b43fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b4400: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4404: 0xc06cf84  jal         func_1B3E10
    ctx->pc = 0x1B4404u;
    SET_GPR_U32(ctx, 31, 0x1B440Cu);
    ctx->pc = 0x1B4408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4404u;
    // 0x1b4408: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3E10u;
    goto label_1b3e10;
    ctx->pc = 0x1B440Cu;
label_1b440c:
    // 0x1b440c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B440Cu;
    {
        const bool branch_taken_0x1b440c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b440c) {
            ctx->pc = 0x1B4430u;
            goto label_1b4430;
        }
    }
    ctx->pc = 0x1B4414u;
    // 0x1b4414: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x1b4414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1b4418: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4418u;
    {
        const bool branch_taken_0x1b4418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4418) {
            ctx->pc = 0x1B4430u;
            goto label_1b4430;
        }
    }
    ctx->pc = 0x1B4420u;
    // 0x1b4420: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1b4420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b4424: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B4424u;
    {
        const bool branch_taken_0x1b4424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4424) {
            ctx->pc = 0x1B4430u;
            goto label_1b4430;
        }
    }
    ctx->pc = 0x1B442Cu;
    // 0x1b442c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x1b442cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_1b4430:
    // 0x1b4430: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B4430u;
    {
        const bool branch_taken_0x1b4430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4430u;
        // 0x1b4434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4430) {
            ctx->pc = 0x1B4490u;
            goto label_1b4490;
        }
    }
    ctx->pc = 0x1B4438u;
label_1b4438:
    // 0x1b4438: 0xc072ce8  jal         func_1CB3A0
    ctx->pc = 0x1B4438u;
    SET_GPR_U32(ctx, 31, 0x1B4440u);
    ctx->pc = 0x1CB3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB3A0u, 0x1B4438u, 0x1B4440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4440u;
label_1b4440:
    // 0x1b4440: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B4440u;
    SET_GPR_U32(ctx, 31, 0x1B4448u);
    ctx->pc = 0x1B4444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4440u;
    // 0x1b4444: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B4440u, 0x1B4448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4448u;
label_1b4448:
    // 0x1b4448: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1b4448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1b444c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b444cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4450: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B4450u;
    SET_GPR_U32(ctx, 31, 0x1B4458u);
    ctx->pc = 0x1B4454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4450u;
    // 0x1b4454: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B4450u, 0x1B4458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4458u;
label_1b4458:
    // 0x1b4458: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1b4458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b445c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B445Cu;
    SET_GPR_U32(ctx, 31, 0x1B4464u);
    ctx->pc = 0x1B4460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B445Cu;
    // 0x1b4460: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B445Cu, 0x1B4464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4464u;
label_1b4464:
    // 0x1b4464: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B4464u;
    SET_GPR_U32(ctx, 31, 0x1B446Cu);
    ctx->pc = 0x1B4468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4464u;
    // 0x1b4468: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B4464u, 0x1B446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B446Cu;
label_1b446c:
    // 0x1b446c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1b446cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x1b4470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b4470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4474: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B4474u;
    SET_GPR_U32(ctx, 31, 0x1B447Cu);
    ctx->pc = 0x1B4478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4474u;
    // 0x1b4478: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B4474u, 0x1B447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B447Cu;
label_1b447c:
    // 0x1b447c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b447cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b4480: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B4480u;
    SET_GPR_U32(ctx, 31, 0x1B4488u);
    ctx->pc = 0x1B4484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4480u;
    // 0x1b4484: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B4480u, 0x1B4488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4488u;
label_1b4488:
    // 0x1b4488: 0x1000ff58  b           . + 4 + (-0xA8 << 2)
    ctx->pc = 0x1B4488u;
    {
        const bool branch_taken_0x1b4488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4488) {
            ctx->pc = 0x1B41ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b41ec;
        }
    }
    ctx->pc = 0x1B4490u;
label_1b4490:
    // 0x1b4490: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b4490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b4494:
    // 0x1b4494: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b4494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4498: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b449c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b449cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b44a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B44A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B44A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44A0u;
        // 0x1b44a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B44A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B44A8u;
    // 0x1b44a8: 0x0  nop
    ctx->pc = 0x1b44a8u;
    // NOP
    // 0x1b44ac: 0x0  nop
    ctx->pc = 0x1b44acu;
    // NOP
    // 0x1b44b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b44b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b44b4: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1b44b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1b44b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b44b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b44bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b44bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b44c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b44c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b44c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b44c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b44c8: 0x8c63aba4  lw          $v1, -0x545C($v1)
    ctx->pc = 0x1b44c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x37ABA4u));
    // 0x1b44cc: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x1b44ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x1b44d0: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1B44D0u;
    {
        const bool branch_taken_0x1b44d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44D0u;
        // 0x1b44d4: 0x2610ab70  addiu       $s0, $s0, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b44d0) {
            ctx->pc = 0x1B4508u;
            goto label_1b4508;
        }
    }
    ctx->pc = 0x1B44D8u;
    // 0x1b44d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b44d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b44dc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1b44dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b44e0:
    // 0x1b44e0: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1B44E0u;
    SET_GPR_U32(ctx, 31, 0x1B44E8u);
    ctx->pc = 0x1B44E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B44E0u;
    // 0x1b44e4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1B44E0u, 0x1B44E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B44E8u;
label_1b44e8:
    // 0x1b44e8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b44e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b44ec: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1b44ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x1b44f0: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x1b44f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b44f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B44F4u;
    {
        const bool branch_taken_0x1b44f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44F4u;
        // 0x1b44f8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b44f4) {
            ctx->pc = 0x1B44E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b44e0;
        }
    }
    ctx->pc = 0x1B44FCu;
    // 0x1b44fc: 0xc06dd2c  jal         func_1B74B0
    ctx->pc = 0x1B44FCu;
    SET_GPR_U32(ctx, 31, 0x1B4504u);
    ctx->pc = 0x1B4500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B44FCu;
    // 0x1b4500: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74B0u, 0x1B44FCu, 0x1B4504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4504u;
label_1b4504:
    // 0x1b4504: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x1b4504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_1b4508:
    // 0x1b4508: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b4508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b450c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b450cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4510: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4514: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4518: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4518u;
        // 0x1b451c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4520u;
}
