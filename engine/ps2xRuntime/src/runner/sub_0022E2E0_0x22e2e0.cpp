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

// Function: sub_0022E2E0
// Address: 0x22e2e0 - 0x22e890
void sub_0022E2E0_0x22e2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E2E0_0x22e2e0");
#endif

    switch (ctx->pc) {
        case 0x22e318u: goto label_22e318;
        case 0x22e340u: goto label_22e340;
        case 0x22e354u: goto label_22e354;
        case 0x22e380u: goto label_22e380;
        case 0x22e3a4u: goto label_22e3a4;
        case 0x22e3b8u: goto label_22e3b8;
        case 0x22e3e0u: goto label_22e3e0;
        case 0x22e408u: goto label_22e408;
        case 0x22e430u: goto label_22e430;
        case 0x22e438u: goto label_22e438;
        case 0x22e440u: goto label_22e440;
        case 0x22e448u: goto label_22e448;
        case 0x22e450u: goto label_22e450;
        case 0x22e458u: goto label_22e458;
        case 0x22e49cu: goto label_22e49c;
        case 0x22e4b0u: goto label_22e4b0;
        case 0x22e4fcu: goto label_22e4fc;
        case 0x22e538u: goto label_22e538;
        case 0x22e56cu: goto label_22e56c;
        case 0x22e5b8u: goto label_22e5b8;
        case 0x22e5c0u: goto label_22e5c0;
        case 0x22e5c8u: goto label_22e5c8;
        case 0x22e5f8u: goto label_22e5f8;
        case 0x22e720u: goto label_22e720;
        case 0x22e728u: goto label_22e728;
        case 0x22e730u: goto label_22e730;
        case 0x22e738u: goto label_22e738;
        case 0x22e740u: goto label_22e740;
        case 0x22e748u: goto label_22e748;
        case 0x22e750u: goto label_22e750;
        case 0x22e758u: goto label_22e758;
        case 0x22e760u: goto label_22e760;
        case 0x22e768u: goto label_22e768;
        case 0x22e770u: goto label_22e770;
        case 0x22e778u: goto label_22e778;
        case 0x22e780u: goto label_22e780;
        case 0x22e788u: goto label_22e788;
        case 0x22e790u: goto label_22e790;
        case 0x22e7b4u: goto label_22e7b4;
        case 0x22e7e0u: goto label_22e7e0;
        case 0x22e810u: goto label_22e810;
        case 0x22e87cu: goto label_22e87c;
        default: break;
    }

    ctx->pc = 0x22e2e0u;

    // 0x22e2e0: 0x8086dcc  j           func_21B730
    ctx->pc = 0x22E2E0u;
    ctx->pc = 0x21B730u;
    sub_0021B730_0x21b730(rdram, ctx, runtime); return;
    ctx->pc = 0x22E2E8u;
    // 0x22e2e8: 0x0  nop
    ctx->pc = 0x22e2e8u;
    // NOP
    // 0x22e2ec: 0x0  nop
    ctx->pc = 0x22e2ecu;
    // NOP
    // 0x22e2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22e2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22e2f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22e2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22e2f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22e2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22e2fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22e2fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e300: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22e300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e304: 0x28a1000d  slti        $at, $a1, 0xD
    ctx->pc = 0x22e304u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x22e308: 0x10200064  beqz        $at, . + 4 + (0x64 << 2)
    ctx->pc = 0x22E308u;
    {
        const bool branch_taken_0x22e308 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E308u;
        // 0x22e30c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e308) {
            ctx->pc = 0x22E49Cu;
            goto label_22e49c;
        }
    }
    ctx->pc = 0x22E310u;
    // 0x22e310: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x22e310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x22e314: 0x2463c278  addiu       $v1, $v1, -0x3D88
    ctx->pc = 0x22e314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951544));
label_22e318:
    // 0x22e318: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x22e318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x22e31c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22e31cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e320: 0x1044005e  beq         $v0, $a0, . + 4 + (0x5E << 2)
    ctx->pc = 0x22E320u;
    {
        const bool branch_taken_0x22e320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x22e320) {
            ctx->pc = 0x22E49Cu;
            goto label_22e49c;
        }
    }
    ctx->pc = 0x22E328u;
    // 0x22e328: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x22e328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x22e32c: 0x28a2000d  slti        $v0, $a1, 0xD
    ctx->pc = 0x22e32cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x22e330: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x22E330u;
    {
        const bool branch_taken_0x22e330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e330) {
            ctx->pc = 0x22E318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e318;
        }
    }
    ctx->pc = 0x22E338u;
    // 0x22e338: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x22E338u;
    {
        const bool branch_taken_0x22e338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E338u;
        // 0x22e33c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e338) {
            ctx->pc = 0x22E4A0u;
            goto label_22e4a0;
        }
    }
    ctx->pc = 0x22E340u;
