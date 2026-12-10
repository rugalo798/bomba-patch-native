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

// Function: sub_002A3510
// Address: 0x2a3510 - 0x2a37c0
void sub_002A3510_0x2a3510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A3510_0x2a3510");
#endif

    switch (ctx->pc) {
        case 0x2a35b8u: goto label_2a35b8;
        case 0x2a362cu: goto label_2a362c;
        case 0x2a3630u: goto label_2a3630;
        case 0x2a3640u: goto label_2a3640;
        case 0x2a3648u: goto label_2a3648;
        case 0x2a364cu: goto label_2a364c;
        case 0x2a3654u: goto label_2a3654;
        case 0x2a365cu: goto label_2a365c;
        case 0x2a3668u: goto label_2a3668;
        case 0x2a3680u: goto label_2a3680;
        case 0x2a3688u: goto label_2a3688;
        case 0x2a3694u: goto label_2a3694;
        case 0x2a369cu: goto label_2a369c;
        case 0x2a36a8u: goto label_2a36a8;
        case 0x2a36b0u: goto label_2a36b0;
        case 0x2a36c8u: goto label_2a36c8;
        case 0x2a36f4u: goto label_2a36f4;
        case 0x2a3720u: goto label_2a3720;
        case 0x2a3778u: goto label_2a3778;
        case 0x2a3784u: goto label_2a3784;
        case 0x2a3798u: goto label_2a3798;
        default: break;
    }

    ctx->pc = 0x2a3510u;

    // 0x2a3510: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a3510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a3514: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a3514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2a3518: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a3518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a351c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a351cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a3520: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2a3520u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3524: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a3524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a3528: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2a3528u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a352c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a352cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a3530: 0x12400099  beqz        $s2, . + 4 + (0x99 << 2)
    ctx->pc = 0x2A3530u;
    {
        const bool branch_taken_0x2a3530 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3530u;
        // 0x2a3534: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3530) {
            ctx->pc = 0x2A3798u;
            goto label_2a3798;
        }
    }
    ctx->pc = 0x2A3538u;
    // 0x2a3538: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x2a3538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x2a353c: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2a353cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2a3540: 0x2624018  mult        $t0, $s3, $v0
    ctx->pc = 0x2a3540u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x2a3544: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2a3544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2a3548: 0x24a51496  addiu       $a1, $a1, 0x1496
    ctx->pc = 0x2a3548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5270));
    // 0x2a354c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2a354cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2a3550: 0x92460069  lbu         $a2, 0x69($s2)
    ctx->pc = 0x2a3550u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 105)));
    // 0x2a3554: 0x24e71490  addiu       $a3, $a3, 0x1490
    ctx->pc = 0x2a3554u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5264));
    // 0x2a3558: 0x24631a22  addiu       $v1, $v1, 0x1A22
    ctx->pc = 0x2a3558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6690));
    // 0x2a355c: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x2a355cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x2a3560: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x2a3560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x2a3564: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x2a3564u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2a3568: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2a3568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a356c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x2a356cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2a3570: 0xe81021  addu        $v0, $a3, $t0
    ctx->pc = 0x2a3570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2a3574: 0x480c0  sll         $s0, $a0, 3
    ctx->pc = 0x2a3574u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a3578: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x2a3578u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x2a357c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2a357cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2a3580: 0x9244006a  lbu         $a0, 0x6A($s2)
    ctx->pc = 0x2a3580u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 106)));
    // 0x2a3584: 0xa0440001  sb          $a0, 0x1($v0)
    ctx->pc = 0x2a3584u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a3588: 0x9244006b  lbu         $a0, 0x6B($s2)
    ctx->pc = 0x2a3588u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 107)));
    // 0x2a358c: 0xa0440002  sb          $a0, 0x2($v0)
    ctx->pc = 0x2a358cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a3590: 0x9244006c  lbu         $a0, 0x6C($s2)
    ctx->pc = 0x2a3590u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x2a3594: 0xa0440003  sb          $a0, 0x3($v0)
    ctx->pc = 0x2a3594u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a3598: 0x9244006d  lbu         $a0, 0x6D($s2)
    ctx->pc = 0x2a3598u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 109)));
    // 0x2a359c: 0xa0440004  sb          $a0, 0x4($v0)
    ctx->pc = 0x2a359cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a35a0: 0x9244006e  lbu         $a0, 0x6E($s2)
    ctx->pc = 0x2a35a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 110)));
    // 0x2a35a4: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x2a35a4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a35a8: 0x92440064  lbu         $a0, 0x64($s2)
    ctx->pc = 0x2a35a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x2a35ac: 0x12200040  beqz        $s1, . + 4 + (0x40 << 2)
    ctx->pc = 0x2A35ACu;
    {
        const bool branch_taken_0x2a35ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A35ACu;
        // 0x2a35b0: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a35ac) {
            ctx->pc = 0x2A36B0u;
            goto label_2a36b0;
        }
    }
    ctx->pc = 0x2A35B4u;
    // 0x2a35b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2a35b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a35b8:
    // 0x2a35b8: 0x2462821  addu        $a1, $s2, $a2
    ctx->pc = 0x2a35b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x2a35bc: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x2a35bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2a35c0: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2a35c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x2a35c4: 0x28c30020  slti        $v1, $a2, 0x20
    ctx->pc = 0x2a35c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2a35c8: 0xa0440007  sb          $a0, 0x7($v0)
    ctx->pc = 0x2a35c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a35cc: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x2a35ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x2a35d0: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x2a35d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a35d4: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x2a35d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2a35d8: 0xa0440009  sb          $a0, 0x9($v0)
    ctx->pc = 0x2a35d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a35dc: 0x90a40003  lbu         $a0, 0x3($a1)
    ctx->pc = 0x2a35dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x2a35e0: 0xa044000a  sb          $a0, 0xA($v0)
    ctx->pc = 0x2a35e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a35e4: 0x90a40004  lbu         $a0, 0x4($a1)
    ctx->pc = 0x2a35e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2a35e8: 0xa044000b  sb          $a0, 0xB($v0)
    ctx->pc = 0x2a35e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a35ec: 0x90a40005  lbu         $a0, 0x5($a1)
    ctx->pc = 0x2a35ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2a35f0: 0xa044000c  sb          $a0, 0xC($v0)
    ctx->pc = 0x2a35f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a35f4: 0x90a40006  lbu         $a0, 0x6($a1)
    ctx->pc = 0x2a35f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x2a35f8: 0xa044000d  sb          $a0, 0xD($v0)
    ctx->pc = 0x2a35f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a35fc: 0x90a40007  lbu         $a0, 0x7($a1)
    ctx->pc = 0x2a35fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x2a3600: 0xa044000e  sb          $a0, 0xE($v0)
    ctx->pc = 0x2a3600u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a3604: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2A3604u;
    {
        const bool branch_taken_0x2a3604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3604u;
        // 0x2a3608: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3604) {
            ctx->pc = 0x2A35B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a35b8;
        }
    }
    ctx->pc = 0x2A360Cu;
    // 0x2a360c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2a360cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a3610: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A3610u;
    {
        const bool branch_taken_0x2a3610 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a3610) {
            ctx->pc = 0x2A362Cu;
            goto label_2a362c;
        }
    }
    ctx->pc = 0x2A3618u;
    // 0x2a3618: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a3618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a361c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A361Cu;
    {
        const bool branch_taken_0x2a361c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a361c) {
            ctx->pc = 0x2A362Cu;
            goto label_2a362c;
        }
    }
    ctx->pc = 0x2A3624u;
    // 0x2a3624: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2A3624u;
    {
        const bool branch_taken_0x2a3624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3624u;
        // 0x2a3628: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3624) {
            ctx->pc = 0x2A36A0u;
            goto label_2a36a0;
        }
    }
    ctx->pc = 0x2A362Cu;
