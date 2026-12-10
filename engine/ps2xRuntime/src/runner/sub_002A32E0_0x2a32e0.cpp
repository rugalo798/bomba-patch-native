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

// Function: sub_002A32E0
// Address: 0x2a32e0 - 0x2a3510
void sub_002A32E0_0x2a32e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A32E0_0x2a32e0");
#endif

    switch (ctx->pc) {
        case 0x2a32fcu: goto label_2a32fc;
        case 0x2a3304u: goto label_2a3304;
        case 0x2a3310u: goto label_2a3310;
        case 0x2a3318u: goto label_2a3318;
        case 0x2a3354u: goto label_2a3354;
        case 0x2a3378u: goto label_2a3378;
        case 0x2a33e4u: goto label_2a33e4;
        case 0x2a3418u: goto label_2a3418;
        case 0x2a3470u: goto label_2a3470;
        case 0x2a3480u: goto label_2a3480;
        case 0x2a34a0u: goto label_2a34a0;
        case 0x2a34b0u: goto label_2a34b0;
        case 0x2a34d8u: goto label_2a34d8;
        case 0x2a34e8u: goto label_2a34e8;
        case 0x2a34f0u: goto label_2a34f0;
        case 0x2a34f8u: goto label_2a34f8;
        case 0x2a3500u: goto label_2a3500;
        default: break;
    }

    ctx->pc = 0x2a32e0u;

    // 0x2a32e0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2a32e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2a32e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a32e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a32e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a32e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a32ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a32ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a32f0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2a32f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a32f4: 0xc0a041c  jal         func_281070
    ctx->pc = 0x2A32F4u;
    SET_GPR_U32(ctx, 31, 0x2A32FCu);
    ctx->pc = 0x2A32F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A32F4u;
    // 0x2a32f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281070u, 0x2A32F4u, 0x2A32FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A32FCu;
label_2a32fc:
    // 0x2a32fc: 0xc0a0570  jal         func_2815C0
    ctx->pc = 0x2A32FCu;
    SET_GPR_U32(ctx, 31, 0x2A3304u);
    ctx->pc = 0x2A3300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A32FCu;
    // 0x2a3300: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2815C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2815C0u, 0x2A32FCu, 0x2A3304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3304u;
label_2a3304:
    // 0x2a3304: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2a3304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a3308: 0xc0a040c  jal         func_281030
    ctx->pc = 0x2A3308u;
    SET_GPR_U32(ctx, 31, 0x2A3310u);
    ctx->pc = 0x2A330Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3308u;
    // 0x2a330c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281030u, 0x2A3308u, 0x2A3310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3310u;
label_2a3310:
    // 0x2a3310: 0xc0a0370  jal         func_280DC0
    ctx->pc = 0x2A3310u;
    SET_GPR_U32(ctx, 31, 0x2A3318u);
    ctx->pc = 0x2A3314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3310u;
    // 0x2a3314: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x280DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x280DC0u, 0x2A3310u, 0x2A3318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3318u;
label_2a3318:
    // 0x2a3318: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a3318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a331c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2a331cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2a3320: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x2a3320u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x2a3324: 0x1064006c  beq         $v1, $a0, . + 4 + (0x6C << 2)
    ctx->pc = 0x2A3324u;
    {
        const bool branch_taken_0x2a3324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2a3324) {
            ctx->pc = 0x2A34D8u;
            goto label_2a34d8;
        }
    }
    ctx->pc = 0x2A332Cu;
    // 0x2a332c: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x2a332cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2a3330: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a3330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a3334: 0x902823  subu        $a1, $a0, $s0
    ctx->pc = 0x2a3334u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2a3338: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x2a3338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
    // 0x2a333c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2a333cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2a3340: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x2a3340u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a3344: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2a3344u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2a3348: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2a3348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a334c: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x2a334cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x2a3350: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a3350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a3354:
    // 0x2a3354: 0x90830014  lbu         $v1, 0x14($a0)
    ctx->pc = 0x2a3354u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2a3358: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A3358u;
    {
        const bool branch_taken_0x2a3358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a3358) {
            ctx->pc = 0x2A3368u;
            goto label_2a3368;
        }
    }
    ctx->pc = 0x2A3360u;
    // 0x2a3360: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x2a3360u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x2a3364: 0x0  nop
    ctx->pc = 0x2a3364u;
    // NOP
