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

// Function: sub_002AC110
// Address: 0x2ac110 - 0x2ac680
void sub_002AC110_0x2ac110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AC110_0x2ac110");
#endif

    switch (ctx->pc) {
        case 0x2ac18cu: goto label_2ac18c;
        case 0x2ac1a0u: goto label_2ac1a0;
        case 0x2ac1a8u: goto label_2ac1a8;
        case 0x2ac1b0u: goto label_2ac1b0;
        case 0x2ac1b8u: goto label_2ac1b8;
        case 0x2ac1e8u: goto label_2ac1e8;
        case 0x2ac210u: goto label_2ac210;
        case 0x2ac218u: goto label_2ac218;
        case 0x2ac220u: goto label_2ac220;
        case 0x2ac23cu: goto label_2ac23c;
        case 0x2ac244u: goto label_2ac244;
        case 0x2ac24cu: goto label_2ac24c;
        case 0x2ac25cu: goto label_2ac25c;
        case 0x2ac264u: goto label_2ac264;
        case 0x2ac28cu: goto label_2ac28c;
        case 0x2ac294u: goto label_2ac294;
        case 0x2ac29cu: goto label_2ac29c;
        case 0x2ac2b8u: goto label_2ac2b8;
        case 0x2ac2c0u: goto label_2ac2c0;
        case 0x2ac2c8u: goto label_2ac2c8;
        case 0x2ac2d8u: goto label_2ac2d8;
        case 0x2ac2e0u: goto label_2ac2e0;
        case 0x2ac308u: goto label_2ac308;
        case 0x2ac310u: goto label_2ac310;
        case 0x2ac318u: goto label_2ac318;
        case 0x2ac334u: goto label_2ac334;
        case 0x2ac33cu: goto label_2ac33c;
        case 0x2ac344u: goto label_2ac344;
        case 0x2ac354u: goto label_2ac354;
        case 0x2ac35cu: goto label_2ac35c;
        case 0x2ac384u: goto label_2ac384;
        case 0x2ac38cu: goto label_2ac38c;
        case 0x2ac394u: goto label_2ac394;
        case 0x2ac3b0u: goto label_2ac3b0;
        case 0x2ac3b8u: goto label_2ac3b8;
        case 0x2ac3c0u: goto label_2ac3c0;
        case 0x2ac3d0u: goto label_2ac3d0;
        case 0x2ac41cu: goto label_2ac41c;
        case 0x2ac444u: goto label_2ac444;
        case 0x2ac44cu: goto label_2ac44c;
        case 0x2ac454u: goto label_2ac454;
        case 0x2ac470u: goto label_2ac470;
        case 0x2ac478u: goto label_2ac478;
        case 0x2ac480u: goto label_2ac480;
        case 0x2ac490u: goto label_2ac490;
        case 0x2ac498u: goto label_2ac498;
        case 0x2ac4c0u: goto label_2ac4c0;
        case 0x2ac4c8u: goto label_2ac4c8;
        case 0x2ac4d0u: goto label_2ac4d0;
        case 0x2ac4ecu: goto label_2ac4ec;
        case 0x2ac4f4u: goto label_2ac4f4;
        case 0x2ac4fcu: goto label_2ac4fc;
        case 0x2ac50cu: goto label_2ac50c;
        case 0x2ac558u: goto label_2ac558;
        case 0x2ac580u: goto label_2ac580;
        case 0x2ac588u: goto label_2ac588;
        case 0x2ac590u: goto label_2ac590;
        case 0x2ac5acu: goto label_2ac5ac;
        case 0x2ac5b4u: goto label_2ac5b4;
        case 0x2ac5bcu: goto label_2ac5bc;
        case 0x2ac5ccu: goto label_2ac5cc;
        case 0x2ac5d4u: goto label_2ac5d4;
        case 0x2ac5fcu: goto label_2ac5fc;
        case 0x2ac604u: goto label_2ac604;
        case 0x2ac60cu: goto label_2ac60c;
        case 0x2ac628u: goto label_2ac628;
        case 0x2ac630u: goto label_2ac630;
        case 0x2ac638u: goto label_2ac638;
        case 0x2ac648u: goto label_2ac648;
        default: break;
    }

    ctx->pc = 0x2ac110u;

    // 0x2ac110: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2ac110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2ac114: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2ac114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2ac118: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2ac118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2ac11c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2ac11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2ac120: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2ac120u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac124: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ac124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2ac128: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2ac128u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac12c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ac12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ac130: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ac130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ac134: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2ac134u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac138: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ac138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ac13c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ac13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ac140: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ac140u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac144: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ac144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac148: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x2ac148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2ac14c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2ac14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2ac150: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x2ac150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2ac154: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x2ac154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x2ac158: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2ac158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2ac15c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2ac15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2ac160: 0x12620015  beq         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2AC160u;
    {
        const bool branch_taken_0x2ac160 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC160u;
        // 0x2ac164: 0x307200ff  andi        $s2, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac160) {
            ctx->pc = 0x2AC1B8u;
            goto label_2ac1b8;
        }
    }
    ctx->pc = 0x2AC168u;
    // 0x2ac168: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2ac168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ac16c: 0x52620010  beql        $s3, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2AC16Cu;
    {
        const bool branch_taken_0x2ac16c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ac16c) {
            ctx->pc = 0x2AC170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC16Cu;
            // 0x2ac170: 0x6414002d  daddiu      $s4, $zero, 0x2D (Delay Slot)
            SET_GPR_S64(ctx, 20, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)45);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC1B0u;
            goto label_2ac1b0;
        }
    }
    ctx->pc = 0x2AC174u;
    // 0x2ac174: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2ac174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ac178: 0x5262000b  beql        $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2AC178u;
    {
        const bool branch_taken_0x2ac178 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ac178) {
            ctx->pc = 0x2AC17Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC178u;
            // 0x2ac17c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC1A8u;
            goto label_2ac1a8;
        }
    }
    ctx->pc = 0x2AC180u;
    // 0x2ac180: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x2ac180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ac184: 0xc2f8a70  jal         func_BE29C0
    ctx->pc = 0x2AC184u;
    SET_GPR_U32(ctx, 31, 0x2AC18Cu);
    ctx->pc = 0xBE29C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE29C0u, 0x2AC184u, 0x2AC18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC18Cu;