label_22e340:
    // 0x22e340: 0x2a010006  slti        $at, $s0, 0x6
    ctx->pc = 0x22e340u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x22e344: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x22E344u;
    {
        const bool branch_taken_0x22e344 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e344) {
            ctx->pc = 0x22E378u;
            goto label_22e378;
        }
    }
    ctx->pc = 0x22E34Cu;
    // 0x22e34c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x22e34cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x22e350: 0x2463c288  addiu       $v1, $v1, -0x3D78
    ctx->pc = 0x22e350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951560));
label_22e354:
    // 0x22e354: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x22e354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x22e358: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22e358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e35c: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E35Cu;
    {
        const bool branch_taken_0x22e35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x22e35c) {
            ctx->pc = 0x22E378u;
            goto label_22e378;
        }
    }
    ctx->pc = 0x22E364u;
    // 0x22e364: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x22e364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22e368: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x22e368u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x22e36c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x22E36Cu;
    {
        const bool branch_taken_0x22e36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e36c) {
            ctx->pc = 0x22E354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e354;
        }
    }
    ctx->pc = 0x22E374u;
    // 0x22e374: 0x0  nop
    ctx->pc = 0x22e374u;
    // NOP
label_22e378:
    // 0x22e378: 0xc086e18  jal         func_21B860
    ctx->pc = 0x22E378u;
    SET_GPR_U32(ctx, 31, 0x22E380u);
    ctx->pc = 0x21B860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B860u, 0x22E378u, 0x22E380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E380u;
label_22e380:
    // 0x22e380: 0x2a010006  slti        $at, $s0, 0x6
    ctx->pc = 0x22e380u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x22e384: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x22E384u;
    {
        const bool branch_taken_0x22e384 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e384) {
            ctx->pc = 0x22E388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E384u;
            // 0x22e388: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E39Cu;
            goto label_22e39c;
        }
    }
    ctx->pc = 0x22E38Cu;
    // 0x22e38c: 0x2403235c  addiu       $v1, $zero, 0x235C
    ctx->pc = 0x22e38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9052));
    // 0x22e390: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x22e390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22e394: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e398: 0x244428a0  addiu       $a0, $v0, 0x28A0
    ctx->pc = 0x22e398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 10400));
label_22e39c:
    // 0x22e39c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22E39Cu;
    {
        const bool branch_taken_0x22e39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E39Cu;
        // 0x22e3a0: 0x2e210006  sltiu       $at, $s1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e39c) {
            ctx->pc = 0x22E40Cu;
            goto label_22e40c;
        }
    }
    ctx->pc = 0x22E3A4u;
label_22e3a4:
    // 0x22e3a4: 0x2a01000d  slti        $at, $s0, 0xD
    ctx->pc = 0x22e3a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x22e3a8: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x22E3A8u;
    {
        const bool branch_taken_0x22e3a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e3a8) {
            ctx->pc = 0x22E3D8u;
            goto label_22e3d8;
        }
    }
    ctx->pc = 0x22E3B0u;
    // 0x22e3b0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x22e3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x22e3b4: 0x2463c278  addiu       $v1, $v1, -0x3D88
    ctx->pc = 0x22e3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951544));
label_22e3b8:
    // 0x22e3b8: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x22e3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x22e3bc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22e3bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e3c0: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22E3C0u;
    {
        const bool branch_taken_0x22e3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x22e3c0) {
            ctx->pc = 0x22E3D8u;
            goto label_22e3d8;
        }
    }
    ctx->pc = 0x22E3C8u;
    // 0x22e3c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x22e3c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22e3cc: 0x2a02000d  slti        $v0, $s0, 0xD
    ctx->pc = 0x22e3ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x22e3d0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x22E3D0u;
    {
        const bool branch_taken_0x22e3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e3d0) {
            ctx->pc = 0x22E3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e3b8;
        }
    }
    ctx->pc = 0x22E3D8u;
label_22e3d8:
    // 0x22e3d8: 0xc086e18  jal         func_21B860
    ctx->pc = 0x22E3D8u;
    SET_GPR_U32(ctx, 31, 0x22E3E0u);
    ctx->pc = 0x21B860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B860u, 0x22E3D8u, 0x22E3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E3E0u;
