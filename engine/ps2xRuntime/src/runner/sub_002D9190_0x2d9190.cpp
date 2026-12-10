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

// Function: sub_002D9190
// Address: 0x2d9190 - 0x2d9610
void sub_002D9190_0x2d9190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9190_0x2d9190");
#endif

    switch (ctx->pc) {
        case 0x2d91bcu: goto label_2d91bc;
        case 0x2d91c4u: goto label_2d91c4;
        case 0x2d91d8u: goto label_2d91d8;
        case 0x2d91f8u: goto label_2d91f8;
        case 0x2d9200u: goto label_2d9200;
        case 0x2d9230u: goto label_2d9230;
        case 0x2d9250u: goto label_2d9250;
        case 0x2d9258u: goto label_2d9258;
        case 0x2d9278u: goto label_2d9278;
        case 0x2d92a0u: goto label_2d92a0;
        case 0x2d92c0u: goto label_2d92c0;
        case 0x2d92c8u: goto label_2d92c8;
        case 0x2d9308u: goto label_2d9308;
        case 0x2d9328u: goto label_2d9328;
        case 0x2d9388u: goto label_2d9388;
        case 0x2d93a8u: goto label_2d93a8;
        case 0x2d93c8u: goto label_2d93c8;
        case 0x2d9428u: goto label_2d9428;
        case 0x2d9448u: goto label_2d9448;
        case 0x2d9470u: goto label_2d9470;
        case 0x2d9490u: goto label_2d9490;
        case 0x2d94f0u: goto label_2d94f0;
        case 0x2d9520u: goto label_2d9520;
        case 0x2d9528u: goto label_2d9528;
        case 0x2d9530u: goto label_2d9530;
        case 0x2d9538u: goto label_2d9538;
        case 0x2d9540u: goto label_2d9540;
        case 0x2d9570u: goto label_2d9570;
        case 0x2d9578u: goto label_2d9578;
        case 0x2d9580u: goto label_2d9580;
        case 0x2d9588u: goto label_2d9588;
        case 0x2d9590u: goto label_2d9590;
        case 0x2d9598u: goto label_2d9598;
        case 0x2d95c8u: goto label_2d95c8;
        case 0x2d95d0u: goto label_2d95d0;
        case 0x2d95d8u: goto label_2d95d8;
        default: break;
    }

    ctx->pc = 0x2d9190u;

    // 0x2d9190: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2d9190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2d9194: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2d9194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2d9198: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2d9198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2d919c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2d919cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2d91a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2d91a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2d91a4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d91a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d91a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d91a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d91ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d91acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d91b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d91b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d91b4: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D91B4u;
    SET_GPR_U32(ctx, 31, 0x2D91BCu);
    ctx->pc = 0x2D91B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D91B4u;
    // 0x2d91b8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D91B4u, 0x2D91BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D91BCu;
label_2d91bc:
    // 0x2d91bc: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D91BCu;
    SET_GPR_U32(ctx, 31, 0x2D91C4u);
    ctx->pc = 0x2D91C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D91BCu;
    // 0x2d91c0: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D91BCu, 0x2D91C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D91C4u;
