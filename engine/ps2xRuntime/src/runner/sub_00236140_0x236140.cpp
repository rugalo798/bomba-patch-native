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

// Function: sub_00236140
// Address: 0x236140 - 0x2364c0
void sub_00236140_0x236140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236140_0x236140");
#endif

    switch (ctx->pc) {
        case 0x23617cu: goto label_23617c;
        case 0x2361a8u: goto label_2361a8;
        case 0x2361b8u: goto label_2361b8;
        case 0x2361c8u: goto label_2361c8;
        case 0x2361d0u: goto label_2361d0;
        case 0x2361ecu: goto label_2361ec;
        case 0x2361fcu: goto label_2361fc;
        case 0x236204u: goto label_236204;
        case 0x23620cu: goto label_23620c;
        case 0x236214u: goto label_236214;
        case 0x236234u: goto label_236234;
        case 0x236240u: goto label_236240;
        case 0x236248u: goto label_236248;
        case 0x23625cu: goto label_23625c;
        case 0x236264u: goto label_236264;
        case 0x236294u: goto label_236294;
        case 0x2362c8u: goto label_2362c8;
        case 0x2362d0u: goto label_2362d0;
        case 0x2362d8u: goto label_2362d8;
        case 0x2362e4u: goto label_2362e4;
        case 0x2362ecu: goto label_2362ec;
        case 0x236308u: goto label_236308;
        case 0x236310u: goto label_236310;
        case 0x236318u: goto label_236318;
        case 0x236320u: goto label_236320;
        case 0x236334u: goto label_236334;
        case 0x23633cu: goto label_23633c;
        case 0x236344u: goto label_236344;
        case 0x23634cu: goto label_23634c;
        case 0x236354u: goto label_236354;
        case 0x23636cu: goto label_23636c;
        case 0x236380u: goto label_236380;
        case 0x23638cu: goto label_23638c;
        case 0x236394u: goto label_236394;
        case 0x23639cu: goto label_23639c;
        case 0x2363a4u: goto label_2363a4;
        case 0x2363b8u: goto label_2363b8;
        case 0x2363c0u: goto label_2363c0;
        case 0x2363d4u: goto label_2363d4;
        case 0x2363dcu: goto label_2363dc;
        case 0x2363e4u: goto label_2363e4;
        case 0x2363ecu: goto label_2363ec;
        case 0x2363f8u: goto label_2363f8;
        case 0x236400u: goto label_236400;
        case 0x236414u: goto label_236414;
        case 0x236428u: goto label_236428;
        case 0x236430u: goto label_236430;
        case 0x236438u: goto label_236438;
        case 0x236440u: goto label_236440;
        case 0x236448u: goto label_236448;
        case 0x23645cu: goto label_23645c;
        case 0x236464u: goto label_236464;
        case 0x23646cu: goto label_23646c;
        case 0x236474u: goto label_236474;
        case 0x23647cu: goto label_23647c;
        case 0x236498u: goto label_236498;
        case 0x2364a4u: goto label_2364a4;
        case 0x2364acu: goto label_2364ac;
        default: break;
    }

    ctx->pc = 0x236140u;

    // 0x236140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x236140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x236144: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x236144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x236148: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x236148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23614c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23614cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x236150: 0x8442bd00  lh          $v0, -0x4300($v0)
    ctx->pc = 0x236150u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x51BD00u));
    // 0x236154: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x236154u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x236158: 0x102000c2  beqz        $at, . + 4 + (0xC2 << 2)
    ctx->pc = 0x236158u;
    {
        const bool branch_taken_0x236158 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x236158) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x236160u;
    // 0x236160: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x236160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x236164: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x236164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x236168: 0x246398e0  addiu       $v1, $v1, -0x6720
    ctx->pc = 0x236168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940896));
    // 0x23616c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23616cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x236170: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x236170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x236174: 0x400008  jr          $v0
    ctx->pc = 0x236174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23617Cu: goto label_23617c;
            case 0x2361FCu: goto label_2361fc;
            case 0x23620Cu: goto label_23620c;
            case 0x236240u: goto label_236240;
            case 0x23633Cu: goto label_23633c;
            case 0x23634Cu: goto label_23634c;
            case 0x23639Cu: goto label_23639c;
            case 0x2363DCu: goto label_2363dc;
            case 0x2363ECu: goto label_2363ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236174u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23617Cu;