label_2ac18c:
    // 0x2ac18c: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2ac18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ac190: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x2ac190u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ac194: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2ac194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2ac198: 0xc2f8a70  jal         func_BE29C0
    ctx->pc = 0x2AC198u;
    SET_GPR_U32(ctx, 31, 0x2AC1A0u);
    ctx->pc = 0x2AC19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC198u;
    // 0x2ac19c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE29C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE29C0u, 0x2AC198u, 0x2AC1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC1A0u;
label_2ac1a0:
    // 0x2ac1a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2AC1A0u;
    {
        const bool branch_taken_0x2ac1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC1A0u;
        // 0x2ac1a4: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac1a0) {
            ctx->pc = 0x2AC1C0u;
            goto label_2ac1c0;
        }
    }
    ctx->pc = 0x2AC1A8u;
label_2ac1a8:
    // 0x2ac1a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC1A8u;
    {
        const bool branch_taken_0x2ac1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC1A8u;
        // 0x2ac1ac: 0x6413002d  daddiu      $s3, $zero, 0x2D (Delay Slot)
        SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)45);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac1a8) {
            ctx->pc = 0x2AC1C0u;
            goto label_2ac1c0;
        }
    }
    ctx->pc = 0x2AC1B0u;
label_2ac1b0:
    // 0x2ac1b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2AC1B0u;
    {
        const bool branch_taken_0x2ac1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC1B0u;
        // 0x2ac1b4: 0x6413005a  daddiu      $s3, $zero, 0x5A (Delay Slot)
        SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)90);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac1b0) {
            ctx->pc = 0x2AC1C0u;
            goto label_2ac1c0;
        }
    }
    ctx->pc = 0x2AC1B8u;
label_2ac1b8:
    // 0x2ac1b8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2ac1b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac1bc: 0x64130078  daddiu      $s3, $zero, 0x78
    ctx->pc = 0x2ac1bcu;
    SET_GPR_S64(ctx, 19, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)120);
label_2ac1c0:
    // 0x2ac1c0: 0x2ec10008  sltiu       $at, $s6, 0x8
    ctx->pc = 0x2ac1c0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ac1c4: 0x10200121  beqz        $at, . + 4 + (0x121 << 2)
    ctx->pc = 0x2AC1C4u;
    {
        const bool branch_taken_0x2ac1c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ac1c4) {
            ctx->pc = 0x2AC64Cu;
            goto label_2ac64c;
        }
    }
    ctx->pc = 0x2AC1CCu;
    // 0x2ac1cc: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2ac1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2ac1d0: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x2ac1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x2ac1d4: 0x2463b1d0  addiu       $v1, $v1, -0x4E30
    ctx->pc = 0x2ac1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947280));
    // 0x2ac1d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ac1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ac1dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ac1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ac1e0: 0x400008  jr          $v0
    ctx->pc = 0x2AC1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AC1E8u: goto label_2ac1e8;
            case 0x2AC264u: goto label_2ac264;
            case 0x2AC2E0u: goto label_2ac2e0;
            case 0x2AC35Cu: goto label_2ac35c;
            case 0x2AC41Cu: goto label_2ac41c;
            case 0x2AC498u: goto label_2ac498;
            case 0x2AC558u: goto label_2ac558;
            case 0x2AC5D4u: goto label_2ac5d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC1E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AC1E8u;