label_2d91c4:
    // 0x2d91c4: 0x92f00004  lbu         $s0, 0x4($s7)
    ctx->pc = 0x2d91c4u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x2d91c8: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x2d91c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2d91cc: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x2D91CCu;
    {
        const bool branch_taken_0x2d91cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D91D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D91CCu;
        // 0x2d91d0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d91cc) {
            ctx->pc = 0x2D9288u;
            goto label_2d9288;
        }
    }
    ctx->pc = 0x2D91D4u;
    // 0x2d91d4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2d91d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d91d8:
    // 0x2d91d8: 0x2a0082a  slt         $at, $s5, $zero
    ctx->pc = 0x2d91d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2d91dc: 0x142000d2  bnez        $at, . + 4 + (0xD2 << 2)
    ctx->pc = 0x2D91DCu;
    {
        const bool branch_taken_0x2d91dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d91dc) {
            ctx->pc = 0x2D9528u;
            goto label_2d9528;
        }
    }
    ctx->pc = 0x2D91E4u;
    // 0x2d91e4: 0x2aa10032  slti        $at, $s5, 0x32
    ctx->pc = 0x2d91e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d91e8: 0x102000cf  beqz        $at, . + 4 + (0xCF << 2)
    ctx->pc = 0x2D91E8u;
    {
        const bool branch_taken_0x2d91e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d91e8) {
            ctx->pc = 0x2D9528u;
            goto label_2d9528;
        }
    }
    ctx->pc = 0x2D91F0u;
    // 0x2d91f0: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D91F0u;
    SET_GPR_U32(ctx, 31, 0x2D91F8u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D91F0u, 0x2D91F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D91F8u;
label_2d91f8:
    // 0x2d91f8: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x2d91f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x2d91fc: 0x245300a4  addiu       $s3, $v0, 0xA4
    ctx->pc = 0x2d91fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
label_2d9200:
    // 0x2d9200: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x2d9200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2d9204: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2D9204u;
    {
        const bool branch_taken_0x2d9204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9204) {
            ctx->pc = 0x2D9278u;
            goto label_2d9278;
        }
    }
    ctx->pc = 0x2D920Cu;
    // 0x2d920c: 0x26b40001  addiu       $s4, $s5, 0x1
    ctx->pc = 0x2d920cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2d9210: 0x290082a  slt         $at, $s4, $s0
    ctx->pc = 0x2d9210u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2d9214: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x2D9214u;
    {
        const bool branch_taken_0x2d9214 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9214) {
            ctx->pc = 0x2D9278u;
            goto label_2d9278;
        }
    }
    ctx->pc = 0x2D921Cu;
    // 0x2d921c: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x2d921cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x2d9220: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x2d9220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2d9224: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2d9224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d9228: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2d9228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d922c: 0x28980  sll         $s1, $v0, 6
    ctx->pc = 0x2d922cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_2d9230:
    // 0x2d9230: 0x280082a  slt         $at, $s4, $zero
    ctx->pc = 0x2d9230u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2d9234: 0x142000be  bnez        $at, . + 4 + (0xBE << 2)
    ctx->pc = 0x2D9234u;
    {
        const bool branch_taken_0x2d9234 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9234) {
            ctx->pc = 0x2D9530u;
            goto label_2d9530;
        }
    }
    ctx->pc = 0x2D923Cu;
    // 0x2d923c: 0x2a810032  slti        $at, $s4, 0x32
    ctx->pc = 0x2d923cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d9240: 0x102000bb  beqz        $at, . + 4 + (0xBB << 2)
    ctx->pc = 0x2D9240u;
    {
        const bool branch_taken_0x2d9240 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9240) {
            ctx->pc = 0x2D9530u;
            goto label_2d9530;
        }
    }
    ctx->pc = 0x2D9248u;
    // 0x2d9248: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D9248u;
    SET_GPR_U32(ctx, 31, 0x2D9250u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D9248u, 0x2D9250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9250u;
label_2d9250:
    // 0x2d9250: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2d9250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2d9254: 0x245200a4  addiu       $s2, $v0, 0xA4
    ctx->pc = 0x2d9254u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
label_2d9258:
    // 0x2d9258: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x2d9258u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d925c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d925cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d9260: 0x106200b5  beq         $v1, $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x2D9260u;
    {
        const bool branch_taken_0x2d9260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d9260) {
            ctx->pc = 0x2D9538u;
            goto label_2d9538;
        }
    }
    ctx->pc = 0x2D9268u;
    // 0x2d9268: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2d9268u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2d926c: 0x290102a  slt         $v0, $s4, $s0
    ctx->pc = 0x2d926cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2d9270: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2D9270u;
    {
        const bool branch_taken_0x2d9270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9270u;
        // 0x2d9274: 0x26311440  addiu       $s1, $s1, 0x1440 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9270) {
            ctx->pc = 0x2D9230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9230;
        }
    }
    ctx->pc = 0x2D9278u;
label_2d9278:
    // 0x2d9278: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2d9278u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2d927c: 0x2b0102a  slt         $v0, $s5, $s0
    ctx->pc = 0x2d927cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2d9280: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x2D9280u;
    {
        const bool branch_taken_0x2d9280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9280u;
        // 0x2d9284: 0x26d61440  addiu       $s6, $s6, 0x1440 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 5184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9280) {
            ctx->pc = 0x2D91D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d91d8;
        }
    }
    ctx->pc = 0x2D9288u;