label_23617c:
    // 0x23617c: 0x8f849d8c  lw          $a0, -0x6274($gp)
    ctx->pc = 0x23617cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942092)));
    // 0x236180: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x236180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x236184: 0x50820019  beql        $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x236184u;
    {
        const bool branch_taken_0x236184 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x236184) {
            ctx->pc = 0x236188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236184u;
            // 0x236188: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2361ECu;
            goto label_2361ec;
        }
    }
    ctx->pc = 0x23618Cu;
    // 0x23618c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23618cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236190: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x236190u;
    {
        const bool branch_taken_0x236190 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x236190) {
            ctx->pc = 0x2361C8u;
            goto label_2361c8;
        }
    }
    ctx->pc = 0x236198u;
    // 0x236198: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x236198u;
    {
        const bool branch_taken_0x236198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236198) {
            ctx->pc = 0x2361A8u;
            goto label_2361a8;
        }
    }
    ctx->pc = 0x2361A0u;
    // 0x2361a0: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x2361A0u;
    {
        const bool branch_taken_0x2361a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2361a0) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x2361A8u;
label_2361a8:
    // 0x2361a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2361a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2361ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2361acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2361b0: 0xc241718  jal         func_905C60
    ctx->pc = 0x2361B0u;
    SET_GPR_U32(ctx, 31, 0x2361B8u);
    ctx->pc = 0x2361B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2361B0u;
    // 0x2361b4: 0xa04317cf  sb          $v1, 0x17CF($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6095), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x905C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x905C60u, 0x2361B0u, 0x2361B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2361B8u;
label_2361b8:
    // 0x2361b8: 0x8f829d8c  lw          $v0, -0x6274($gp)
    ctx->pc = 0x2361b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942092)));
    // 0x2361bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2361bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2361c0: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x2361C0u;
    {
        const bool branch_taken_0x2361c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2361C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2361C0u;
        // 0x2361c4: 0xaf829d8c  sw          $v0, -0x6274($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942092), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2361c0) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x2361C8u;
label_2361c8:
    // 0x2361c8: 0xc08dc50  jal         func_237140
    ctx->pc = 0x2361C8u;
    SET_GPR_U32(ctx, 31, 0x2361D0u);
    ctx->pc = 0x237140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237140u, 0x2361C8u, 0x2361D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2361D0u;
label_2361d0:
    // 0x2361d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2361d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2361d4: 0x144300a3  bne         $v0, $v1, . + 4 + (0xA3 << 2)
    ctx->pc = 0x2361D4u;
    {
        const bool branch_taken_0x2361d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2361d4) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x2361DCu;
    // 0x2361dc: 0x8f829d8c  lw          $v0, -0x6274($gp)
    ctx->pc = 0x2361dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942092)));
    // 0x2361e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2361e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2361e4: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x2361E4u;
    {
        const bool branch_taken_0x2361e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2361E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2361E4u;
        // 0x2361e8: 0xaf829d8c  sw          $v0, -0x6274($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942092), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2361e4) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x2361ECu;
label_2361ec:
    // 0x2361ec: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2361ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2361f0: 0xaf809d8c  sw          $zero, -0x6274($gp)
    ctx->pc = 0x2361f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942092), GPR_U32(ctx, 0));
    // 0x2361f4: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x2361F4u;
    {
        const bool branch_taken_0x2361f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2361F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2361F4u;
        // 0x2361f8: 0xa443bd00  sh          $v1, -0x4300($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294950144), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2361f4) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x2361FCu;
label_2361fc:
    // 0x2361fc: 0xc08d7e4  jal         func_235F90
    ctx->pc = 0x2361FCu;
    SET_GPR_U32(ctx, 31, 0x236204u);
    ctx->pc = 0x235F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235F90u, 0x2361FCu, 0x236204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236204u;
label_236204:
    // 0x236204: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x236204u;
    {
        const bool branch_taken_0x236204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x236204) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x23620Cu;
label_23620c:
    // 0x23620c: 0xc2416cc  jal         func_905B30
    ctx->pc = 0x23620Cu;
    SET_GPR_U32(ctx, 31, 0x236214u);
    ctx->pc = 0x905B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x905B30u, 0x23620Cu, 0x236214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236214u;
label_236214:
    // 0x236214: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x236214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x236218: 0x504300a4  beql        $v0, $v1, . + 4 + (0xA4 << 2)
    ctx->pc = 0x236218u;
    {
        const bool branch_taken_0x236218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x236218) {
            ctx->pc = 0x23621Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236218u;
            // 0x23621c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2364ACu;
            goto label_2364ac;
        }
    }
    ctx->pc = 0x236220u;
    // 0x236220: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x236220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x236224: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x236224u;
    {
        const bool branch_taken_0x236224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x236224) {
            ctx->pc = 0x236228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236224u;
            // 0x236228: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236234u;
            goto label_236234;
        }
    }
    ctx->pc = 0x23622Cu;
    // 0x23622c: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x23622Cu;
    {
        const bool branch_taken_0x23622c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23622c) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x236234u;