label_22e3e0:
    // 0x22e3e0: 0x2a01000d  slti        $at, $s0, 0xD
    ctx->pc = 0x22e3e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x22e3e4: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x22E3E4u;
    {
        const bool branch_taken_0x22e3e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e3e4) {
            ctx->pc = 0x22E3E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E3E4u;
            // 0x22e3e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E408u;
            goto label_22e408;
        }
    }
    ctx->pc = 0x22E3ECu;
    // 0x22e3ec: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x22e3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x22e3f0: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x22e3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x22e3f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22e3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22e3f8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22e3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22e3fc: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x22e3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x22e400: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x22E400u;
    {
        const bool branch_taken_0x22e400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E400u;
        // 0x22e404: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e400) {
            ctx->pc = 0x22E408u;
            goto label_22e408;
        }
    }
    ctx->pc = 0x22E408u;
label_22e408:
    // 0x22e408: 0x2e210006  sltiu       $at, $s1, 0x6
    ctx->pc = 0x22e408u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_22e40c:
    // 0x22e40c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x22E40Cu;
    {
        const bool branch_taken_0x22e40c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e40c) {
            ctx->pc = 0x22E430u;
            goto label_22e430;
        }
    }
    ctx->pc = 0x22E414u;
    // 0x22e414: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x22e414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x22e418: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x22e418u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x22e41c: 0x24639690  addiu       $v1, $v1, -0x6970
    ctx->pc = 0x22e41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940304));
    // 0x22e420: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e424: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x22e424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e428: 0x400008  jr          $v0
    ctx->pc = 0x22E428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22E430u: goto label_22e430;
            case 0x22E438u: goto label_22e438;
            case 0x22E440u: goto label_22e440;
            case 0x22E448u: goto label_22e448;
            case 0x22E450u: goto label_22e450;
            case 0x22E458u: goto label_22e458;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E428u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22E430u;
label_22e430:
    // 0x22e430: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22E430u;
    {
        const bool branch_taken_0x22e430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E430u;
        // 0x22e434: 0x90820007  lbu         $v0, 0x7($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e430) {
            ctx->pc = 0x22E45Cu;
            goto label_22e45c;
        }
    }
    ctx->pc = 0x22E438u;
label_22e438:
    // 0x22e438: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22E438u;
    {
        const bool branch_taken_0x22e438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E438u;
        // 0x22e43c: 0x90820006  lbu         $v0, 0x6($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e438) {
            ctx->pc = 0x22E45Cu;
            goto label_22e45c;
        }
    }
    ctx->pc = 0x22E440u;
label_22e440:
    // 0x22e440: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22E440u;
    {
        const bool branch_taken_0x22e440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E440u;
        // 0x22e444: 0x90820005  lbu         $v0, 0x5($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e440) {
            ctx->pc = 0x22E45Cu;
            goto label_22e45c;
        }
    }
    ctx->pc = 0x22E448u;
label_22e448:
    // 0x22e448: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22E448u;
    {
        const bool branch_taken_0x22e448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E448u;
        // 0x22e44c: 0x90820003  lbu         $v0, 0x3($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e448) {
            ctx->pc = 0x22E45Cu;
            goto label_22e45c;
        }
    }
    ctx->pc = 0x22E450u;
label_22e450:
    // 0x22e450: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22E450u;
    {
        const bool branch_taken_0x22e450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E450u;
        // 0x22e454: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e450) {
            ctx->pc = 0x22E45Cu;
            goto label_22e45c;
        }
    }
    ctx->pc = 0x22E458u;
label_22e458:
    // 0x22e458: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x22e458u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_22e45c:
    // 0x22e45c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22e45cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e460: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x22e460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22e464: 0x31102  srl         $v0, $v1, 4
    ctx->pc = 0x22e464u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x22e468: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x22e468u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22e46c: 0x2010  mfhi        $a0
    ctx->pc = 0x22e46cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x22e470: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x22e470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x22e474: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22e474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22e478: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22e478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22e47c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x22e47cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22e480: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22e480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22e484: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x22e484u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22e488: 0x1010  mfhi        $v0
    ctx->pc = 0x22e488u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x22e48c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22e48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22e490: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22e490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22e494: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22E494u;
    {
        const bool branch_taken_0x22e494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E494u;
        // 0x22e498: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e494) {
            ctx->pc = 0x22E4B0u;
            goto label_22e4b0;
        }
    }
    ctx->pc = 0x22E49Cu;