label_2ac1e8:
    // 0x2ac1e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac1ec: 0xa392a010  sb          $s2, -0x5FF0($gp)
    ctx->pc = 0x2ac1ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 18));
    // 0x2ac1f0: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2ac1f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ac1f4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2ac1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ac1f8: 0x8c50b090  lw          $s0, -0x4F70($v0)
    ctx->pc = 0x2ac1f8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x3BB090u));
    // 0x2ac1fc: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2ac1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2ac200: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC200u;
    {
        const bool branch_taken_0x2ac200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AC204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC200u;
        // 0x2ac204: 0xa394a012  sb          $s4, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac200) {
            ctx->pc = 0x2AC218u;
            goto label_2ac218;
        }
    }
    ctx->pc = 0x2AC208u;
    // 0x2ac208: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AC208u;
    SET_GPR_U32(ctx, 31, 0x2AC210u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AC208u, 0x2AC210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC210u;
label_2ac210:
    // 0x2ac210: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC210u;
    {
        const bool branch_taken_0x2ac210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC210u;
        // 0x2ac214: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac210) {
            ctx->pc = 0x2AC224u;
            goto label_2ac224;
        }
    }
    ctx->pc = 0x2AC218u;
label_2ac218:
    // 0x2ac218: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC218u;
    SET_GPR_U32(ctx, 31, 0x2AC220u);
    ctx->pc = 0x2AC21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC218u;
    // 0x2ac21c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC218u, 0x2AC220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC220u;
label_2ac220:
    // 0x2ac220: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ac220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ac224:
    // 0x2ac224: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2ac224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ac228: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac22c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC22Cu;
    {
        const bool branch_taken_0x2ac22c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac22c) {
            ctx->pc = 0x2AC230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC22Cu;
            // 0x2ac230: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC244u;
            goto label_2ac244;
        }
    }
    ctx->pc = 0x2AC234u;
    // 0x2ac234: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2AC234u;
    SET_GPR_U32(ctx, 31, 0x2AC23Cu);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2AC234u, 0x2AC23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC23Cu;
label_2ac23c:
    // 0x2ac23c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC23Cu;
    {
        const bool branch_taken_0x2ac23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC23Cu;
        // 0x2ac240: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac23c) {
            ctx->pc = 0x2AC250u;
            goto label_2ac250;
        }
    }
    ctx->pc = 0x2AC244u;
label_2ac244:
    // 0x2ac244: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC244u;
    SET_GPR_U32(ctx, 31, 0x2AC24Cu);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC244u, 0x2AC24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC24Cu;
label_2ac24c:
    // 0x2ac24c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ac24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ac250:
    // 0x2ac250: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ac250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac254: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2AC254u;
    SET_GPR_U32(ctx, 31, 0x2AC25Cu);
    ctx->pc = 0x2AC258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC254u;
    // 0x2ac258: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2AC254u, 0x2AC25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC25Cu;
label_2ac25c:
    // 0x2ac25c: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x2AC25Cu;
    {
        const bool branch_taken_0x2ac25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC25Cu;
        // 0x2ac260: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac25c) {
            ctx->pc = 0x2AC64Cu;
            goto label_2ac64c;
        }
    }
    ctx->pc = 0x2AC264u;
label_2ac264:
    // 0x2ac264: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac268: 0xa392a010  sb          $s2, -0x5FF0($gp)
    ctx->pc = 0x2ac268u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 18));
    // 0x2ac26c: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2ac26cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ac270: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2ac270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ac274: 0x8c50b090  lw          $s0, -0x4F70($v0)
    ctx->pc = 0x2ac274u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x3BB090u));
    // 0x2ac278: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2ac278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2ac27c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC27Cu;
    {
        const bool branch_taken_0x2ac27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AC280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC27Cu;
        // 0x2ac280: 0xa394a012  sb          $s4, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac27c) {
            ctx->pc = 0x2AC294u;
            goto label_2ac294;
        }
    }
    ctx->pc = 0x2AC284u;
    // 0x2ac284: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AC284u;
    SET_GPR_U32(ctx, 31, 0x2AC28Cu);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AC284u, 0x2AC28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC28Cu;
label_2ac28c:
    // 0x2ac28c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC28Cu;
    {
        const bool branch_taken_0x2ac28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC28Cu;
        // 0x2ac290: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac28c) {
            ctx->pc = 0x2AC2A0u;
            goto label_2ac2a0;
        }
    }
    ctx->pc = 0x2AC294u;
label_2ac294:
    // 0x2ac294: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC294u;
    SET_GPR_U32(ctx, 31, 0x2AC29Cu);
    ctx->pc = 0x2AC298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC294u;
    // 0x2ac298: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC294u, 0x2AC29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC29Cu;
