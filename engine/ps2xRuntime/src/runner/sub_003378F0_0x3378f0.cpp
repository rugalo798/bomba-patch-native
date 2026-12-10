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

// Function: sub_003378F0
// Address: 0x3378f0 - 0x337970
void sub_003378F0_0x3378f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003378F0_0x3378f0");
#endif

    switch (ctx->pc) {
        case 0x33790cu: goto label_33790c;
        case 0x337920u: goto label_337920;
        case 0x337934u: goto label_337934;
        case 0x33794cu: goto label_33794c;
        default: break;
    }

    ctx->pc = 0x3378f0u;

    // 0x3378f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3378f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3378f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3378f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3378f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3378f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3378fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3378fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x337900: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x337900u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337904: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x337904u;
    SET_GPR_U32(ctx, 31, 0x33790Cu);
    ctx->pc = 0x337908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337904u;
    // 0x337908: 0x8c84003c  lw          $a0, 0x3C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x337904u, 0x33790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33790Cu;
label_33790c:
    // 0x33790c: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x33790cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x337910: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x337910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x337914: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x337914u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x337918: 0xc0c9160  jal         func_324580
    ctx->pc = 0x337918u;
    SET_GPR_U32(ctx, 31, 0x337920u);
    ctx->pc = 0x33791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337918u;
    // 0x33791c: 0x448023  subu        $s0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x337918u, 0x337920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337920u;
label_337920:
    // 0x337920: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x337920u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x337924: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x337924u;
    {
        const bool branch_taken_0x337924 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x337924) {
            ctx->pc = 0x337934u;
            goto label_337934;
        }
    }
    ctx->pc = 0x33792Cu;
    // 0x33792c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x33792Cu;
    {
        const bool branch_taken_0x33792c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33792Cu;
        // 0x337930: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33792c) {
            ctx->pc = 0x337950u;
            goto label_337950;
        }
    }
    ctx->pc = 0x337934u;
label_337934:
    // 0x337934: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x337934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x337938: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x337938u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x33793c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33793cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337940: 0x24a57970  addiu       $a1, $a1, 0x7970
    ctx->pc = 0x337940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31088));
    // 0x337944: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x337944u;
    SET_GPR_U32(ctx, 31, 0x33794Cu);
    ctx->pc = 0x337948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337944u;
    // 0x337948: 0x24c66cf8  addiu       $a2, $a2, 0x6CF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x337944u, 0x33794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33794Cu;
label_33794c:
    // 0x33794c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33794cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_337950:
    // 0x337950: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x337950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x337954: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x337954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x337958: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x337958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33795c: 0x3e00008  jr          $ra
    ctx->pc = 0x33795Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x337960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33795Cu;
        // 0x337960: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33795Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337964u;
    // 0x337964: 0x0  nop
    ctx->pc = 0x337964u;
    // NOP
    // 0x337968: 0x0  nop
    ctx->pc = 0x337968u;
    // NOP
    // 0x33796c: 0x0  nop
    ctx->pc = 0x33796cu;
    // NOP
    ctx->pc = 0x337970u;
}