label_22e49c:
    // 0x22e49c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x22e49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_22e4a0:
    // 0x22e4a0: 0x54a2ffc0  bnel        $a1, $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x22E4A0u;
    {
        const bool branch_taken_0x22e4a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x22e4a0) {
            ctx->pc = 0x22E4A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E4A0u;
            // 0x22e4a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E3A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e3a4;
        }
    }
    ctx->pc = 0x22E4A8u;
    // 0x22e4a8: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x22E4A8u;
    {
        const bool branch_taken_0x22e4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E4A8u;
        // 0x22e4ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e4a8) {
            ctx->pc = 0x22E340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e340;
        }
    }
    ctx->pc = 0x22E4B0u;
label_22e4b0:
    // 0x22e4b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22e4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e4b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22e4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e4b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22e4b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x22E4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E4BCu;
        // 0x22e4c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E4C4u;
    // 0x22e4c4: 0x0  nop
    ctx->pc = 0x22e4c4u;
    // NOP
    // 0x22e4c8: 0x0  nop
    ctx->pc = 0x22e4c8u;
    // NOP
    // 0x22e4cc: 0x0  nop
    ctx->pc = 0x22e4ccu;
    // NOP
    // 0x22e4d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22e4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22e4d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22e4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22e4d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22e4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22e4dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22e4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22e4e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22e4e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e4e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x22e4e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e4e8: 0x2a21000d  slti        $at, $s1, 0xD
    ctx->pc = 0x22e4e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x22e4ec: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x22E4ECu;
    {
        const bool branch_taken_0x22e4ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E4ECu;
        // 0x22e4f0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e4ec) {
            ctx->pc = 0x22E520u;
            goto label_22e520;
        }
    }
    ctx->pc = 0x22E4F4u;
    // 0x22e4f4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x22e4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x22e4f8: 0x2463c278  addiu       $v1, $v1, -0x3D88
    ctx->pc = 0x22e4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951544));
label_22e4fc:
    // 0x22e4fc: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x22e4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x22e500: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22e500u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e504: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E504u;
    {
        const bool branch_taken_0x22e504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x22e504) {
            ctx->pc = 0x22E520u;
            goto label_22e520;
        }
    }
    ctx->pc = 0x22E50Cu;
    // 0x22e50c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x22e50cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x22e510: 0x2a22000d  slti        $v0, $s1, 0xD
    ctx->pc = 0x22e510u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x22e514: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x22E514u;
    {
        const bool branch_taken_0x22e514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e514) {
            ctx->pc = 0x22E4FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e4fc;
        }
    }
    ctx->pc = 0x22E51Cu;
    // 0x22e51c: 0x0  nop
    ctx->pc = 0x22e51cu;
    // NOP
label_22e520:
    // 0x22e520: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22e520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e524: 0x2a010006  slti        $at, $s0, 0x6
    ctx->pc = 0x22e524u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x22e528: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x22E528u;
    {
        const bool branch_taken_0x22e528 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e528) {
            ctx->pc = 0x22E558u;
            goto label_22e558;
        }
    }
    ctx->pc = 0x22E530u;
    // 0x22e530: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x22e530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x22e534: 0x2463c288  addiu       $v1, $v1, -0x3D78
    ctx->pc = 0x22e534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951560));
label_22e538:
    // 0x22e538: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x22e538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x22e53c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x22e53cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22e540: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22E540u;
    {
        const bool branch_taken_0x22e540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x22e540) {
            ctx->pc = 0x22E558u;
            goto label_22e558;
        }
    }
    ctx->pc = 0x22E548u;
    // 0x22e548: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x22e548u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22e54c: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x22e54cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x22e550: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x22E550u;
    {
        const bool branch_taken_0x22e550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22e550) {
            ctx->pc = 0x22E538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e538;
        }
    }
    ctx->pc = 0x22E558u;
label_22e558:
    // 0x22e558: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x22e558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x22e55c: 0x12220018  beq         $s1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x22E55Cu;
    {
        const bool branch_taken_0x22e55c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e55c) {
            ctx->pc = 0x22E5C0u;
            goto label_22e5c0;
        }
    }
    ctx->pc = 0x22E564u;
    // 0x22e564: 0xc086e18  jal         func_21B860
    ctx->pc = 0x22E564u;
    SET_GPR_U32(ctx, 31, 0x22E56Cu);
    ctx->pc = 0x21B860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B860u, 0x22E564u, 0x22E56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E56Cu;