label_236234:
    // 0x236234: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x236234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x236238: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x236238u;
    {
        const bool branch_taken_0x236238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236238u;
        // 0x23623c: 0xa443bd00  sh          $v1, -0x4300($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294950144), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236238) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x236240u;
label_236240:
    // 0x236240: 0xc08db9c  jal         func_236E70
    ctx->pc = 0x236240u;
    SET_GPR_U32(ctx, 31, 0x236248u);
    ctx->pc = 0x236E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236E70u, 0x236240u, 0x236248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236248u;
label_236248:
    // 0x236248: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23624c: 0x14430085  bne         $v0, $v1, . + 4 + (0x85 << 2)
    ctx->pc = 0x23624Cu;
    {
        const bool branch_taken_0x23624c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23624c) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x236254u;
    // 0x236254: 0xc089958  jal         func_226560
    ctx->pc = 0x236254u;
    SET_GPR_U32(ctx, 31, 0x23625Cu);
    ctx->pc = 0x226560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226560u, 0x236254u, 0x23625Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23625Cu;
label_23625c:
    // 0x23625c: 0xc089954  jal         func_226550
    ctx->pc = 0x23625Cu;
    SET_GPR_U32(ctx, 31, 0x236264u);
    ctx->pc = 0x236260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23625Cu;
    // 0x236260: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x23625Cu, 0x236264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236264u;
label_236264:
    // 0x236264: 0x12000083  beqz        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x236264u;
    {
        const bool branch_taken_0x236264 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x236264) {
            ctx->pc = 0x236474u;
            goto label_236474;
        }
    }
    ctx->pc = 0x23626Cu;
    // 0x23626c: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x23626Cu;
    {
        const bool branch_taken_0x23626c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23626c) {
            ctx->pc = 0x236474u;
            goto label_236474;
        }
    }
    ctx->pc = 0x236274u;
    // 0x236274: 0x8f84aa48  lw          $a0, -0x55B8($gp)
    ctx->pc = 0x236274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294945352)));
    // 0x236278: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23627c: 0x54830005  bnel        $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x23627Cu;
    {
        const bool branch_taken_0x23627c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23627c) {
            ctx->pc = 0x236280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23627Cu;
            // 0x236280: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x236294u;
            goto label_236294;
        }
    }
    ctx->pc = 0x236284u;
    // 0x236284: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x236284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x236288: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x236288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x23628c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x23628Cu;
    {
        const bool branch_taken_0x23628c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23628Cu;
        // 0x236290: 0xac430020  sw          $v1, 0x20($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23628c) {
            ctx->pc = 0x2362D8u;
            goto label_2362d8;
        }
    }
    ctx->pc = 0x236294u;