label_2d9288:
    // 0x2d9288: 0x92f00004  lbu         $s0, 0x4($s7)
    ctx->pc = 0x2d9288u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x2d928c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2d928cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9290: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x2d9290u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2d9294: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x2D9294u;
    {
        const bool branch_taken_0x2d9294 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9294u;
        // 0x2d9298: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9294) {
            ctx->pc = 0x2D92F0u;
            goto label_2d92f0;
        }
    }
    ctx->pc = 0x2D929Cu;
    // 0x2d929c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d929cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d92a0:
    // 0x2d92a0: 0x220082a  slt         $at, $s1, $zero
    ctx->pc = 0x2d92a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x2d92a4: 0x142000b4  bnez        $at, . + 4 + (0xB4 << 2)
    ctx->pc = 0x2D92A4u;
    {
        const bool branch_taken_0x2d92a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d92a4) {
            ctx->pc = 0x2D9578u;
            goto label_2d9578;
        }
    }
    ctx->pc = 0x2D92ACu;
    // 0x2d92ac: 0x2a210032  slti        $at, $s1, 0x32
    ctx->pc = 0x2d92acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d92b0: 0x102000b1  beqz        $at, . + 4 + (0xB1 << 2)
    ctx->pc = 0x2D92B0u;
    {
        const bool branch_taken_0x2d92b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d92b0) {
            ctx->pc = 0x2D9578u;
            goto label_2d9578;
        }
    }
    ctx->pc = 0x2D92B8u;
    // 0x2d92b8: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D92B8u;
    SET_GPR_U32(ctx, 31, 0x2D92C0u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D92B8u, 0x2D92C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D92C0u;
label_2d92c0:
    // 0x2d92c0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2d92c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2d92c4: 0x244200a4  addiu       $v0, $v0, 0xA4
    ctx->pc = 0x2d92c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
label_2d92c8:
    // 0x2d92c8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2d92c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d92cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d92ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d92d0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D92D0u;
    {
        const bool branch_taken_0x2d92d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d92d0) {
            ctx->pc = 0x2D92E0u;
            goto label_2d92e0;
        }
    }
    ctx->pc = 0x2D92D8u;
    // 0x2d92d8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x2d92d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2d92dc: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2d92dcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2d92e0:
    // 0x2d92e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d92e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d92e4: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2d92e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2d92e8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2D92E8u;
    {
        const bool branch_taken_0x2d92e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D92ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D92E8u;
        // 0x2d92ec: 0x26521440  addiu       $s2, $s2, 0x1440 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 5184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d92e8) {
            ctx->pc = 0x2D92A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d92a0;
        }
    }
    ctx->pc = 0x2D92F0u;
label_2d92f0:
    // 0x2d92f0: 0xa2f30004  sb          $s3, 0x4($s7)
    ctx->pc = 0x2d92f0u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 4), (uint8_t)GPR_U32(ctx, 19));
    // 0x2d92f4: 0x92e20005  lbu         $v0, 0x5($s7)
    ctx->pc = 0x2d92f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 5)));
    // 0x2d92f8: 0x24500032  addiu       $s0, $v0, 0x32
    ctx->pc = 0x2d92f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x2d92fc: 0x2a010033  slti        $at, $s0, 0x33
    ctx->pc = 0x2d92fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x2d9300: 0x14200055  bnez        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x2D9300u;
    {
        const bool branch_taken_0x2d9300 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9300u;
        // 0x2d9304: 0x24120032  addiu       $s2, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9300) {
            ctx->pc = 0x2D9458u;
            goto label_2d9458;
        }
    }
    ctx->pc = 0x2D9308u;
