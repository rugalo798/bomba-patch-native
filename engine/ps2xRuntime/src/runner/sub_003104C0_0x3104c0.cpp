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

// Function: sub_003104C0
// Address: 0x3104c0 - 0x310570
void sub_003104C0_0x3104c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003104C0_0x3104c0");
#endif

    switch (ctx->pc) {
        case 0x3104e0u: goto label_3104e0;
        case 0x3104e8u: goto label_3104e8;
        case 0x3104f8u: goto label_3104f8;
        case 0x310508u: goto label_310508;
        case 0x310524u: goto label_310524;
        case 0x31052cu: goto label_31052c;
        case 0x310534u: goto label_310534;
        default: break;
    }

    ctx->pc = 0x3104c0u;

    // 0x3104c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3104c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3104c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3104c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3104c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3104c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3104cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3104ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3104d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3104d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3104d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3104d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3104d8: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x3104D8u;
    SET_GPR_U32(ctx, 31, 0x3104E0u);
    ctx->pc = 0x3104DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3104D8u;
    // 0x3104dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x3104D8u, 0x3104E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3104E0u;
label_3104e0:
    // 0x3104e0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3104E0u;
    {
        const bool branch_taken_0x3104e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3104e0) {
            ctx->pc = 0x3104E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3104E0u;
            // 0x3104e4: 0x8e500044  lw          $s0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3104F8u;
            goto label_3104f8;
        }
    }
    ctx->pc = 0x3104E8u;
label_3104e8:
    // 0x3104e8: 0xae400078  sw          $zero, 0x78($s2)
    ctx->pc = 0x3104e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 0));
    // 0x3104ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3104ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3104f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3104F0u;
    {
        const bool branch_taken_0x3104f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3104F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3104F0u;
        // 0x3104f4: 0xae400074  sw          $zero, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3104f0) {
            ctx->pc = 0x310554u;
            goto label_310554;
        }
    }
    ctx->pc = 0x3104F8u;
label_3104f8:
    // 0x3104f8: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x3104f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x3104fc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x3104fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x310500: 0xc0c9160  jal         func_324580
    ctx->pc = 0x310500u;
    SET_GPR_U32(ctx, 31, 0x310508u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x310500u, 0x310508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310508u;
label_310508:
    // 0x310508: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x310508u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x31050c: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x31050Cu;
    {
        const bool branch_taken_0x31050c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31050c) {
            ctx->pc = 0x310510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31050Cu;
            // 0x310510: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310524u;
            goto label_310524;
        }
    }
    ctx->pc = 0x310514u;
    // 0x310514: 0xae400078  sw          $zero, 0x78($s2)
    ctx->pc = 0x310514u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 0));
    // 0x310518: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x310518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31051c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x31051Cu;
    {
        const bool branch_taken_0x31051c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31051Cu;
        // 0x310520: 0xae400074  sw          $zero, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31051c) {
            ctx->pc = 0x310554u;
            goto label_310554;
        }
    }
    ctx->pc = 0x310524u;
label_310524:
    // 0x310524: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x310524u;
    SET_GPR_U32(ctx, 31, 0x31052Cu);
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x310524u, 0x31052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31052Cu;
label_31052c:
    // 0x31052c: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x31052Cu;
    SET_GPR_U32(ctx, 31, 0x310534u);
    ctx->pc = 0x310530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31052Cu;
    // 0x310530: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x31052Cu, 0x310534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310534u;
label_310534:
    // 0x310534: 0x92230060  lbu         $v1, 0x60($s1)
    ctx->pc = 0x310534u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x310538: 0x1062ffeb  beq         $v1, $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x310538u;
    {
        const bool branch_taken_0x310538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x310538) {
            ctx->pc = 0x3104E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3104e8;
        }
    }
    ctx->pc = 0x310540u;
    // 0x310540: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x310540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x310544: 0x1443ffe8  bne         $v0, $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x310544u;
    {
        const bool branch_taken_0x310544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x310544) {
            ctx->pc = 0x3104E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3104e8;
        }
    }
    ctx->pc = 0x31054Cu;
    // 0x31054c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31054cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x310550: 0xae420078  sw          $v0, 0x78($s2)
    ctx->pc = 0x310550u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 2));
label_310554:
    // 0x310554: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x310554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x310558: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x310558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31055c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31055cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x310560: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x310560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x310564: 0x3e00008  jr          $ra
    ctx->pc = 0x310564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310564u;
        // 0x310568: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31056Cu;
    // 0x31056c: 0x0  nop
    ctx->pc = 0x31056cu;
    // NOP
    ctx->pc = 0x310570u;
}