label_236294:
    // 0x236294: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x236294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x236298: 0x34851005  ori         $a1, $a0, 0x1005
    ctx->pc = 0x236298u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4101);
    // 0x23629c: 0xac450020  sw          $a1, 0x20($v0)
    ctx->pc = 0x23629cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 5));
    // 0x2362a0: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x2362a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2362a4: 0x90621609  lbu         $v0, 0x1609($v1)
    ctx->pc = 0x2362a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2362a8: 0x1444000b  bne         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2362A8u;
    {
        const bool branch_taken_0x2362a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2362a8) {
            ctx->pc = 0x2362D8u;
            goto label_2362d8;
        }
    }
    ctx->pc = 0x2362B0u;
    // 0x2362b0: 0x8f839d84  lw          $v1, -0x627C($gp)
    ctx->pc = 0x2362b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942084)));
    // 0x2362b4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2362b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2362b8: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2362B8u;
    {
        const bool branch_taken_0x2362b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2362b8) {
            ctx->pc = 0x2362BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2362B8u;
            // 0x2362bc: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2362D0u;
            goto label_2362d0;
        }
    }
    ctx->pc = 0x2362C0u;
    // 0x2362c0: 0xc08794c  jal         func_21E530
    ctx->pc = 0x2362C0u;
    SET_GPR_U32(ctx, 31, 0x2362C8u);
    ctx->pc = 0x2362C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2362C0u;
    // 0x2362c4: 0x24040029  addiu       $a0, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E530u, 0x2362C0u, 0x2362C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2362C8u;
label_2362c8:
    // 0x2362c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2362C8u;
    {
        const bool branch_taken_0x2362c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2362CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362C8u;
        // 0x2362cc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2362c8) {
            ctx->pc = 0x2362DCu;
            goto label_2362dc;
        }
    }
    ctx->pc = 0x2362D0u;
label_2362d0:
    // 0x2362d0: 0xc08794c  jal         func_21E530
    ctx->pc = 0x2362D0u;
    SET_GPR_U32(ctx, 31, 0x2362D8u);
    ctx->pc = 0x21E530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E530u, 0x2362D0u, 0x2362D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2362D8u;
label_2362d8:
    // 0x2362d8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2362d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2362dc:
    // 0x2362dc: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x2362DCu;
    {
        const bool branch_taken_0x2362dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2362dc) {
            ctx->pc = 0x236474u;
            goto label_236474;
        }
    }
    ctx->pc = 0x2362E4u;
label_2362e4:
    // 0x2362e4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2362E4u;
    {
        const bool branch_taken_0x2362e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2362e4) {
            ctx->pc = 0x236308u;
            goto label_236308;
        }
    }
    ctx->pc = 0x2362ECu;
label_2362ec:
    // 0x2362ec: 0x8f839d84  lw          $v1, -0x627C($gp)
    ctx->pc = 0x2362ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942084)));
    // 0x2362f0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2362f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2362f4: 0x14620068  bne         $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x2362F4u;
    {
        const bool branch_taken_0x2362f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2362f4) {
            ctx->pc = 0x236498u;
            goto label_236498;
        }
    }
    ctx->pc = 0x2362FCu;
    // 0x2362fc: 0x8f82aa48  lw          $v0, -0x55B8($gp)
    ctx->pc = 0x2362fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294945352)));
    // 0x236300: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x236300u;
    {
        const bool branch_taken_0x236300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x236300) {
            ctx->pc = 0x236498u;
            goto label_236498;
        }
    }
    ctx->pc = 0x236308u;
label_236308:
    // 0x236308: 0xc227960  jal         func_89E580
    ctx->pc = 0x236308u;
    SET_GPR_U32(ctx, 31, 0x236310u);
    ctx->pc = 0x89E580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E580u, 0x236308u, 0x236310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236310u;
label_236310:
    // 0x236310: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x236310u;
    SET_GPR_U32(ctx, 31, 0x236318u);
    ctx->pc = 0x236314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236310u;
    // 0x236314: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x236310u, 0x236318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236318u;
label_236318:
    // 0x236318: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x236318u;
    SET_GPR_U32(ctx, 31, 0x236320u);
    ctx->pc = 0x23631Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236318u;
    // 0x23631c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x236318u, 0x236320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236320u;