label_2a3368:
    // 0x2a3368: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2a3368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2a336c: 0x28c30020  slti        $v1, $a2, 0x20
    ctx->pc = 0x2a336cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2a3370: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2A3370u;
    {
        const bool branch_taken_0x2a3370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3370u;
        // 0x2a3374: 0x24840348  addiu       $a0, $a0, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3370) {
            ctx->pc = 0x2A3354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3354;
        }
    }
    ctx->pc = 0x2A3378u;
label_2a3378:
    // 0x2a3378: 0xb082a  slt         $at, $zero, $t3
    ctx->pc = 0x2a3378u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x2a337c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2a337cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3380: 0x10200053  beqz        $at, . + 4 + (0x53 << 2)
    ctx->pc = 0x2A3380u;
    {
        const bool branch_taken_0x2a3380 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3380u;
        // 0x2a3384: 0x160682d  daddu       $t5, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3380) {
            ctx->pc = 0x2A34D0u;
            goto label_2a34d0;
        }
    }
    ctx->pc = 0x2A3388u;
    // 0x2a3388: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x2a3388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2a338c: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2a338cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2a3390: 0x2034018  mult        $t0, $s0, $v1
    ctx->pc = 0x2a3390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x2a3394: 0x24e71490  addiu       $a3, $a3, 0x1490
    ctx->pc = 0x2a3394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5264));
    // 0x2a3398: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2a3398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2a339c: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2a339cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2a33a0: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x2a33a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2a33a4: 0xe84021  addu        $t0, $a3, $t0
    ctx->pc = 0x2a33a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2a33a8: 0x703023  subu        $a2, $v1, $s0
    ctx->pc = 0x2a33a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2a33ac: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x2a33acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a33b0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2a33b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2a33b4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2a33b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2a33b8: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x2a33b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2a33bc: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x2a33bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2a33c0: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x2a33c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2a33c4: 0x25060006  addiu       $a2, $t0, 0x6
    ctx->pc = 0x2a33c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x2a33c8: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x2a33c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2a33cc: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x2a33ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2a33d0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2a33d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2a33d4: 0x24631a20  addiu       $v1, $v1, 0x1A20
    ctx->pc = 0x2a33d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6688));
    // 0x2a33d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a33d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a33dc: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x2a33dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x2a33e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2a33e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2a33e4:
    // 0x2a33e4: 0x91440007  lbu         $a0, 0x7($t2)
    ctx->pc = 0x2a33e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 7)));
    // 0x2a33e8: 0x46100  sll         $t4, $a0, 4
    ctx->pc = 0x2a33e8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2a33ec: 0x1847023  subu        $t6, $t4, $a0
    ctx->pc = 0x2a33ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x2a33f0: 0xe60c0  sll         $t4, $t6, 3
    ctx->pc = 0x2a33f0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x2a33f4: 0x18e6023  subu        $t4, $t4, $t6
    ctx->pc = 0x2a33f4u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x2a33f8: 0xc60c0  sll         $t4, $t4, 3
    ctx->pc = 0x2a33f8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x2a33fc: 0xec6021  addu        $t4, $a3, $t4
    ctx->pc = 0x2a33fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x2a3400: 0x918c0014  lbu         $t4, 0x14($t4)
    ctx->pc = 0x2a3400u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x2a3404: 0x1180002e  beqz        $t4, . + 4 + (0x2E << 2)
    ctx->pc = 0x2A3404u;
    {
        const bool branch_taken_0x2a3404 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a3404) {
            ctx->pc = 0x2A34C0u;
            goto label_2a34c0;
        }
    }
    ctx->pc = 0x2A340Cu;
    // 0x2a340c: 0x29a10020  slti        $at, $t5, 0x20
    ctx->pc = 0x2a340cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2a3410: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2A3410u;
    {
        const bool branch_taken_0x2a3410 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3410u;
        // 0x2a3414: 0x60602d  daddu       $t4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3410) {
            ctx->pc = 0x2A3460u;
            goto label_2a3460;
        }
    }
    ctx->pc = 0x2A3418u;