label_2a362c:
    // 0x2a362c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2a362cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2a3630:
    // 0x2a3630: 0x1222001f  beq         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A3630u;
    {
        const bool branch_taken_0x2a3630 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a3630) {
            ctx->pc = 0x2A36B0u;
            goto label_2a36b0;
        }
    }
    ctx->pc = 0x2A3638u;
    // 0x2a3638: 0xc0a8cb8  jal         func_2A32E0
    ctx->pc = 0x2A3638u;
    SET_GPR_U32(ctx, 31, 0x2A3640u);
    ctx->pc = 0x2A363Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3638u;
    // 0x2a363c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A32E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A32E0u, 0x2A3638u, 0x2A3640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3640u;
label_2a3640:
    // 0x2a3640: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A3640u;
    {
        const bool branch_taken_0x2a3640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a3640) {
            ctx->pc = 0x2A36B0u;
            goto label_2a36b0;
        }
    }
    ctx->pc = 0x2A3648u;
label_2a3648:
    // 0x2a3648: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a3648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2a364c:
    // 0x2a364c: 0xc0ad7bc  jal         func_2B5EF0
    ctx->pc = 0x2A364Cu;
    SET_GPR_U32(ctx, 31, 0x2A3654u);
    ctx->pc = 0x2A3650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A364Cu;
    // 0x2a3650: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5EF0u, 0x2A364Cu, 0x2A3654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3654u;
