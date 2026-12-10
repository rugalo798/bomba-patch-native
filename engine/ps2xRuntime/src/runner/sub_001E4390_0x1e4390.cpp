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

// Function: sub_001E4390
// Address: 0x1e4390 - 0x1e45c0
void sub_001E4390_0x1e4390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4390_0x1e4390");
#endif

    switch (ctx->pc) {
        case 0x1e43c8u: goto label_1e43c8;
        case 0x1e43e0u: goto label_1e43e0;
        case 0x1e43f0u: goto label_1e43f0;
        case 0x1e4410u: goto label_1e4410;
        case 0x1e4438u: goto label_1e4438;
        case 0x1e4448u: goto label_1e4448;
        case 0x1e4458u: goto label_1e4458;
        case 0x1e4468u: goto label_1e4468;
        case 0x1e446cu: goto label_1e446c;
        case 0x1e4488u: goto label_1e4488;
        case 0x1e4498u: goto label_1e4498;
        case 0x1e44b8u: goto label_1e44b8;
        case 0x1e44e0u: goto label_1e44e0;
        case 0x1e44f0u: goto label_1e44f0;
        case 0x1e4500u: goto label_1e4500;
        case 0x1e4510u: goto label_1e4510;
        case 0x1e4518u: goto label_1e4518;
        case 0x1e4520u: goto label_1e4520;
        case 0x1e4528u: goto label_1e4528;
        case 0x1e4530u: goto label_1e4530;
        case 0x1e4548u: goto label_1e4548;
        case 0x1e4550u: goto label_1e4550;
        case 0x1e4570u: goto label_1e4570;
        case 0x1e4588u: goto label_1e4588;
        case 0x1e4590u: goto label_1e4590;
        default: break;
    }

    ctx->pc = 0x1e4390u;

    // 0x1e4390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e4390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e4394: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e4394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e4398: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e4398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e439c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e439cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e43a0: 0x12200081  beqz        $s1, . + 4 + (0x81 << 2)
    ctx->pc = 0x1E43A0u;
    {
        const bool branch_taken_0x1e43a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E43A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E43A0u;
        // 0x1e43a4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e43a0) {
            ctx->pc = 0x1E45A8u;
            goto label_1e45a8;
        }
    }
    ctx->pc = 0x1E43A8u;
    // 0x1e43a8: 0x96220034  lhu         $v0, 0x34($s1)
    ctx->pc = 0x1e43a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x1e43ac: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1E43ACu;
    {
        const bool branch_taken_0x1e43ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e43ac) {
            ctx->pc = 0x1E4508u;
            goto label_1e4508;
        }
    }
    ctx->pc = 0x1E43B4u;
    // 0x1e43b4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1e43b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1e43b8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e43b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e43bc: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1E43BCu;
    {
        const bool branch_taken_0x1e43bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e43bc) {
            ctx->pc = 0x1E4468u;
            goto label_1e4468;
        }
    }
    ctx->pc = 0x1E43C4u;
    // 0x1e43c4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1e43c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1e43c8:
    // 0x1e43c8: 0x12200057  beqz        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x1E43C8u;
    {
        const bool branch_taken_0x1e43c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e43c8) {
            ctx->pc = 0x1E4528u;
            goto label_1e4528;
        }
    }
    ctx->pc = 0x1E43D0u;
    // 0x1e43d0: 0x10800055  beqz        $a0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1E43D0u;
    {
        const bool branch_taken_0x1e43d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e43d0) {
            ctx->pc = 0x1E4528u;
            goto label_1e4528;
        }
    }
    ctx->pc = 0x1E43D8u;
    // 0x1e43d8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1e43d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e43dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e43dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e43e0:
    // 0x1e43e0: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E43E0u;
    {
        const bool branch_taken_0x1e43e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1e43e0) {
            ctx->pc = 0x1E43F0u;
            goto label_1e43f0;
        }
    }
    ctx->pc = 0x1E43E8u;
    // 0x1e43e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E43E8u;
    {
        const bool branch_taken_0x1e43e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E43ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E43E8u;
        // 0x1e43ec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e43e8) {
            ctx->pc = 0x1E4400u;
            goto label_1e4400;
        }
    }
    ctx->pc = 0x1E43F0u;