label_2a3418:
    // 0x2a3418: 0x10d7021  addu        $t6, $t0, $t5
    ctx->pc = 0x2a3418u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x2a341c: 0x91d00007  lbu         $s0, 0x7($t6)
    ctx->pc = 0x2a341cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 7)));
    // 0x2a3420: 0x107100  sll         $t6, $s0, 4
    ctx->pc = 0x2a3420u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2a3424: 0x1d07823  subu        $t7, $t6, $s0
    ctx->pc = 0x2a3424u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x2a3428: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x2a3428u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x2a342c: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x2a342cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x2a3430: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x2a3430u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x2a3434: 0xee7021  addu        $t6, $a3, $t6
    ctx->pc = 0x2a3434u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
    // 0x2a3438: 0x91ce0014  lbu         $t6, 0x14($t6)
    ctx->pc = 0x2a3438u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x2a343c: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A343Cu;
    {
        const bool branch_taken_0x2a343c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a343c) {
            ctx->pc = 0x2A3450u;
            goto label_2a3450;
        }
    }
    ctx->pc = 0x2A3444u;
    // 0x2a3444: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A3444u;
    {
        const bool branch_taken_0x2a3444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3444u;
        // 0x2a3448: 0x200602d  daddu       $t4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3444) {
            ctx->pc = 0x2A3460u;
            goto label_2a3460;
        }
    }
    ctx->pc = 0x2A344Cu;
    // 0x2a344c: 0x0  nop
    ctx->pc = 0x2a344cu;
    // NOP
label_2a3450:
    // 0x2a3450: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x2a3450u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2a3454: 0x29ae0020  slti        $t6, $t5, 0x20
    ctx->pc = 0x2a3454u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2a3458: 0x15c0ffef  bnez        $t6, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2A3458u;
    {
        const bool branch_taken_0x2a3458 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a3458) {
            ctx->pc = 0x2A3418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3418;
        }
    }
    ctx->pc = 0x2A3460u;
label_2a3460:
    // 0x2a3460: 0x11830027  beq         $t4, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2A3460u;
    {
        const bool branch_taken_0x2a3460 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a3460) {
            ctx->pc = 0x2A3500u;
            goto label_2a3500;
        }
    }
    ctx->pc = 0x2A3468u;
    // 0x2a3468: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2a3468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a346c: 0x0  nop
    ctx->pc = 0x2a346cu;
    // NOP
label_2a3470:
    // 0x2a3470: 0x1107821  addu        $t7, $t0, $s0
    ctx->pc = 0x2a3470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x2a3474: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x2a3474u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2a3478: 0x108e001b  beq         $a0, $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x2A3478u;
    {
        const bool branch_taken_0x2a3478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        if (branch_taken_0x2a3478) {
            ctx->pc = 0x2A34E8u;
            goto label_2a34e8;
        }
    }
    ctx->pc = 0x2A3480u;
label_2a3480:
    // 0x2a3480: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2a3480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2a3484: 0x2a0e0005  slti        $t6, $s0, 0x5
    ctx->pc = 0x2a3484u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a3488: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A3488u;
    {
        const bool branch_taken_0x2a3488 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a3488) {
            ctx->pc = 0x2A3470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3470;
        }
    }
    ctx->pc = 0x2A3490u;
    // 0x2a3490: 0x90ce0000  lbu         $t6, 0x0($a2)
    ctx->pc = 0x2a3490u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a3494: 0x108e0016  beq         $a0, $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x2A3494u;
    {
        const bool branch_taken_0x2a3494 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        if (branch_taken_0x2a3494) {
            ctx->pc = 0x2A34F0u;
            goto label_2a34f0;
        }
    }
    ctx->pc = 0x2A349Cu;
    // 0x2a349c: 0x0  nop
    ctx->pc = 0x2a349cu;
    // NOP