label_2ac29c:
    // 0x2ac29c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ac29cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ac2a0:
    // 0x2ac2a0: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2ac2a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ac2a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac2a8: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC2A8u;
    {
        const bool branch_taken_0x2ac2a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac2a8) {
            ctx->pc = 0x2AC2ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC2A8u;
            // 0x2ac2ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC2C0u;
            goto label_2ac2c0;
        }
    }
    ctx->pc = 0x2AC2B0u;
    // 0x2ac2b0: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2AC2B0u;
    SET_GPR_U32(ctx, 31, 0x2AC2B8u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2AC2B0u, 0x2AC2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC2B8u;
label_2ac2b8:
    // 0x2ac2b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC2B8u;
    {
        const bool branch_taken_0x2ac2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC2B8u;
        // 0x2ac2bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac2b8) {
            ctx->pc = 0x2AC2CCu;
            goto label_2ac2cc;
        }
    }
    ctx->pc = 0x2AC2C0u;
label_2ac2c0:
    // 0x2ac2c0: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC2C0u;
    SET_GPR_U32(ctx, 31, 0x2AC2C8u);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC2C0u, 0x2AC2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC2C8u;
label_2ac2c8:
    // 0x2ac2c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ac2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ac2cc:
    // 0x2ac2cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ac2ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac2d0: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2AC2D0u;
    SET_GPR_U32(ctx, 31, 0x2AC2D8u);
    ctx->pc = 0x2AC2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC2D0u;
    // 0x2ac2d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2AC2D0u, 0x2AC2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC2D8u;
label_2ac2d8:
    // 0x2ac2d8: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x2AC2D8u;
    {
        const bool branch_taken_0x2ac2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC2D8u;
        // 0x2ac2dc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac2d8) {
            ctx->pc = 0x2AC64Cu;
            goto label_2ac64c;
        }
    }
    ctx->pc = 0x2AC2E0u;
label_2ac2e0:
    // 0x2ac2e0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac2e4: 0xa392a010  sb          $s2, -0x5FF0($gp)
    ctx->pc = 0x2ac2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 18));
    // 0x2ac2e8: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2ac2e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ac2ec: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2ac2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ac2f0: 0x8c50b094  lw          $s0, -0x4F6C($v0)
    ctx->pc = 0x2ac2f0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x3BB094u));
    // 0x2ac2f4: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2ac2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2ac2f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC2F8u;
    {
        const bool branch_taken_0x2ac2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AC2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC2F8u;
        // 0x2ac2fc: 0xa394a012  sb          $s4, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac2f8) {
            ctx->pc = 0x2AC310u;
            goto label_2ac310;
        }
    }
    ctx->pc = 0x2AC300u;
    // 0x2ac300: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AC300u;
    SET_GPR_U32(ctx, 31, 0x2AC308u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AC300u, 0x2AC308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC308u;
label_2ac308:
    // 0x2ac308: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC308u;
    {
        const bool branch_taken_0x2ac308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC308u;
        // 0x2ac30c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac308) {
            ctx->pc = 0x2AC31Cu;
            goto label_2ac31c;
        }
    }
    ctx->pc = 0x2AC310u;
label_2ac310:
    // 0x2ac310: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC310u;
    SET_GPR_U32(ctx, 31, 0x2AC318u);
    ctx->pc = 0x2AC314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC310u;
    // 0x2ac314: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC310u, 0x2AC318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC318u;
label_2ac318:
    // 0x2ac318: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ac318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ac31c:
    // 0x2ac31c: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2ac31cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ac320: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac324: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC324u;
    {
        const bool branch_taken_0x2ac324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac324) {
            ctx->pc = 0x2AC328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC324u;
            // 0x2ac328: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC33Cu;
            goto label_2ac33c;
        }
    }
    ctx->pc = 0x2AC32Cu;
    // 0x2ac32c: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2AC32Cu;
    SET_GPR_U32(ctx, 31, 0x2AC334u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2AC32Cu, 0x2AC334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC334u;
label_2ac334:
    // 0x2ac334: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC334u;
    {
        const bool branch_taken_0x2ac334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC334u;
        // 0x2ac338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac334) {
            ctx->pc = 0x2AC348u;
            goto label_2ac348;
        }
    }
    ctx->pc = 0x2AC33Cu;
label_2ac33c:
    // 0x2ac33c: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC33Cu;
    SET_GPR_U32(ctx, 31, 0x2AC344u);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC33Cu, 0x2AC344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC344u;