label_1e43f0:
    // 0x1e43f0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1e43f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e43f4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E43F4u;
    {
        const bool branch_taken_0x1e43f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e43f4) {
            ctx->pc = 0x1E43E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e43e0;
        }
    }
    ctx->pc = 0x1E43FCu;
    // 0x1e43fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e43fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e4400:
    // 0x1e4400: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4400u;
    {
        const bool branch_taken_0x1e4400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4400) {
            ctx->pc = 0x1E4410u;
            goto label_1e4410;
        }
    }
    ctx->pc = 0x1E4408u;
    // 0x1e4408: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E4408u;
    {
        const bool branch_taken_0x1e4408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4408u;
        // 0x1e440c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4408) {
            ctx->pc = 0x1E4458u;
            goto label_1e4458;
        }
    }
    ctx->pc = 0x1E4410u;
label_1e4410:
    // 0x1e4410: 0x10440047  beq         $v0, $a0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1E4410u;
    {
        const bool branch_taken_0x1e4410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1E4414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4410u;
        // 0x1e4414: 0x8c900008  lw          $s0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4410) {
            ctx->pc = 0x1E4530u;
            goto label_1e4530;
        }
    }
    ctx->pc = 0x1E4418u;
    // 0x1e4418: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1e4418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1e441c: 0x1044004c  beq         $v0, $a0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1E441Cu;
    {
        const bool branch_taken_0x1e441c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1e441c) {
            ctx->pc = 0x1E4550u;
            goto label_1e4550;
        }
    }
    ctx->pc = 0x1E4424u;
    // 0x1e4424: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1e4424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e4428: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1e4428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1e442c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1e442cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e4430: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1e4430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e4434: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1e4434u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_1e4438:
    // 0x1e4438: 0x96220034  lhu         $v0, 0x34($s1)
    ctx->pc = 0x1e4438u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x1e443c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e443cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e4440: 0xc0797c8  jal         func_1E5F20
    ctx->pc = 0x1E4440u;
    SET_GPR_U32(ctx, 31, 0x1E4448u);
    ctx->pc = 0x1E4444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4440u;
    // 0x1e4444: 0xa6220034  sh          $v0, 0x34($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 52), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5F20u, 0x1E4440u, 0x1E4448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4448u;
label_1e4448:
    // 0x1e4448: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x1e4448u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x1e444c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1e444cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1e4450: 0xa222003a  sb          $v0, 0x3A($s1)
    ctx->pc = 0x1e4450u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e4454: 0x0  nop
    ctx->pc = 0x1e4454u;
    // NOP
label_1e4458:
    // 0x1e4458: 0x1600ffdb  bnez        $s0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1E4458u;
    {
        const bool branch_taken_0x1e4458 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4458u;
        // 0x1e445c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4458) {
            ctx->pc = 0x1E43C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e43c8;
        }
    }
    ctx->pc = 0x1E4460u;
    // 0x1e4460: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1E4460u;
    {
        const bool branch_taken_0x1e4460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4460) {
            ctx->pc = 0x1E4508u;
            goto label_1e4508;
        }
    }
    ctx->pc = 0x1E4468u;
label_1e4468:
    // 0x1e4468: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1e4468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1e446c:
    // 0x1e446c: 0x1220003e  beqz        $s1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1E446Cu;
    {
        const bool branch_taken_0x1e446c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e446c) {
            ctx->pc = 0x1E4568u;
            goto label_1e4568;
        }
    }
    ctx->pc = 0x1E4474u;
    // 0x1e4474: 0x1080003c  beqz        $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1E4474u;
    {
        const bool branch_taken_0x1e4474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4474) {
            ctx->pc = 0x1E4568u;
            goto label_1e4568;
        }
    }
    ctx->pc = 0x1E447Cu;
    // 0x1e447c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1e447cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e4480: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e4480u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4484: 0x0  nop
    ctx->pc = 0x1e4484u;
    // NOP