label_2d9308:
    // 0x2d9308: 0x2a420032  slti        $v0, $s2, 0x32
    ctx->pc = 0x2d9308u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d930c: 0x1440009c  bnez        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x2D930Cu;
    {
        const bool branch_taken_0x2d930c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d930c) {
            ctx->pc = 0x2D9580u;
            goto label_2d9580;
        }
    }
    ctx->pc = 0x2D9314u;
    // 0x2d9314: 0x2a410096  slti        $at, $s2, 0x96
    ctx->pc = 0x2d9314u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x2d9318: 0x10200099  beqz        $at, . + 4 + (0x99 << 2)
    ctx->pc = 0x2D9318u;
    {
        const bool branch_taken_0x2d9318 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9318) {
            ctx->pc = 0x2D9580u;
            goto label_2d9580;
        }
    }
    ctx->pc = 0x2D9320u;
    // 0x2d9320: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D9320u;
    SET_GPR_U32(ctx, 31, 0x2D9328u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D9320u, 0x2D9328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9328u;
label_2d9328:
    // 0x2d9328: 0x2643ffce  addiu       $v1, $s2, -0x32
    ctx->pc = 0x2d9328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967246));
    // 0x2d932c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D932Cu;
    {
        const bool branch_taken_0x2d932c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D932Cu;
        // 0x2d9330: 0x32843  sra         $a1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d932c) {
            ctx->pc = 0x2D933Cu;
            goto label_2d933c;
        }
    }
    ctx->pc = 0x2D9334u;
    // 0x2d9334: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d9334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d9338: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x2d9338u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_2d933c:
    // 0x2d933c: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x2d933cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2d9340: 0x2644ffce  addiu       $a0, $s2, -0x32
    ctx->pc = 0x2d9340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967246));
    // 0x2d9344: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x2d9344u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d9348: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d9348u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d934c: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x2d934cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2d9350: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d9350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d9354: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d9354u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d9358: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d9358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d935c: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2d935cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2d9360: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D9360u;
    {
        const bool branch_taken_0x2d9360 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2D9364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9360u;
        // 0x2d9364: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9360) {
            ctx->pc = 0x2D9374u;
            goto label_2d9374;
        }
    }
    ctx->pc = 0x2D9368u;
    // 0x2d9368: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D9368u;
    {
        const bool branch_taken_0x2d9368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9368) {
            ctx->pc = 0x2D9374u;
            goto label_2d9374;
        }
    }
    ctx->pc = 0x2D9370u;
    // 0x2d9370: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2d9370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2d9374:
    // 0x2d9374: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2d9374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d9378: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d9378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d937c: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x2d937cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x2d9380: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2d9380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2d9384: 0x245400a4  addiu       $s4, $v0, 0xA4
    ctx->pc = 0x2d9384u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
label_2d9388:
    // 0x2d9388: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x2d9388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2d938c: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2D938Cu;
    {
        const bool branch_taken_0x2d938c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d938c) {
            ctx->pc = 0x2D9448u;
            goto label_2d9448;
        }
    }
    ctx->pc = 0x2D9394u;
    // 0x2d9394: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x2d9394u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d9398: 0x230082a  slt         $at, $s1, $s0
    ctx->pc = 0x2d9398u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2d939c: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x2D939Cu;
    {
        const bool branch_taken_0x2d939c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d939c) {
            ctx->pc = 0x2D9448u;
            goto label_2d9448;
        }
    }
    ctx->pc = 0x2D93A4u;
    // 0x2d93a4: 0x0  nop
    ctx->pc = 0x2d93a4u;
    // NOP
label_2d93a8:
    // 0x2d93a8: 0x2a220032  slti        $v0, $s1, 0x32
    ctx->pc = 0x2d93a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d93ac: 0x14400076  bnez        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x2D93ACu;
    {
        const bool branch_taken_0x2d93ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d93ac) {
            ctx->pc = 0x2D9588u;
            goto label_2d9588;
        }
    }
    ctx->pc = 0x2D93B4u;
    // 0x2d93b4: 0x2a210096  slti        $at, $s1, 0x96
    ctx->pc = 0x2d93b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x2d93b8: 0x10200073  beqz        $at, . + 4 + (0x73 << 2)
    ctx->pc = 0x2D93B8u;
    {
        const bool branch_taken_0x2d93b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d93b8) {
            ctx->pc = 0x2D9588u;
            goto label_2d9588;
        }
    }
    ctx->pc = 0x2D93C0u;
    // 0x2d93c0: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D93C0u;
    SET_GPR_U32(ctx, 31, 0x2D93C8u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D93C0u, 0x2D93C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D93C8u;
label_2d93c8:
    // 0x2d93c8: 0x2623ffce  addiu       $v1, $s1, -0x32
    ctx->pc = 0x2d93c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967246));
    // 0x2d93cc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D93CCu;
    {
        const bool branch_taken_0x2d93cc = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D93D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D93CCu;
        // 0x2d93d0: 0x32843  sra         $a1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d93cc) {
            ctx->pc = 0x2D93DCu;
            goto label_2d93dc;
        }
    }
    ctx->pc = 0x2D93D4u;
    // 0x2d93d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d93d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d93d8: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x2d93d8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_2d93dc:
    // 0x2d93dc: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x2d93dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2d93e0: 0x2624ffce  addiu       $a0, $s1, -0x32
    ctx->pc = 0x2d93e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967246));
    // 0x2d93e4: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x2d93e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d93e8: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d93e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d93ec: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x2d93ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2d93f0: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d93f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d93f4: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d93f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d93f8: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d93f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d93fc: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2d93fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2d9400: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D9400u;
    {
        const bool branch_taken_0x2d9400 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2D9404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9400u;
        // 0x2d9404: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9400) {
            ctx->pc = 0x2D9414u;
            goto label_2d9414;
        }
    }
    ctx->pc = 0x2D9408u;
    // 0x2d9408: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D9408u;
    {
        const bool branch_taken_0x2d9408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9408) {
            ctx->pc = 0x2D9414u;
            goto label_2d9414;
        }
    }
    ctx->pc = 0x2D9410u;
    // 0x2d9410: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2d9410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2d9414:
    // 0x2d9414: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2d9414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d9418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d9418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d941c: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x2d941cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x2d9420: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2d9420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2d9424: 0x245300a4  addiu       $s3, $v0, 0xA4
    ctx->pc = 0x2d9424u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