label_236320:
    // 0x236320: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x236320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x236324: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x236324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236328: 0xa440bd00  sh          $zero, -0x4300($v0)
    ctx->pc = 0x236328u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51BD00u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x51BD00u, _value); } while (0);
    // 0x23632c: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x23632Cu;
    SET_GPR_U32(ctx, 31, 0x236334u);
    ctx->pc = 0x236330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23632Cu;
    // 0x236330: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x23632Cu, 0x236334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236334u;
label_236334:
    // 0x236334: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x236334u;
    {
        const bool branch_taken_0x236334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236334u;
        // 0x236338: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236334) {
            ctx->pc = 0x2364ACu;
            goto label_2364ac;
        }
    }
    ctx->pc = 0x23633Cu;
label_23633c:
    // 0x23633c: 0xc08d7ac  jal         func_235EB0
    ctx->pc = 0x23633Cu;
    SET_GPR_U32(ctx, 31, 0x236344u);
    ctx->pc = 0x235EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235EB0u, 0x23633Cu, 0x236344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236344u;
label_236344:
    // 0x236344: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x236344u;
    {
        const bool branch_taken_0x236344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236344u;
        // 0x236348: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236344) {
            ctx->pc = 0x2364B0u;
            goto label_2364b0;
        }
    }
    ctx->pc = 0x23634Cu;
label_23634c:
    // 0x23634c: 0xc08db9c  jal         func_236E70
    ctx->pc = 0x23634Cu;
    SET_GPR_U32(ctx, 31, 0x236354u);
    ctx->pc = 0x236E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236E70u, 0x23634Cu, 0x236354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236354u;
label_236354:
    // 0x236354: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236358: 0x14430042  bne         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x236358u;
    {
        const bool branch_taken_0x236358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236358) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x236360u;
    // 0x236360: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x236360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x236364: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x236364u;
    SET_GPR_U32(ctx, 31, 0x23636Cu);
    ctx->pc = 0x236368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236364u;
    // 0x236368: 0xa04315b8  sb          $v1, 0x15B8($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5560), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x236364u, 0x23636Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23636Cu;
label_23636c:
    // 0x23636c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23636cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x236370: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x236370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236374: 0xa440bd00  sh          $zero, -0x4300($v0)
    ctx->pc = 0x236374u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51BD00u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x51BD00u, _value); } while (0);
    // 0x236378: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x236378u;
    SET_GPR_U32(ctx, 31, 0x236380u);
    ctx->pc = 0x23637Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236378u;
    // 0x23637c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x236378u, 0x236380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236380u;
label_236380:
    // 0x236380: 0x3c029a08  lui         $v0, 0x9A08
    ctx->pc = 0x236380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
    // 0x236384: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x236384u;
    SET_GPR_U32(ctx, 31, 0x23638Cu);
    ctx->pc = 0x236388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236384u;
    // 0x236388: 0x34440400  ori         $a0, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x236384u, 0x23638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23638Cu;
label_23638c:
    // 0x23638c: 0xc227960  jal         func_89E580
    ctx->pc = 0x23638Cu;
    SET_GPR_U32(ctx, 31, 0x236394u);
    ctx->pc = 0x89E580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E580u, 0x23638Cu, 0x236394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236394u;
label_236394:
    // 0x236394: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x236394u;
    {
        const bool branch_taken_0x236394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236394u;
        // 0x236398: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236394) {
            ctx->pc = 0x2364ACu;
            goto label_2364ac;
        }
    }
    ctx->pc = 0x23639Cu;
label_23639c:
    // 0x23639c: 0xc08db9c  jal         func_236E70
    ctx->pc = 0x23639Cu;
    SET_GPR_U32(ctx, 31, 0x2363A4u);
    ctx->pc = 0x236E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236E70u, 0x23639Cu, 0x2363A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2363A4u;