label_22e56c:
    // 0x22e56c: 0x2a21000d  slti        $at, $s1, 0xD
    ctx->pc = 0x22e56cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x22e570: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x22E570u;
    {
        const bool branch_taken_0x22e570 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e570) {
            ctx->pc = 0x22E574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E570u;
            // 0x22e574: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E590u;
            goto label_22e590;
        }
    }
    ctx->pc = 0x22E578u;
    // 0x22e578: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x22e578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x22e57c: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x22e57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x22e580: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22e580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22e584: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22e584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22e588: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x22e588u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x22e58c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x22e58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_22e590:
    // 0x22e590: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x22e590u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x22e594: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22e594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e598: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22e598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e59c: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x22e59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x22e5a0: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x22e5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x22e5a4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x22e5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22e5a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e5ac: 0x94440318  lhu         $a0, 0x318($v0)
    ctx->pc = 0x22e5acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 792)));
    // 0x22e5b0: 0xc085818  jal         func_216060
    ctx->pc = 0x22E5B0u;
    SET_GPR_U32(ctx, 31, 0x22E5B8u);
    ctx->pc = 0x22E5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E5B0u;
    // 0x22e5b4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x216060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216060u, 0x22E5B0u, 0x22E5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E5B8u;
label_22e5b8:
    // 0x22e5b8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x22E5B8u;
    {
        const bool branch_taken_0x22e5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E5B8u;
        // 0x22e5bc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e5b8) {
            ctx->pc = 0x22E5F8u;
            goto label_22e5f8;
        }
    }
    ctx->pc = 0x22E5C0u;
label_22e5c0:
    // 0x22e5c0: 0xc086e18  jal         func_21B860
    ctx->pc = 0x22E5C0u;
    SET_GPR_U32(ctx, 31, 0x22E5C8u);
    ctx->pc = 0x21B860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B860u, 0x22E5C0u, 0x22E5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E5C8u;
label_22e5c8:
    // 0x22e5c8: 0x2a010006  slti        $at, $s0, 0x6
    ctx->pc = 0x22e5c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x22e5cc: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x22E5CCu;
    {
        const bool branch_taken_0x22e5cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e5cc) {
            ctx->pc = 0x22E5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E5CCu;
            // 0x22e5d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E5E4u;
            goto label_22e5e4;
        }
    }
    ctx->pc = 0x22E5D4u;
    // 0x22e5d4: 0x2403235c  addiu       $v1, $zero, 0x235C
    ctx->pc = 0x22e5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9052));
    // 0x22e5d8: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x22e5d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22e5dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22e5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e5e0: 0x244328a0  addiu       $v1, $v0, 0x28A0
    ctx->pc = 0x22e5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 10400));
label_22e5e4:
    // 0x22e5e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e5e8: 0x5242fff3  beql        $s2, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x22E5E8u;
    {
        const bool branch_taken_0x22e5e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e5e8) {
            ctx->pc = 0x22E5ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E5E8u;
            // 0x22e5ec: 0x24620351  addiu       $v0, $v1, 0x351 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 849));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e5b8;
        }
    }
    ctx->pc = 0x22E5F0u;
    // 0x22e5f0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x22E5F0u;
    {
        const bool branch_taken_0x22e5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E5F0u;
        // 0x22e5f4: 0x24620320  addiu       $v0, $v1, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e5f0) {
            ctx->pc = 0x22E5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22e5b8;
        }
    }
    ctx->pc = 0x22E5F8u;