label_2a34a0:
    // 0x2a34a0: 0x90ae0000  lbu         $t6, 0x0($a1)
    ctx->pc = 0x2a34a0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a34a4: 0x108e0014  beq         $a0, $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x2A34A4u;
    {
        const bool branch_taken_0x2a34a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        if (branch_taken_0x2a34a4) {
            ctx->pc = 0x2A34F8u;
            goto label_2a34f8;
        }
    }
    ctx->pc = 0x2A34ACu;
    // 0x2a34ac: 0x0  nop
    ctx->pc = 0x2a34acu;
    // NOP
label_2a34b0:
    // 0x2a34b0: 0x10d7021  addu        $t6, $t0, $t5
    ctx->pc = 0x2a34b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x2a34b4: 0xa1c40007  sb          $a0, 0x7($t6)
    ctx->pc = 0x2a34b4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a34b8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x2a34b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x2a34bc: 0xa14c0007  sb          $t4, 0x7($t2)
    ctx->pc = 0x2a34bcu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 7), (uint8_t)GPR_U32(ctx, 12));
label_2a34c0:
    // 0x2a34c0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2a34c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2a34c4: 0x12b202a  slt         $a0, $t1, $t3
    ctx->pc = 0x2a34c4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x2a34c8: 0x1480ffc6  bnez        $a0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x2A34C8u;
    {
        const bool branch_taken_0x2a34c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A34CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A34C8u;
        // 0x2a34cc: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a34c8) {
            ctx->pc = 0x2A33E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a33e4;
        }
    }
    ctx->pc = 0x2A34D0u;
label_2a34d0:
    // 0x2a34d0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A34D0u;
    {
        const bool branch_taken_0x2a34d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a34d0) {
            ctx->pc = 0x2A3500u;
            goto label_2a3500;
        }
    }
    ctx->pc = 0x2A34D8u;
label_2a34d8:
    // 0x2a34d8: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A34D8u;
    {
        const bool branch_taken_0x2a34d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a34d8) {
            ctx->pc = 0x2A3500u;
            goto label_2a3500;
        }
    }
    ctx->pc = 0x2A34E0u;
    // 0x2a34e0: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x2A34E0u;
    {
        const bool branch_taken_0x2a34e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A34E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A34E0u;
        // 0x2a34e4: 0x240b000b  addiu       $t3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a34e0) {
            ctx->pc = 0x2A3378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3378;
        }
    }
    ctx->pc = 0x2A34E8u;
label_2a34e8:
    // 0x2a34e8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2A34E8u;
    {
        const bool branch_taken_0x2a34e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A34ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A34E8u;
        // 0x2a34ec: 0xa1ec0000  sb          $t4, 0x0($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a34e8) {
            ctx->pc = 0x2A3480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3480;
        }
    }
    ctx->pc = 0x2A34F0u;
label_2a34f0:
    // 0x2a34f0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2A34F0u;
    {
        const bool branch_taken_0x2a34f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A34F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A34F0u;
        // 0x2a34f4: 0xa0cc0000  sb          $t4, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a34f0) {
            ctx->pc = 0x2A34A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a34a0;
        }
    }
    ctx->pc = 0x2A34F8u;
label_2a34f8:
    // 0x2a34f8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2A34F8u;
    {
        const bool branch_taken_0x2a34f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A34FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A34F8u;
        // 0x2a34fc: 0xa0ac0000  sb          $t4, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a34f8) {
            ctx->pc = 0x2A34B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a34b0;
        }
    }
    ctx->pc = 0x2A3500u;
label_2a3500:
    // 0x2a3500: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a3500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a3504: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a3504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a3508: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3508u;
        // 0x2a350c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3510u;
}