label_1e4488:
    // 0x1e4488: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4488u;
    {
        const bool branch_taken_0x1e4488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1e4488) {
            ctx->pc = 0x1E4498u;
            goto label_1e4498;
        }
    }
    ctx->pc = 0x1E4490u;
    // 0x1e4490: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4490u;
    {
        const bool branch_taken_0x1e4490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4490u;
        // 0x1e4494: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4490) {
            ctx->pc = 0x1E44A8u;
            goto label_1e44a8;
        }
    }
    ctx->pc = 0x1E4498u;
label_1e4498:
    // 0x1e4498: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1e4498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1e449c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E449Cu;
    {
        const bool branch_taken_0x1e449c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e449c) {
            ctx->pc = 0x1E4488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4488;
        }
    }
    ctx->pc = 0x1E44A4u;
    // 0x1e44a4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e44a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e44a8:
    // 0x1e44a8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E44A8u;
    {
        const bool branch_taken_0x1e44a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e44a8) {
            ctx->pc = 0x1E44B8u;
            goto label_1e44b8;
        }
    }
    ctx->pc = 0x1E44B0u;
    // 0x1e44b0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E44B0u;
    {
        const bool branch_taken_0x1e44b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E44B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E44B0u;
        // 0x1e44b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e44b0) {
            ctx->pc = 0x1E4500u;
            goto label_1e4500;
        }
    }
    ctx->pc = 0x1E44B8u;
label_1e44b8:
    // 0x1e44b8: 0x1044002d  beq         $v0, $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E44B8u;
    {
        const bool branch_taken_0x1e44b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1E44BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E44B8u;
        // 0x1e44bc: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e44b8) {
            ctx->pc = 0x1E4570u;
            goto label_1e4570;
        }
    }
    ctx->pc = 0x1E44C0u;
    // 0x1e44c0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1e44c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1e44c4: 0x10440032  beq         $v0, $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1E44C4u;
    {
        const bool branch_taken_0x1e44c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1e44c4) {
            ctx->pc = 0x1E4590u;
            goto label_1e4590;
        }
    }
    ctx->pc = 0x1E44CCu;
    // 0x1e44cc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1e44ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e44d0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1e44d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1e44d4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1e44d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e44d8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1e44d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e44dc: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1e44dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_1e44e0:
    // 0x1e44e0: 0x96220034  lhu         $v0, 0x34($s1)
    ctx->pc = 0x1e44e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x1e44e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e44e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e44e8: 0xc078eec  jal         func_1E3BB0
    ctx->pc = 0x1E44E8u;
    SET_GPR_U32(ctx, 31, 0x1E44F0u);
    ctx->pc = 0x1E44ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E44E8u;
    // 0x1e44ec: 0xa6220034  sh          $v0, 0x34($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 52), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3BB0u, 0x1E44E8u, 0x1E44F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E44F0u;
label_1e44f0:
    // 0x1e44f0: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x1e44f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x1e44f4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1e44f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1e44f8: 0xa222003a  sb          $v0, 0x3A($s1)
    ctx->pc = 0x1e44f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e44fc: 0x0  nop
    ctx->pc = 0x1e44fcu;
    // NOP
label_1e4500:
    // 0x1e4500: 0x1600ffda  bnez        $s0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1E4500u;
    {
        const bool branch_taken_0x1e4500 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4500u;
        // 0x1e4504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4500) {
            ctx->pc = 0x1E446Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e446c;
        }
    }
    ctx->pc = 0x1E4508u;
label_1e4508:
    // 0x1e4508: 0xc0785dc  jal         func_1E1770
    ctx->pc = 0x1E4508u;
    SET_GPR_U32(ctx, 31, 0x1E4510u);
    ctx->pc = 0x1E450Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4508u;
    // 0x1e450c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1770u, 0x1E4508u, 0x1E4510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4510u;
label_1e4510:
    // 0x1e4510: 0xc078ac8  jal         func_1E2B20
    ctx->pc = 0x1E4510u;
    SET_GPR_U32(ctx, 31, 0x1E4518u);
    ctx->pc = 0x1E4514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4510u;
    // 0x1e4514: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B20u, 0x1E4510u, 0x1E4518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4518u;