label_22e5f8:
    // 0x22e5f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22e5f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e5fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22e5fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e600: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22e600u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e604: 0x3e00008  jr          $ra
    ctx->pc = 0x22E604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E604u;
        // 0x22e608: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E60Cu;
    // 0x22e60c: 0x0  nop
    ctx->pc = 0x22e60cu;
    // NOP
    // 0x22e610: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x22e610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x22e614: 0x1082005e  beq         $a0, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x22E614u;
    {
        const bool branch_taken_0x22e614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e614) {
            ctx->pc = 0x22E790u;
            goto label_22e790;
        }
    }
    ctx->pc = 0x22E61Cu;
    // 0x22e61c: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x22e61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x22e620: 0x10820059  beq         $a0, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x22E620u;
    {
        const bool branch_taken_0x22e620 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e620) {
            ctx->pc = 0x22E788u;
            goto label_22e788;
        }
    }
    ctx->pc = 0x22E628u;
    // 0x22e628: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x22e628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22e62c: 0x10820054  beq         $a0, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x22E62Cu;
    {
        const bool branch_taken_0x22e62c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e62c) {
            ctx->pc = 0x22E780u;
            goto label_22e780;
        }
    }
    ctx->pc = 0x22E634u;
    // 0x22e634: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x22e634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x22e638: 0x1083004f  beq         $a0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x22E638u;
    {
        const bool branch_taken_0x22e638 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22e638) {
            ctx->pc = 0x22E778u;
            goto label_22e778;
        }
    }
    ctx->pc = 0x22E640u;
    // 0x22e640: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x22e640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x22e644: 0x1083004a  beq         $a0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x22E644u;
    {
        const bool branch_taken_0x22e644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22e644) {
            ctx->pc = 0x22E770u;
            goto label_22e770;
        }
    }
    ctx->pc = 0x22E64Cu;
    // 0x22e64c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x22e64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x22e650: 0x10850045  beq         $a0, $a1, . + 4 + (0x45 << 2)
    ctx->pc = 0x22E650u;
    {
        const bool branch_taken_0x22e650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x22e650) {
            ctx->pc = 0x22E768u;
            goto label_22e768;
        }
    }
    ctx->pc = 0x22E658u;
    // 0x22e658: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x22e658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x22e65c: 0x10830040  beq         $a0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x22E65Cu;
    {
        const bool branch_taken_0x22e65c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22e65c) {
            ctx->pc = 0x22E760u;
            goto label_22e760;
        }
    }
    ctx->pc = 0x22E664u;
    // 0x22e664: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x22e664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x22e668: 0x1083003b  beq         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x22E668u;
    {
        const bool branch_taken_0x22e668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22e668) {
            ctx->pc = 0x22E758u;
            goto label_22e758;
        }
    }
    ctx->pc = 0x22E670u;
    // 0x22e670: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x22e670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x22e674: 0x10830036  beq         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x22E674u;
    {
        const bool branch_taken_0x22e674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22e674) {
            ctx->pc = 0x22E750u;
            goto label_22e750;
        }
    }
    ctx->pc = 0x22E67Cu;
    // 0x22e67c: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x22e67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x22e680: 0x10830044  beq         $a0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x22E680u;
    {
        const bool branch_taken_0x22e680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22e680) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E688u;
    // 0x22e688: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x22e688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x22e68c: 0x1082002e  beq         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x22E68Cu;
    {
        const bool branch_taken_0x22e68c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e68c) {
            ctx->pc = 0x22E748u;
            goto label_22e748;
        }
    }
    ctx->pc = 0x22E694u;
    // 0x22e694: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x22e694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x22e698: 0x10820029  beq         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x22E698u;
    {
        const bool branch_taken_0x22e698 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e698) {
            ctx->pc = 0x22E740u;
            goto label_22e740;
        }
    }
    ctx->pc = 0x22E6A0u;
    // 0x22e6a0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x22e6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x22e6a4: 0x10820024  beq         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x22E6A4u;
    {
        const bool branch_taken_0x22e6a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e6a4) {
            ctx->pc = 0x22E738u;
            goto label_22e738;
        }
    }
    ctx->pc = 0x22E6ACu;
    // 0x22e6ac: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x22e6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x22e6b0: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x22E6B0u;
    {
        const bool branch_taken_0x22e6b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e6b0) {
            ctx->pc = 0x22E738u;
            goto label_22e738;
        }
    }
    ctx->pc = 0x22E6B8u;
    // 0x22e6b8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x22e6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x22e6bc: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x22E6BCu;
    {
        const bool branch_taken_0x22e6bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e6bc) {
            ctx->pc = 0x22E730u;
            goto label_22e730;
        }
    }
    ctx->pc = 0x22E6C4u;
    // 0x22e6c4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x22e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22e6c8: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x22E6C8u;
    {
        const bool branch_taken_0x22e6c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e6c8) {
            ctx->pc = 0x22E730u;
            goto label_22e730;
        }
    }
    ctx->pc = 0x22E6D0u;
    // 0x22e6d0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x22e6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x22e6d4: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x22E6D4u;
    {
        const bool branch_taken_0x22e6d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e6d4) {
            ctx->pc = 0x22E730u;
            goto label_22e730;
        }
    }
    ctx->pc = 0x22E6DCu;
    // 0x22e6dc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22e6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22e6e0: 0x1082002c  beq         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x22E6E0u;
    {
        const bool branch_taken_0x22e6e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e6e0) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E6E8u;
    // 0x22e6e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22e6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22e6ec: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22E6ECu;
    {
        const bool branch_taken_0x22e6ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e6ec) {
            ctx->pc = 0x22E728u;
            goto label_22e728;
        }
    }
    ctx->pc = 0x22E6F4u;
    // 0x22e6f4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x22e6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22e6f8: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x22E6F8u;
    {
        const bool branch_taken_0x22e6f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22e6f8) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E700u;
    // 0x22e700: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22e700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22e704: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E704u;
    {
        const bool branch_taken_0x22e704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e704) {
            ctx->pc = 0x22E720u;
            goto label_22e720;
        }
    }
    ctx->pc = 0x22E70Cu;
    // 0x22e70c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x22e70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x22e710: 0x10820001  beq         $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x22E710u;
    {
        const bool branch_taken_0x22e710 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e710) {
            ctx->pc = 0x22E718u;
            goto label_22e718;
        }
    }
    ctx->pc = 0x22E718u;