label_2363a4:
    // 0x2363a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2363a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2363a8: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x2363A8u;
    {
        const bool branch_taken_0x2363a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2363a8) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x2363B0u;
    // 0x2363b0: 0xc227960  jal         func_89E580
    ctx->pc = 0x2363B0u;
    SET_GPR_U32(ctx, 31, 0x2363B8u);
    ctx->pc = 0x89E580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E580u, 0x2363B0u, 0x2363B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2363B8u;
label_2363b8:
    // 0x2363b8: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x2363B8u;
    SET_GPR_U32(ctx, 31, 0x2363C0u);
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x2363B8u, 0x2363C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2363C0u;
label_2363c0:
    // 0x2363c0: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2363c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2363c4: 0x3c039a08  lui         $v1, 0x9A08
    ctx->pc = 0x2363c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39432 << 16));
    // 0x2363c8: 0xa440bd00  sh          $zero, -0x4300($v0)
    ctx->pc = 0x2363c8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51BD00u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x51BD00u, _value); } while (0);
    // 0x2363cc: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x2363CCu;
    SET_GPR_U32(ctx, 31, 0x2363D4u);
    ctx->pc = 0x2363D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2363CCu;
    // 0x2363d0: 0x34640400  ori         $a0, $v1, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x2363CCu, 0x2363D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2363D4u;
label_2363d4:
    // 0x2363d4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2363D4u;
    {
        const bool branch_taken_0x2363d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2363D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2363D4u;
        // 0x2363d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2363d4) {
            ctx->pc = 0x2364ACu;
            goto label_2364ac;
        }
    }
    ctx->pc = 0x2363DCu;
label_2363dc:
    // 0x2363dc: 0xc08d724  jal         func_235C90
    ctx->pc = 0x2363DCu;
    SET_GPR_U32(ctx, 31, 0x2363E4u);
    ctx->pc = 0x235C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235C90u, 0x2363DCu, 0x2363E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2363E4u;
label_2363e4:
    // 0x2363e4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2363E4u;
    {
        const bool branch_taken_0x2363e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2363e4) {
            ctx->pc = 0x2364ACu;
            goto label_2364ac;
        }
    }
    ctx->pc = 0x2363ECu;
label_2363ec:
    // 0x2363ec: 0x3c029a08  lui         $v0, 0x9A08
    ctx->pc = 0x2363ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
    // 0x2363f0: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x2363F0u;
    SET_GPR_U32(ctx, 31, 0x2363F8u);
    ctx->pc = 0x2363F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2363F0u;
    // 0x2363f4: 0x34448407  ori         $a0, $v0, 0x8407 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33799);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x2363F0u, 0x2363F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2363F8u;
label_2363f8:
    // 0x2363f8: 0xc06e750  jal         func_1B9D40
    ctx->pc = 0x2363F8u;
    SET_GPR_U32(ctx, 31, 0x236400u);
    ctx->pc = 0x2363FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2363F8u;
    // 0x2363fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D40u, 0x2363F8u, 0x236400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236400u;
label_236400:
    // 0x236400: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236404: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x236404u;
    {
        const bool branch_taken_0x236404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236404) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x23640Cu;
    // 0x23640c: 0xc08db9c  jal         func_236E70
    ctx->pc = 0x23640Cu;
    SET_GPR_U32(ctx, 31, 0x236414u);
    ctx->pc = 0x236E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236E70u, 0x23640Cu, 0x236414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236414u;
label_236414:
    // 0x236414: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x236414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236418: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x236418u;
    {
        const bool branch_taken_0x236418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236418) {
            ctx->pc = 0x236464u;
            goto label_236464;
        }
    }
    ctx->pc = 0x236420u;
    // 0x236420: 0xc227960  jal         func_89E580
    ctx->pc = 0x236420u;
    SET_GPR_U32(ctx, 31, 0x236428u);
    ctx->pc = 0x89E580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E580u, 0x236420u, 0x236428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236428u;
label_236428:
    // 0x236428: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x236428u;
    SET_GPR_U32(ctx, 31, 0x236430u);
    ctx->pc = 0x23642Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236428u;
    // 0x23642c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x236428u, 0x236430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236430u;