label_1e4518:
    // 0x1e4518: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E4518u;
    SET_GPR_U32(ctx, 31, 0x1E4520u);
    ctx->pc = 0x1E451Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4518u;
    // 0x1e451c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E4518u, 0x1E4520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4520u;
label_1e4520:
    // 0x1e4520: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1E4520u;
    {
        const bool branch_taken_0x1e4520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4520) {
            ctx->pc = 0x1E45A8u;
            goto label_1e45a8;
        }
    }
    ctx->pc = 0x1E4528u;
label_1e4528:
    // 0x1e4528: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1E4528u;
    {
        const bool branch_taken_0x1e4528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4528u;
        // 0x1e452c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4528) {
            ctx->pc = 0x1E4458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4458;
        }
    }
    ctx->pc = 0x1E4530u;
label_1e4530:
    // 0x1e4530: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x1e4530u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x1e4534: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1e4534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e4538: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4538u;
    {
        const bool branch_taken_0x1e4538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4538) {
            ctx->pc = 0x1E4548u;
            goto label_1e4548;
        }
    }
    ctx->pc = 0x1E4540u;
    // 0x1e4540: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x1E4540u;
    {
        const bool branch_taken_0x1e4540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4540u;
        // 0x1e4544: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4540) {
            ctx->pc = 0x1E4438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4438;
        }
    }
    ctx->pc = 0x1E4548u;
label_1e4548:
    // 0x1e4548: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x1E4548u;
    {
        const bool branch_taken_0x1e4548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4548u;
        // 0x1e454c: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4548) {
            ctx->pc = 0x1E4438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4438;
        }
    }
    ctx->pc = 0x1E4550u;
label_1e4550:
    // 0x1e4550: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1e4550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e4554: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1e4554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1e4558: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1e4558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1e455c: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x1E455Cu;
    {
        const bool branch_taken_0x1e455c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E455Cu;
        // 0x1e4560: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e455c) {
            ctx->pc = 0x1E4438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4438;
        }
    }
    ctx->pc = 0x1E4564u;
    // 0x1e4564: 0x0  nop
    ctx->pc = 0x1e4564u;
    // NOP
label_1e4568:
    // 0x1e4568: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1E4568u;
    {
        const bool branch_taken_0x1e4568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4568u;
        // 0x1e456c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4568) {
            ctx->pc = 0x1E4500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4500;
        }
    }
    ctx->pc = 0x1E4570u;
label_1e4570:
    // 0x1e4570: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x1e4570u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x1e4574: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1e4574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e4578: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4578u;
    {
        const bool branch_taken_0x1e4578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4578) {
            ctx->pc = 0x1E4588u;
            goto label_1e4588;
        }
    }
    ctx->pc = 0x1E4580u;
    // 0x1e4580: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1E4580u;
    {
        const bool branch_taken_0x1e4580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4580u;
        // 0x1e4584: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4580) {
            ctx->pc = 0x1E44E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e44e0;
        }
    }
    ctx->pc = 0x1E4588u;
label_1e4588:
    // 0x1e4588: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1E4588u;
    {
        const bool branch_taken_0x1e4588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4588u;
        // 0x1e458c: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4588) {
            ctx->pc = 0x1E44E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e44e0;
        }
    }
    ctx->pc = 0x1E4590u;
label_1e4590:
    // 0x1e4590: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1e4590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e4594: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1e4594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1e4598: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1e4598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1e459c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x1E459Cu;
    {
        const bool branch_taken_0x1e459c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E45A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E459Cu;
        // 0x1e45a0: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e459c) {
            ctx->pc = 0x1E44E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e44e0;
        }
    }
    ctx->pc = 0x1E45A4u;
    // 0x1e45a4: 0x0  nop
    ctx->pc = 0x1e45a4u;
    // NOP
label_1e45a8:
    // 0x1e45a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e45a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e45ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e45acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e45b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e45b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e45b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E45B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E45B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E45B4u;
        // 0x1e45b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E45B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E45BCu;
    // 0x1e45bc: 0x0  nop
    ctx->pc = 0x1e45bcu;
    // NOP
    ctx->pc = 0x1e45c0u;
}