label_2ac344:
    // 0x2ac344: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ac344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ac348:
    // 0x2ac348: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ac348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac34c: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2AC34Cu;
    SET_GPR_U32(ctx, 31, 0x2AC354u);
    ctx->pc = 0x2AC350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC34Cu;
    // 0x2ac350: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2AC34Cu, 0x2AC354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC354u;
label_2ac354:
    // 0x2ac354: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x2AC354u;
    {
        const bool branch_taken_0x2ac354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC354u;
        // 0x2ac358: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac354) {
            ctx->pc = 0x2AC64Cu;
            goto label_2ac64c;
        }
    }
    ctx->pc = 0x2AC35Cu;
label_2ac35c:
    // 0x2ac35c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac360: 0xa392a010  sb          $s2, -0x5FF0($gp)
    ctx->pc = 0x2ac360u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 18));
    // 0x2ac364: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2ac364u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ac368: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2ac368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ac36c: 0x8c52b094  lw          $s2, -0x4F6C($v0)
    ctx->pc = 0x2ac36cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x3BB094u));
    // 0x2ac370: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2ac370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2ac374: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC374u;
    {
        const bool branch_taken_0x2ac374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AC378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC374u;
        // 0x2ac378: 0xa394a012  sb          $s4, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac374) {
            ctx->pc = 0x2AC38Cu;
            goto label_2ac38c;
        }
    }
    ctx->pc = 0x2AC37Cu;
    // 0x2ac37c: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AC37Cu;
    SET_GPR_U32(ctx, 31, 0x2AC384u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AC37Cu, 0x2AC384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC384u;
label_2ac384:
    // 0x2ac384: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC384u;
    {
        const bool branch_taken_0x2ac384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC384u;
        // 0x2ac388: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac384) {
            ctx->pc = 0x2AC398u;
            goto label_2ac398;
        }
    }
    ctx->pc = 0x2AC38Cu;
label_2ac38c:
    // 0x2ac38c: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC38Cu;
    SET_GPR_U32(ctx, 31, 0x2AC394u);
    ctx->pc = 0x2AC390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC38Cu;
    // 0x2ac390: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC38Cu, 0x2AC394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC394u;
label_2ac394:
    // 0x2ac394: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2ac394u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ac398:
    // 0x2ac398: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2ac398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ac39c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac3a0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC3A0u;
    {
        const bool branch_taken_0x2ac3a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac3a0) {
            ctx->pc = 0x2AC3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC3A0u;
            // 0x2ac3a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC3B8u;
            goto label_2ac3b8;
        }
    }
    ctx->pc = 0x2AC3A8u;
    // 0x2ac3a8: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2AC3A8u;
    SET_GPR_U32(ctx, 31, 0x2AC3B0u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2AC3A8u, 0x2AC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC3B0u;
label_2ac3b0:
    // 0x2ac3b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC3B0u;
    {
        const bool branch_taken_0x2ac3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC3B0u;
        // 0x2ac3b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac3b0) {
            ctx->pc = 0x2AC3C4u;
            goto label_2ac3c4;
        }
    }
    ctx->pc = 0x2AC3B8u;
label_2ac3b8:
    // 0x2ac3b8: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC3B8u;
    SET_GPR_U32(ctx, 31, 0x2AC3C0u);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC3B8u, 0x2AC3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC3C0u;
label_2ac3c0:
    // 0x2ac3c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ac3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2ac3c4:
    // 0x2ac3c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2ac3c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac3c8: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2AC3C8u;
    SET_GPR_U32(ctx, 31, 0x2AC3D0u);
    ctx->pc = 0x2AC3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC3C8u;
    // 0x2ac3cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2AC3C8u, 0x2AC3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC3D0u;
label_2ac3d0:
    // 0x2ac3d0: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x2ac3d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2ac3d4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2ac3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2ac3d8: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x2ac3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2ac3dc: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2ac3dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2ac3e0: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2ac3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2ac3e4: 0x24a52446  addiu       $a1, $a1, 0x2446
    ctx->pc = 0x2ac3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9286));
    // 0x2ac3e8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2ac3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2ac3ec: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2ac3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ac3f0: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2ac3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2ac3f4: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2ac3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2ac3f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2ac3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ac3fc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2ac3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ac400: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x2ac400u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2ac404: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2ac404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2ac408: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2ac408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2ac40c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ac40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ac410: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2ac410u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ac414: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x2AC414u;
    {
        const bool branch_taken_0x2ac414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC414u;
        // 0x2ac418: 0x62a821  addu        $s5, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac414) {
            ctx->pc = 0x2AC64Cu;
            goto label_2ac64c;
        }
    }
    ctx->pc = 0x2AC41Cu;