label_236430:
    // 0x236430: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x236430u;
    SET_GPR_U32(ctx, 31, 0x236438u);
    ctx->pc = 0x236434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236430u;
    // 0x236434: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x236430u, 0x236438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236438u;
label_236438:
    // 0x236438: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x236438u;
    SET_GPR_U32(ctx, 31, 0x236440u);
    ctx->pc = 0x23643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236438u;
    // 0x23643c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x236438u, 0x236440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236440u;
label_236440:
    // 0x236440: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x236440u;
    SET_GPR_U32(ctx, 31, 0x236448u);
    ctx->pc = 0x236444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236440u;
    // 0x236444: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x236440u, 0x236448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236448u;
label_236448:
    // 0x236448: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x236448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x23644c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23644cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236450: 0xa440bd00  sh          $zero, -0x4300($v0)
    ctx->pc = 0x236450u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51BD00u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x51BD00u, _value); } while (0);
    // 0x236454: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x236454u;
    SET_GPR_U32(ctx, 31, 0x23645Cu);
    ctx->pc = 0x236458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236454u;
    // 0x236458: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x236454u, 0x23645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23645Cu;
label_23645c:
    // 0x23645c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23645Cu;
    {
        const bool branch_taken_0x23645c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23645Cu;
        // 0x236460: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23645c) {
            ctx->pc = 0x2364ACu;
            goto label_2364ac;
        }
    }
    ctx->pc = 0x236464u;
label_236464:
    // 0x236464: 0xc242418  jal         func_909060
    ctx->pc = 0x236464u;
    SET_GPR_U32(ctx, 31, 0x23646Cu);
    ctx->pc = 0x909060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x909060u, 0x236464u, 0x23646Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23646Cu;
label_23646c:
    // 0x23646c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x23646Cu;
    {
        const bool branch_taken_0x23646c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23646Cu;
        // 0x236470: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23646c) {
            ctx->pc = 0x2364ACu;
            goto label_2364ac;
        }
    }
    ctx->pc = 0x236474u;
label_236474:
    // 0x236474: 0xc222934  jal         func_88A4D0
    ctx->pc = 0x236474u;
    SET_GPR_U32(ctx, 31, 0x23647Cu);
    ctx->pc = 0x88A4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A4D0u, 0x236474u, 0x23647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23647Cu;
label_23647c:
    // 0x23647c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23647cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x236480: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x236480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x236484: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x236484u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x236488: 0x1443ff98  bne         $v0, $v1, . + 4 + (-0x68 << 2)
    ctx->pc = 0x236488u;
    {
        const bool branch_taken_0x236488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x236488) {
            ctx->pc = 0x2362ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2362ec;
        }
    }
    ctx->pc = 0x236490u;
    // 0x236490: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x236490u;
    {
        const bool branch_taken_0x236490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236490u;
        // 0x236494: 0x8f82aa48  lw          $v0, -0x55B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294945352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236490) {
            ctx->pc = 0x2362E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2362e4;
        }
    }
    ctx->pc = 0x236498u;
label_236498:
    // 0x236498: 0x3c029a08  lui         $v0, 0x9A08
    ctx->pc = 0x236498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39432 << 16));
    // 0x23649c: 0xc098ef8  jal         func_263BE0
    ctx->pc = 0x23649Cu;
    SET_GPR_U32(ctx, 31, 0x2364A4u);
    ctx->pc = 0x2364A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23649Cu;
    // 0x2364a0: 0x34440400  ori         $a0, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263BE0u, 0x23649Cu, 0x2364A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2364A4u;
label_2364a4:
    // 0x2364a4: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x2364A4u;
    {
        const bool branch_taken_0x2364a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2364a4) {
            ctx->pc = 0x236308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236308;
        }
    }
    ctx->pc = 0x2364ACu;
label_2364ac:
    // 0x2364ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2364acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2364b0:
    // 0x2364b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2364b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2364b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2364B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2364B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2364B4u;
        // 0x2364b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2364B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2364BCu;
    // 0x2364bc: 0x0  nop
    ctx->pc = 0x2364bcu;
    // NOP
    ctx->pc = 0x2364c0u;
}