label_2d9428:
    // 0x2d9428: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x2d9428u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2d942c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d942cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d9430: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x2D9430u;
    {
        const bool branch_taken_0x2d9430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d9430) {
            ctx->pc = 0x2D9590u;
            goto label_2d9590;
        }
    }
    ctx->pc = 0x2D9438u;
    // 0x2d9438: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2d9438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d943c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2d943cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2d9440: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2D9440u;
    {
        const bool branch_taken_0x2d9440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9440) {
            ctx->pc = 0x2D93A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d93a8;
        }
    }
    ctx->pc = 0x2D9448u;
label_2d9448:
    // 0x2d9448: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d9448u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d944c: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2d944cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2d9450: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x2D9450u;
    {
        const bool branch_taken_0x2d9450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9450) {
            ctx->pc = 0x2D9308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9308;
        }
    }
    ctx->pc = 0x2D9458u;
label_2d9458:
    // 0x2d9458: 0x92e20005  lbu         $v0, 0x5($s7)
    ctx->pc = 0x2d9458u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 5)));
    // 0x2d945c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d945cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9460: 0x24500032  addiu       $s0, $v0, 0x32
    ctx->pc = 0x2d9460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x2d9464: 0x2a010033  slti        $at, $s0, 0x33
    ctx->pc = 0x2d9464u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x2d9468: 0x1420002b  bnez        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x2D9468u;
    {
        const bool branch_taken_0x2d9468 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9468u;
        // 0x2d946c: 0x24120032  addiu       $s2, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9468) {
            ctx->pc = 0x2D9518u;
            goto label_2d9518;
        }
    }
    ctx->pc = 0x2D9470u;
label_2d9470:
    // 0x2d9470: 0x2a420032  slti        $v0, $s2, 0x32
    ctx->pc = 0x2d9470u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2d9474: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x2D9474u;
    {
        const bool branch_taken_0x2d9474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9474) {
            ctx->pc = 0x2D95D0u;
            goto label_2d95d0;
        }
    }
    ctx->pc = 0x2D947Cu;
    // 0x2d947c: 0x2a410096  slti        $at, $s2, 0x96
    ctx->pc = 0x2d947cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x2d9480: 0x10200053  beqz        $at, . + 4 + (0x53 << 2)
    ctx->pc = 0x2D9480u;
    {
        const bool branch_taken_0x2d9480 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9480) {
            ctx->pc = 0x2D95D0u;
            goto label_2d95d0;
        }
    }
    ctx->pc = 0x2D9488u;
    // 0x2d9488: 0xc086e14  jal         func_21B850
    ctx->pc = 0x2D9488u;
    SET_GPR_U32(ctx, 31, 0x2D9490u);
    ctx->pc = 0x21B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B850u, 0x2D9488u, 0x2D9490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9490u;