label_22e718:
    // 0x22e718: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x22E718u;
    {
        const bool branch_taken_0x22e718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E718u;
        // 0x22e71c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e718) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E720u;
label_22e720:
    // 0x22e720: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x22E720u;
    {
        const bool branch_taken_0x22e720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E720u;
        // 0x22e724: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e720) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E728u;
label_22e728:
    // 0x22e728: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x22E728u;
    {
        const bool branch_taken_0x22e728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E728u;
        // 0x22e72c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e728) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E730u;
label_22e730:
    // 0x22e730: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x22E730u;
    {
        const bool branch_taken_0x22e730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E730u;
        // 0x22e734: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e730) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E738u;
label_22e738:
    // 0x22e738: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x22E738u;
    {
        const bool branch_taken_0x22e738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E738u;
        // 0x22e73c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e738) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E740u;
label_22e740:
    // 0x22e740: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22E740u;
    {
        const bool branch_taken_0x22e740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E740u;
        // 0x22e744: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e740) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E748u;
label_22e748:
    // 0x22e748: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x22E748u;
    {
        const bool branch_taken_0x22e748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E748u;
        // 0x22e74c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e748) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E750u;
label_22e750:
    // 0x22e750: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x22E750u;
    {
        const bool branch_taken_0x22e750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E750u;
        // 0x22e754: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e750) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E758u;
label_22e758:
    // 0x22e758: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x22E758u;
    {
        const bool branch_taken_0x22e758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E758u;
        // 0x22e75c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e758) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E760u;
label_22e760:
    // 0x22e760: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22E760u;
    {
        const bool branch_taken_0x22e760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E760u;
        // 0x22e764: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e760) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E768u;
label_22e768:
    // 0x22e768: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22E768u;
    {
        const bool branch_taken_0x22e768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E768u;
        // 0x22e76c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e768) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E770u;
label_22e770:
    // 0x22e770: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22E770u;
    {
        const bool branch_taken_0x22e770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E770u;
        // 0x22e774: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e770) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E778u;
label_22e778:
    // 0x22e778: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22E778u;
    {
        const bool branch_taken_0x22e778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E778u;
        // 0x22e77c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e778) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E780u;
label_22e780:
    // 0x22e780: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22E780u;
    {
        const bool branch_taken_0x22e780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E780u;
        // 0x22e784: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e780) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E788u;
label_22e788:
    // 0x22e788: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22E788u;
    {
        const bool branch_taken_0x22e788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E788u;
        // 0x22e78c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e788) {
            ctx->pc = 0x22E794u;
            goto label_22e794;
        }
    }
    ctx->pc = 0x22E790u;
label_22e790:
    // 0x22e790: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22e790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_22e794:
    // 0x22e794: 0x3e00008  jr          $ra
    ctx->pc = 0x22E794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E79Cu;
    // 0x22e79c: 0x0  nop
    ctx->pc = 0x22e79cu;
    // NOP
    // 0x22e7a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22e7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22e7a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22e7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22e7a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22e7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22e7ac: 0xc086e18  jal         func_21B860
    ctx->pc = 0x22E7ACu;
    SET_GPR_U32(ctx, 31, 0x22E7B4u);
    ctx->pc = 0x22E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E7ACu;
    // 0x22e7b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B860u, 0x22E7ACu, 0x22E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E7B4u;
label_22e7b4:
    // 0x22e7b4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x22e7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x22e7b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22e7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e7bc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x22e7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22e7c0: 0x2042004  sllv        $a0, $a0, $s0
    ctx->pc = 0x22e7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 16) & 0x1F));
    // 0x22e7c4: 0x8c62fcc8  lw          $v0, -0x338($v1)
    ctx->pc = 0x22e7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966472)));
    // 0x22e7c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22e7c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e7cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22e7ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e7d0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x22e7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x22e7d4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x22e7d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22e7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x22E7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E7D8u;
        // 0x22e7dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E7E0u;
label_22e7e0:
    // 0x22e7e0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x22e7e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22e7e4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x22e7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22e7e8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22E7E8u;
    {
        const bool branch_taken_0x22e7e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e7e8) {
            ctx->pc = 0x22E810u;
            goto label_22e810;
        }
    }
    ctx->pc = 0x22E7F0u;
    // 0x22e7f0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22e7f4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E7F4u;
    {
        const bool branch_taken_0x22e7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e7f4) {
            ctx->pc = 0x22E810u;
            goto label_22e810;
        }
    }
    ctx->pc = 0x22E7FCu;
    // 0x22e7fc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x22e7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x22e800: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22E800u;
    {
        const bool branch_taken_0x22e800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e800) {
            ctx->pc = 0x22E810u;
            goto label_22e810;
        }
    }
    ctx->pc = 0x22E808u;
    // 0x22e808: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22E808u;
    {
        const bool branch_taken_0x22e808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E808u;
        // 0x22e80c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e808) {
            ctx->pc = 0x22E814u;
            goto label_22e814;
        }
    }
    ctx->pc = 0x22E810u;
label_22e810:
    // 0x22e810: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22e814:
    // 0x22e814: 0x3e00008  jr          $ra
    ctx->pc = 0x22E814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E81Cu;
    // 0x22e81c: 0x0  nop
    ctx->pc = 0x22e81cu;
    // NOP
    // 0x22e820: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x22e820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x22e824: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x22E824u;
    {
        const bool branch_taken_0x22e824 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e824) {
            ctx->pc = 0x22E87Cu;
            goto label_22e87c;
        }
    }
    ctx->pc = 0x22E82Cu;
    // 0x22e82c: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x22e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x22e830: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x22E830u;
    {
        const bool branch_taken_0x22e830 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e830) {
            ctx->pc = 0x22E87Cu;
            goto label_22e87c;
        }
    }
    ctx->pc = 0x22E838u;
    // 0x22e838: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x22e838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x22e83c: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x22E83Cu;
    {
        const bool branch_taken_0x22e83c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e83c) {
            ctx->pc = 0x22E87Cu;
            goto label_22e87c;
        }
    }
    ctx->pc = 0x22E844u;
    // 0x22e844: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x22e844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x22e848: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x22E848u;
    {
        const bool branch_taken_0x22e848 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e848) {
            ctx->pc = 0x22E87Cu;
            goto label_22e87c;
        }
    }
    ctx->pc = 0x22E850u;
    // 0x22e850: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x22e850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x22e854: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22E854u;
    {
        const bool branch_taken_0x22e854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e854) {
            ctx->pc = 0x22E87Cu;
            goto label_22e87c;
        }
    }
    ctx->pc = 0x22E85Cu;
    // 0x22e85c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22e85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22e860: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E860u;
    {
        const bool branch_taken_0x22e860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e860) {
            ctx->pc = 0x22E87Cu;
            goto label_22e87c;
        }
    }
    ctx->pc = 0x22E868u;
    // 0x22e868: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x22e868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x22e86c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22E86Cu;
    {
        const bool branch_taken_0x22e86c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22e86c) {
            ctx->pc = 0x22E87Cu;
            goto label_22e87c;
        }
    }
    ctx->pc = 0x22E874u;
    // 0x22e874: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22E874u;
    {
        const bool branch_taken_0x22e874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E874u;
        // 0x22e878: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e874) {
            ctx->pc = 0x22E880u;
            goto label_22e880;
        }
    }
    ctx->pc = 0x22E87Cu;
label_22e87c:
    // 0x22e87c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22e880:
    // 0x22e880: 0x3e00008  jr          $ra
    ctx->pc = 0x22E880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E888u;
    // 0x22e888: 0x0  nop
    ctx->pc = 0x22e888u;
    // NOP
    // 0x22e88c: 0x0  nop
    ctx->pc = 0x22e88cu;
    // NOP
    ctx->pc = 0x22e890u;
}