label_2ac41c:
    // 0x2ac41c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac420: 0xa392a010  sb          $s2, -0x5FF0($gp)
    ctx->pc = 0x2ac420u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 18));
    // 0x2ac424: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2ac424u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ac428: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2ac428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ac42c: 0x8c50b098  lw          $s0, -0x4F68($v0)
    ctx->pc = 0x2ac42cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x3BB098u));
    // 0x2ac430: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2ac430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2ac434: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC434u;
    {
        const bool branch_taken_0x2ac434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AC438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC434u;
        // 0x2ac438: 0xa394a012  sb          $s4, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac434) {
            ctx->pc = 0x2AC44Cu;
            goto label_2ac44c;
        }
    }
    ctx->pc = 0x2AC43Cu;
    // 0x2ac43c: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AC43Cu;
    SET_GPR_U32(ctx, 31, 0x2AC444u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AC43Cu, 0x2AC444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC444u;
label_2ac444:
    // 0x2ac444: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC444u;
    {
        const bool branch_taken_0x2ac444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC444u;
        // 0x2ac448: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac444) {
            ctx->pc = 0x2AC458u;
            goto label_2ac458;
        }
    }
    ctx->pc = 0x2AC44Cu;
label_2ac44c:
    // 0x2ac44c: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC44Cu;
    SET_GPR_U32(ctx, 31, 0x2AC454u);
    ctx->pc = 0x2AC450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC44Cu;
    // 0x2ac450: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC44Cu, 0x2AC454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC454u;
label_2ac454:
    // 0x2ac454: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ac454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ac458:
    // 0x2ac458: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2ac458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ac45c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac460: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC460u;
    {
        const bool branch_taken_0x2ac460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac460) {
            ctx->pc = 0x2AC464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC460u;
            // 0x2ac464: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC478u;
            goto label_2ac478;
        }
    }
    ctx->pc = 0x2AC468u;
    // 0x2ac468: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2AC468u;
    SET_GPR_U32(ctx, 31, 0x2AC470u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2AC468u, 0x2AC470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC470u;
label_2ac470:
    // 0x2ac470: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC470u;
    {
        const bool branch_taken_0x2ac470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC470u;
        // 0x2ac474: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac470) {
            ctx->pc = 0x2AC484u;
            goto label_2ac484;
        }
    }
    ctx->pc = 0x2AC478u;
label_2ac478:
    // 0x2ac478: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC478u;
    SET_GPR_U32(ctx, 31, 0x2AC480u);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC478u, 0x2AC480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC480u;
label_2ac480:
    // 0x2ac480: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ac480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ac484:
    // 0x2ac484: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ac484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac488: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2AC488u;
    SET_GPR_U32(ctx, 31, 0x2AC490u);
    ctx->pc = 0x2AC48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC488u;
    // 0x2ac48c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2AC488u, 0x2AC490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC490u;
label_2ac490:
    // 0x2ac490: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x2AC490u;
    {
        const bool branch_taken_0x2ac490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC490u;
        // 0x2ac494: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac490) {
            ctx->pc = 0x2AC64Cu;
            goto label_2ac64c;
        }
    }
    ctx->pc = 0x2AC498u;
label_2ac498:
    // 0x2ac498: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac49c: 0xa392a010  sb          $s2, -0x5FF0($gp)
    ctx->pc = 0x2ac49cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 18));
    // 0x2ac4a0: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2ac4a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ac4a4: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2ac4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ac4a8: 0x8c52b098  lw          $s2, -0x4F68($v0)
    ctx->pc = 0x2ac4a8u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x3BB098u));
    // 0x2ac4ac: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2ac4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2ac4b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC4B0u;
    {
        const bool branch_taken_0x2ac4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AC4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC4B0u;
        // 0x2ac4b4: 0xa394a012  sb          $s4, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac4b0) {
            ctx->pc = 0x2AC4C8u;
            goto label_2ac4c8;
        }
    }
    ctx->pc = 0x2AC4B8u;
    // 0x2ac4b8: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AC4B8u;
    SET_GPR_U32(ctx, 31, 0x2AC4C0u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AC4B8u, 0x2AC4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC4C0u;
label_2ac4c0:
    // 0x2ac4c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC4C0u;
    {
        const bool branch_taken_0x2ac4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC4C0u;
        // 0x2ac4c4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac4c0) {
            ctx->pc = 0x2AC4D4u;
            goto label_2ac4d4;
        }
    }
    ctx->pc = 0x2AC4C8u;
label_2ac4c8:
    // 0x2ac4c8: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC4C8u;
    SET_GPR_U32(ctx, 31, 0x2AC4D0u);
    ctx->pc = 0x2AC4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC4C8u;
    // 0x2ac4cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC4C8u, 0x2AC4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC4D0u;