label_2d9490:
    // 0x2d9490: 0x2643ffce  addiu       $v1, $s2, -0x32
    ctx->pc = 0x2d9490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967246));
    // 0x2d9494: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D9494u;
    {
        const bool branch_taken_0x2d9494 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2D9498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9494u;
        // 0x2d9498: 0x32843  sra         $a1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9494) {
            ctx->pc = 0x2D94A4u;
            goto label_2d94a4;
        }
    }
    ctx->pc = 0x2D949Cu;
    // 0x2d949c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d949cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d94a0: 0x32843  sra         $a1, $v1, 1
    ctx->pc = 0x2d94a0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 1));
label_2d94a4:
    // 0x2d94a4: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x2d94a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x2d94a8: 0x2644ffce  addiu       $a0, $s2, -0x32
    ctx->pc = 0x2d94a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967246));
    // 0x2d94ac: 0x653023  subu        $a2, $v1, $a1
    ctx->pc = 0x2d94acu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d94b0: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d94b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d94b4: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x2d94b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2d94b8: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x2d94b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2d94bc: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x2d94bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2d94c0: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x2d94c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2d94c4: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2d94c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2d94c8: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D94C8u;
    {
        const bool branch_taken_0x2d94c8 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2D94CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D94C8u;
        // 0x2d94cc: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d94c8) {
            ctx->pc = 0x2D94DCu;
            goto label_2d94dc;
        }
    }
    ctx->pc = 0x2D94D0u;
    // 0x2d94d0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D94D0u;
    {
        const bool branch_taken_0x2d94d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d94d0) {
            ctx->pc = 0x2D94DCu;
            goto label_2d94dc;
        }
    }
    ctx->pc = 0x2D94D8u;
    // 0x2d94d8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2d94d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2d94dc:
    // 0x2d94dc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2d94dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d94e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d94e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d94e4: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x2d94e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x2d94e8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2d94e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2d94ec: 0x244200a4  addiu       $v0, $v0, 0xA4
    ctx->pc = 0x2d94ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
label_2d94f0:
    // 0x2d94f0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2d94f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d94f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d94f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d94f8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D94F8u;
    {
        const bool branch_taken_0x2d94f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d94f8) {
            ctx->pc = 0x2D9508u;
            goto label_2d9508;
        }
    }
    ctx->pc = 0x2D9500u;
    // 0x2d9500: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2d9500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2d9504: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2d9504u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2d9508:
    // 0x2d9508: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2d9508u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2d950c: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2d950cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2d9510: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2D9510u;
    {
        const bool branch_taken_0x2d9510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9510) {
            ctx->pc = 0x2D9470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9470;
        }
    }
    ctx->pc = 0x2D9518u;
label_2d9518:
    // 0x2d9518: 0xc0b6584  jal         func_2D9610
    ctx->pc = 0x2D9518u;
    SET_GPR_U32(ctx, 31, 0x2D9520u);
    ctx->pc = 0x2D951Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9518u;
    // 0x2d951c: 0xa2f10005  sb          $s1, 0x5($s7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 23), 5), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9610u, 0x2D9518u, 0x2D9520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9520u;
label_2d9520:
    // 0x2d9520: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2D9520u;
    {
        const bool branch_taken_0x2d9520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d9520) {
            ctx->pc = 0x2D95D8u;
            goto label_2d95d8;
        }
    }
    ctx->pc = 0x2D9528u;
label_2d9528:
    // 0x2d9528: 0x1000ff35  b           . + 4 + (-0xCB << 2)
    ctx->pc = 0x2D9528u;
    {
        const bool branch_taken_0x2d9528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9528u;
        // 0x2d952c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9528) {
            ctx->pc = 0x2D9200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9200;
        }
    }
    ctx->pc = 0x2D9530u;
label_2d9530:
    // 0x2d9530: 0x1000ff49  b           . + 4 + (-0xB7 << 2)
    ctx->pc = 0x2D9530u;
    {
        const bool branch_taken_0x2d9530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9530u;
        // 0x2d9534: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9530) {
            ctx->pc = 0x2D9258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9258;
        }
    }
    ctx->pc = 0x2D9538u;