label_2a3654:
    // 0x2a3654: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A3654u;
    {
        const bool branch_taken_0x2a3654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3654u;
        // 0x2a3658: 0x92420068  lbu         $v0, 0x68($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3654) {
            ctx->pc = 0x2A366Cu;
            goto label_2a366c;
        }
    }
    ctx->pc = 0x2A365Cu;
label_2a365c:
    // 0x2a365c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a365cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3660: 0xc0ad7ac  jal         func_2B5EB0
    ctx->pc = 0x2A3660u;
    SET_GPR_U32(ctx, 31, 0x2A3668u);
    ctx->pc = 0x2A3664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3660u;
    // 0x2a3664: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5EB0u, 0x2A3660u, 0x2A3668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3668u;
label_2a3668:
    // 0x2a3668: 0x92420068  lbu         $v0, 0x68($s2)
    ctx->pc = 0x2a3668u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 104)));
label_2a366c:
    // 0x2a366c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A366Cu;
    {
        const bool branch_taken_0x2a366c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a366c) {
            ctx->pc = 0x2A3688u;
            goto label_2a3688;
        }
    }
    ctx->pc = 0x2A3674u;
    // 0x2a3674: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a3674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3678: 0xc0ad7bc  jal         func_2B5EF0
    ctx->pc = 0x2A3678u;
    SET_GPR_U32(ctx, 31, 0x2A3680u);
    ctx->pc = 0x2A367Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3678u;
    // 0x2a367c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5EF0u, 0x2A3678u, 0x2A3680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3680u;
label_2a3680:
    // 0x2a3680: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A3680u;
    {
        const bool branch_taken_0x2a3680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a3680) {
            ctx->pc = 0x2A3694u;
            goto label_2a3694;
        }
    }
    ctx->pc = 0x2A3688u;
label_2a3688:
    // 0x2a3688: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a3688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a368c: 0xc0ad7ac  jal         func_2B5EB0
    ctx->pc = 0x2A368Cu;
    SET_GPR_U32(ctx, 31, 0x2A3694u);
    ctx->pc = 0x2A3690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A368Cu;
    // 0x2a3690: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5EB0u, 0x2A368Cu, 0x2A3694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3694u;
label_2a3694:
    // 0x2a3694: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2A3694u;
    {
        const bool branch_taken_0x2a3694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3694u;
        // 0x2a3698: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3694) {
            ctx->pc = 0x2A379Cu;
            goto label_2a379c;
        }
    }
    ctx->pc = 0x2A369Cu;
label_2a369c:
    // 0x2a369c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a369cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2a36a0:
    // 0x2a36a0: 0xc0a14b8  jal         func_2852E0
    ctx->pc = 0x2A36A0u;
    SET_GPR_U32(ctx, 31, 0x2A36A8u);
    ctx->pc = 0x2852E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2852E0u, 0x2A36A0u, 0x2A36A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A36A8u;
label_2a36a8:
    // 0x2a36a8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2A36A8u;
    {
        const bool branch_taken_0x2a36a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A36ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A36A8u;
        // 0x2a36ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a36a8) {
            ctx->pc = 0x2A3630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3630;
        }
    }
    ctx->pc = 0x2A36B0u;