label_2ac4d0:
    // 0x2ac4d0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2ac4d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ac4d4:
    // 0x2ac4d4: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2ac4d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ac4d8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac4dc: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC4DCu;
    {
        const bool branch_taken_0x2ac4dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac4dc) {
            ctx->pc = 0x2AC4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC4DCu;
            // 0x2ac4e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC4F4u;
            goto label_2ac4f4;
        }
    }
    ctx->pc = 0x2AC4E4u;
    // 0x2ac4e4: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2AC4E4u;
    SET_GPR_U32(ctx, 31, 0x2AC4ECu);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2AC4E4u, 0x2AC4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC4ECu;
label_2ac4ec:
    // 0x2ac4ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC4ECu;
    {
        const bool branch_taken_0x2ac4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC4ECu;
        // 0x2ac4f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac4ec) {
            ctx->pc = 0x2AC500u;
            goto label_2ac500;
        }
    }
    ctx->pc = 0x2AC4F4u;
label_2ac4f4:
    // 0x2ac4f4: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC4F4u;
    SET_GPR_U32(ctx, 31, 0x2AC4FCu);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC4F4u, 0x2AC4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC4FCu;
label_2ac4fc:
    // 0x2ac4fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ac4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2ac500:
    // 0x2ac500: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2ac500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac504: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2AC504u;
    SET_GPR_U32(ctx, 31, 0x2AC50Cu);
    ctx->pc = 0x2AC508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC504u;
    // 0x2ac508: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2AC504u, 0x2AC50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC50Cu;
label_2ac50c:
    // 0x2ac50c: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x2ac50cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2ac510: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2ac510u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2ac514: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x2ac514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2ac518: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2ac518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2ac51c: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2ac51cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2ac520: 0x24a52447  addiu       $a1, $a1, 0x2447
    ctx->pc = 0x2ac520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9287));
    // 0x2ac524: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2ac524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2ac528: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2ac528u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ac52c: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2ac52cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2ac530: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x2ac530u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2ac534: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2ac534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2ac538: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2ac538u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ac53c: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x2ac53cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2ac540: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2ac540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2ac544: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2ac544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2ac548: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ac548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ac54c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2ac54cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ac550: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2AC550u;
    {
        const bool branch_taken_0x2ac550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC550u;
        // 0x2ac554: 0x62a821  addu        $s5, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac550) {
            ctx->pc = 0x2AC64Cu;
            goto label_2ac64c;
        }
    }
    ctx->pc = 0x2AC558u;
label_2ac558:
    // 0x2ac558: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac55c: 0xa392a010  sb          $s2, -0x5FF0($gp)
    ctx->pc = 0x2ac55cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 18));
    // 0x2ac560: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2ac560u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ac564: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2ac564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ac568: 0x8c50b0d8  lw          $s0, -0x4F28($v0)
    ctx->pc = 0x2ac568u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x3BB0D8u));
    // 0x2ac56c: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2ac56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2ac570: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC570u;
    {
        const bool branch_taken_0x2ac570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AC574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC570u;
        // 0x2ac574: 0xa394a012  sb          $s4, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac570) {
            ctx->pc = 0x2AC588u;
            goto label_2ac588;
        }
    }
    ctx->pc = 0x2AC578u;
    // 0x2ac578: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AC578u;
    SET_GPR_U32(ctx, 31, 0x2AC580u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AC578u, 0x2AC580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC580u;
label_2ac580:
    // 0x2ac580: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC580u;
    {
        const bool branch_taken_0x2ac580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC580u;
        // 0x2ac584: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac580) {
            ctx->pc = 0x2AC594u;
            goto label_2ac594;
        }
    }
    ctx->pc = 0x2AC588u;
label_2ac588:
    // 0x2ac588: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC588u;
    SET_GPR_U32(ctx, 31, 0x2AC590u);
    ctx->pc = 0x2AC58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC588u;
    // 0x2ac58c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC588u, 0x2AC590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC590u;
label_2ac590:
    // 0x2ac590: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ac590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ac594:
    // 0x2ac594: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2ac594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ac598: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac59c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC59Cu;
    {
        const bool branch_taken_0x2ac59c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac59c) {
            ctx->pc = 0x2AC5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC59Cu;
            // 0x2ac5a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC5B4u;
            goto label_2ac5b4;
        }
    }
    ctx->pc = 0x2AC5A4u;
    // 0x2ac5a4: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2AC5A4u;
    SET_GPR_U32(ctx, 31, 0x2AC5ACu);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2AC5A4u, 0x2AC5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC5ACu;
label_2ac5ac:
    // 0x2ac5ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC5ACu;
    {
        const bool branch_taken_0x2ac5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC5ACu;
        // 0x2ac5b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac5ac) {
            ctx->pc = 0x2AC5C0u;
            goto label_2ac5c0;
        }
    }
    ctx->pc = 0x2AC5B4u;