label_2d9538:
    // 0x2d9538: 0x24040288  addiu       $a0, $zero, 0x288
    ctx->pc = 0x2d9538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 648));
    // 0x2d953c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d953cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d9540:
    // 0x2d9540: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2d9540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2d9544: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2d9544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2d9548: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2d9548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2d954c: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x2d954cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x2d9550: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x2d9550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x2d9554: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x2d9554u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x2d9558: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D9558u;
    {
        const bool branch_taken_0x2d9558 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2D955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9558u;
        // 0x2d955c: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9558) {
            ctx->pc = 0x2D9540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9540;
        }
    }
    ctx->pc = 0x2D9560u;
    // 0x2d9560: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d9560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9564: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d9564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d9568: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2D9568u;
    SET_GPR_U32(ctx, 31, 0x2D9570u);
    ctx->pc = 0x2D956Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9568u;
    // 0x2d956c: 0x24061440  addiu       $a2, $zero, 0x1440 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2D9568u, 0x2D9570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9570u;
label_2d9570:
    // 0x2d9570: 0x1000ff41  b           . + 4 + (-0xBF << 2)
    ctx->pc = 0x2D9570u;
    {
        const bool branch_taken_0x2d9570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9570u;
        // 0x2d9574: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9570) {
            ctx->pc = 0x2D9278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9278;
        }
    }
    ctx->pc = 0x2D9578u;
label_2d9578:
    // 0x2d9578: 0x1000ff53  b           . + 4 + (-0xAD << 2)
    ctx->pc = 0x2D9578u;
    {
        const bool branch_taken_0x2d9578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9578u;
        // 0x2d957c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9578) {
            ctx->pc = 0x2D92C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d92c8;
        }
    }
    ctx->pc = 0x2D9580u;
label_2d9580:
    // 0x2d9580: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x2D9580u;
    {
        const bool branch_taken_0x2d9580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9580u;
        // 0x2d9584: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9580) {
            ctx->pc = 0x2D9388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9388;
        }
    }
    ctx->pc = 0x2D9588u;
label_2d9588:
    // 0x2d9588: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x2D9588u;
    {
        const bool branch_taken_0x2d9588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9588u;
        // 0x2d958c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9588) {
            ctx->pc = 0x2D9428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9428;
        }
    }
    ctx->pc = 0x2D9590u;
label_2d9590:
    // 0x2d9590: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x2d9590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x2d9594: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2d9594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d9598:
    // 0x2d9598: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2d9598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2d959c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2d959cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2d95a0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2d95a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2d95a4: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x2d95a4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x2d95a8: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x2d95a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x2d95ac: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x2d95acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x2d95b0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2D95B0u;
    {
        const bool branch_taken_0x2d95b0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2D95B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D95B0u;
        // 0x2d95b4: 0x26940008  addiu       $s4, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d95b0) {
            ctx->pc = 0x2D9598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9598;
        }
    }
    ctx->pc = 0x2D95B8u;
    // 0x2d95b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2d95b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d95bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d95bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d95c0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2D95C0u;
    SET_GPR_U32(ctx, 31, 0x2D95C8u);
    ctx->pc = 0x2D95C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D95C0u;
    // 0x2d95c4: 0x24060880  addiu       $a2, $zero, 0x880 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2D95C0u, 0x2D95C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D95C8u;
label_2d95c8:
    // 0x2d95c8: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x2D95C8u;
    {
        const bool branch_taken_0x2d95c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D95CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D95C8u;
        // 0x2d95cc: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d95c8) {
            ctx->pc = 0x2D9448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d9448;
        }
    }
    ctx->pc = 0x2D95D0u;
label_2d95d0:
    // 0x2d95d0: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x2D95D0u;
    {
        const bool branch_taken_0x2d95d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D95D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D95D0u;
        // 0x2d95d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d95d0) {
            ctx->pc = 0x2D94F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d94f0;
        }
    }
    ctx->pc = 0x2D95D8u;
label_2d95d8:
    // 0x2d95d8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2d95d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2d95dc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2d95dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d95e0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2d95e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d95e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2d95e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d95e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d95e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d95ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d95ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d95f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d95f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d95f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d95f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d95f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d95f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d95fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D95FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D9600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D95FCu;
        // 0x2d9600: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D95FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9604u;
    // 0x2d9604: 0x0  nop
    ctx->pc = 0x2d9604u;
    // NOP
    // 0x2d9608: 0x0  nop
    ctx->pc = 0x2d9608u;
    // NOP
    // 0x2d960c: 0x0  nop
    ctx->pc = 0x2d960cu;
    // NOP
    ctx->pc = 0x2d9610u;
}