label_2a36b0:
    // 0x2a36b0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x2a36b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x2a36b4: 0x2646006f  addiu       $a2, $s2, 0x6F
    ctx->pc = 0x2a36b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 111));
    // 0x2a36b8: 0x24421a27  addiu       $v0, $v0, 0x1A27
    ctx->pc = 0x2a36b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6695));
    // 0x2a36bc: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x2a36bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x2a36c0: 0x503821  addu        $a3, $v0, $s0
    ctx->pc = 0x2a36c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2a36c4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2a36c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2a36c8:
    // 0x2a36c8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2a36c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a36cc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2a36ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2a36d0: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2a36d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2a36d4: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2a36d4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a36d8: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2a36d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2a36dc: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2a36dcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a36e0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A36E0u;
    {
        const bool branch_taken_0x2a36e0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2A36E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A36E0u;
        // 0x2a36e4: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a36e0) {
            ctx->pc = 0x2A36C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a36c8;
        }
    }
    ctx->pc = 0x2A36E8u;
    // 0x2a36e8: 0x264600c1  addiu       $a2, $s2, 0xC1
    ctx->pc = 0x2a36e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 193));
    // 0x2a36ec: 0x24e50052  addiu       $a1, $a3, 0x52
    ctx->pc = 0x2a36ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 82));
    // 0x2a36f0: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x2a36f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_2a36f4:
    // 0x2a36f4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2a36f4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a36f8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2a36f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2a36fc: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2a36fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2a3700: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2a3700u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a3704: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2a3704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2a3708: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2a3708u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a370c: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A370Cu;
    {
        const bool branch_taken_0x2a370c = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2A3710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A370Cu;
        // 0x2a3710: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a370c) {
            ctx->pc = 0x2A36F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a36f4;
        }
    }
    ctx->pc = 0x2A3714u;
    // 0x2a3714: 0x24e500a4  addiu       $a1, $a3, 0xA4
    ctx->pc = 0x2a3714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 164));
    // 0x2a3718: 0x26460113  addiu       $a2, $s2, 0x113
    ctx->pc = 0x2a3718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 275));
    // 0x2a371c: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x2a371cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_2a3720:
    // 0x2a3720: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2a3720u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a3724: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2a3724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2a3728: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x2a3728u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x2a372c: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x2a372cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a3730: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x2a3730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x2a3734: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x2a3734u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a3738: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2A3738u;
    {
        const bool branch_taken_0x2a3738 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2A373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3738u;
        // 0x2a373c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3738) {
            ctx->pc = 0x2A3720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a3720;
        }
    }
    ctx->pc = 0x2A3740u;
    // 0x2a3740: 0x92420060  lbu         $v0, 0x60($s2)
    ctx->pc = 0x2a3740u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x2a3744: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2a3744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2a3748: 0x24631b70  addiu       $v1, $v1, 0x1B70
    ctx->pc = 0x2a3748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7024));
    // 0x2a374c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2a374cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2a3750: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x2a3750u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a3754: 0x92420061  lbu         $v0, 0x61($s2)
    ctx->pc = 0x2a3754u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 97)));
    // 0x2a3758: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x2a3758u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a375c: 0x92420062  lbu         $v0, 0x62($s2)
    ctx->pc = 0x2a375cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 98)));
    // 0x2a3760: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x2a3760u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a3764: 0x92420063  lbu         $v0, 0x63($s2)
    ctx->pc = 0x2a3764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 99)));
    // 0x2a3768: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x2a3768u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x2a376c: 0x92450065  lbu         $a1, 0x65($s2)
    ctx->pc = 0x2a376cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 101)));
    // 0x2a3770: 0xc0ad780  jal         func_2B5E00
    ctx->pc = 0x2A3770u;
    SET_GPR_U32(ctx, 31, 0x2A3778u);
    ctx->pc = 0x2A3774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3770u;
    // 0x2a3774: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5E00u, 0x2A3770u, 0x2A3778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3778u;
label_2a3778:
    // 0x2a3778: 0x92450066  lbu         $a1, 0x66($s2)
    ctx->pc = 0x2a3778u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 102)));
    // 0x2a377c: 0xc0ad79c  jal         func_2B5E70
    ctx->pc = 0x2A377Cu;
    SET_GPR_U32(ctx, 31, 0x2A3784u);
    ctx->pc = 0x2A3780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A377Cu;
    // 0x2a3780: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5E70u, 0x2A377Cu, 0x2A3784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3784u;
label_2a3784:
    // 0x2a3784: 0x92420067  lbu         $v0, 0x67($s2)
    ctx->pc = 0x2a3784u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 103)));
    // 0x2a3788: 0x1040ffb4  beqz        $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x2A3788u;
    {
        const bool branch_taken_0x2a3788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a3788) {
            ctx->pc = 0x2A365Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a365c;
        }
    }
    ctx->pc = 0x2A3790u;
    // 0x2a3790: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x2A3790u;
    {
        const bool branch_taken_0x2a3790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3790u;
        // 0x2a3794: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3790) {
            ctx->pc = 0x2A364Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a364c;
        }
    }
    ctx->pc = 0x2A3798u;
label_2a3798:
    // 0x2a3798: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2a3798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2a379c:
    // 0x2a379c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a379cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a37a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a37a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a37a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a37a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a37a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a37a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a37ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2A37ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A37ACu;
        // 0x2a37b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A37ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A37B4u;
    // 0x2a37b4: 0x0  nop
    ctx->pc = 0x2a37b4u;
    // NOP
    // 0x2a37b8: 0x0  nop
    ctx->pc = 0x2a37b8u;
    // NOP
    // 0x2a37bc: 0x0  nop
    ctx->pc = 0x2a37bcu;
    // NOP
    ctx->pc = 0x2a37c0u;
}