label_2ac5b4:
    // 0x2ac5b4: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC5B4u;
    SET_GPR_U32(ctx, 31, 0x2AC5BCu);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC5B4u, 0x2AC5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC5BCu;
label_2ac5bc:
    // 0x2ac5bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ac5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ac5c0:
    // 0x2ac5c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ac5c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac5c4: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2AC5C4u;
    SET_GPR_U32(ctx, 31, 0x2AC5CCu);
    ctx->pc = 0x2AC5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC5C4u;
    // 0x2ac5c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2AC5C4u, 0x2AC5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC5CCu;
label_2ac5cc:
    // 0x2ac5cc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2AC5CCu;
    {
        const bool branch_taken_0x2ac5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC5CCu;
        // 0x2ac5d0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac5cc) {
            ctx->pc = 0x2AC64Cu;
            goto label_2ac64c;
        }
    }
    ctx->pc = 0x2AC5D4u;
label_2ac5d4:
    // 0x2ac5d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac5d8: 0xa392a010  sb          $s2, -0x5FF0($gp)
    ctx->pc = 0x2ac5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 18));
    // 0x2ac5dc: 0xa382a013  sb          $v0, -0x5FED($gp)
    ctx->pc = 0x2ac5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ac5e0: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2ac5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2ac5e4: 0x8c50b09c  lw          $s0, -0x4F64($v0)
    ctx->pc = 0x2ac5e4u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x3BB09Cu));
    // 0x2ac5e8: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x2ac5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x2ac5ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC5ECu;
    {
        const bool branch_taken_0x2ac5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AC5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC5ECu;
        // 0x2ac5f0: 0xa394a012  sb          $s4, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac5ec) {
            ctx->pc = 0x2AC604u;
            goto label_2ac604;
        }
    }
    ctx->pc = 0x2AC5F4u;
    // 0x2ac5f4: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AC5F4u;
    SET_GPR_U32(ctx, 31, 0x2AC5FCu);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AC5F4u, 0x2AC5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC5FCu;
label_2ac5fc:
    // 0x2ac5fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC5FCu;
    {
        const bool branch_taken_0x2ac5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC5FCu;
        // 0x2ac600: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac5fc) {
            ctx->pc = 0x2AC610u;
            goto label_2ac610;
        }
    }
    ctx->pc = 0x2AC604u;
label_2ac604:
    // 0x2ac604: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC604u;
    SET_GPR_U32(ctx, 31, 0x2AC60Cu);
    ctx->pc = 0x2AC608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC604u;
    // 0x2ac608: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC604u, 0x2AC60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC60Cu;
label_2ac60c:
    // 0x2ac60c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ac60cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ac610:
    // 0x2ac610: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2ac610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2ac614: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac618: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC618u;
    {
        const bool branch_taken_0x2ac618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac618) {
            ctx->pc = 0x2AC61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC618u;
            // 0x2ac61c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC630u;
            goto label_2ac630;
        }
    }
    ctx->pc = 0x2AC620u;
    // 0x2ac620: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2AC620u;
    SET_GPR_U32(ctx, 31, 0x2AC628u);
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2AC620u, 0x2AC628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC628u;
label_2ac628:
    // 0x2ac628: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC628u;
    {
        const bool branch_taken_0x2ac628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC628u;
        // 0x2ac62c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac628) {
            ctx->pc = 0x2AC63Cu;
            goto label_2ac63c;
        }
    }
    ctx->pc = 0x2AC630u;
label_2ac630:
    // 0x2ac630: 0xc2ff3bc  jal         func_BFCEF0
    ctx->pc = 0x2AC630u;
    SET_GPR_U32(ctx, 31, 0x2AC638u);
    ctx->pc = 0xBFCEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCEF0u, 0x2AC630u, 0x2AC638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC638u;
label_2ac638:
    // 0x2ac638: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ac638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ac63c:
    // 0x2ac63c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2ac63cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac640: 0xc2f737c  jal         func_BDCDF0
    ctx->pc = 0x2AC640u;
    SET_GPR_U32(ctx, 31, 0x2AC648u);
    ctx->pc = 0x2AC644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC640u;
    // 0x2ac644: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCDF0u, 0x2AC640u, 0x2AC648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC648u;
label_2ac648:
    // 0x2ac648: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2ac648u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ac64c:
    // 0x2ac64c: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x2ac64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x2ac650: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2ac650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2ac654: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2ac654u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ac658: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2ac658u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2ac65c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2ac65cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ac660: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ac660u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ac664: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ac664u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ac668: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ac668u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ac66c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ac66cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ac670: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ac670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac674: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC674u;
        // 0x2ac678: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC67Cu;
    // 0x2ac67c: 0x0  nop
    ctx->pc = 0x2ac67cu;
    // NOP
    ctx->pc = 0x2ac680u;
}
