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

// Function: sub_00178300
// Address: 0x178300 - 0x1783a0
void sub_00178300_0x178300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178300_0x178300");
#endif

    switch (ctx->pc) {
        case 0x178318u: goto label_178318;
        case 0x178340u: goto label_178340;
        case 0x17835cu: goto label_17835c;
        case 0x178364u: goto label_178364;
        case 0x178380u: goto label_178380;
        default: break;
    }

    ctx->pc = 0x178300u;

    // 0x178300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x178300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x178304: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x178304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x178308: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x178308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17830c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17830cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x178310: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x178310u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178314: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x178314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_178318:
    // 0x178318: 0x122100  sll         $a0, $s2, 4
    ctx->pc = 0x178318u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x17831c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x17831cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x178320: 0x922023  subu        $a0, $a0, $s2
    ctx->pc = 0x178320u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x178324: 0x24630cd0  addiu       $v1, $v1, 0xCD0
    ctx->pc = 0x178324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3280));
    // 0x178328: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x178328u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x17832c: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x17832cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x178330: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x178330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x178334: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x178334u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178338: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x178338u;
    {
        const bool branch_taken_0x178338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178338u;
        // 0x17833c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178338) {
            ctx->pc = 0x17835Cu;
            goto label_17835c;
        }
    }
    ctx->pc = 0x178340u;
label_178340:
    // 0x178340: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x178340u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x178344: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x178344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x178348: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x178348u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17834c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x17834Cu;
    {
        const bool branch_taken_0x17834c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x178350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17834Cu;
        // 0x178350: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17834c) {
            ctx->pc = 0x178318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178318;
        }
    }
    ctx->pc = 0x178354u;
    // 0x178354: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x178354u;
    {
        const bool branch_taken_0x178354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178354) {
            ctx->pc = 0x178380u;
            goto label_178380;
        }
    }
    ctx->pc = 0x17835Cu;
label_17835c:
    // 0x17835c: 0xc04bb48  jal         func_12ED20
    ctx->pc = 0x17835Cu;
    SET_GPR_U32(ctx, 31, 0x178364u);
    ctx->pc = 0x178360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17835Cu;
    // 0x178360: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED20u, 0x17835Cu, 0x178364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178364u;
label_178364:
    // 0x178364: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x178364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x178368: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x178368u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17836c: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x17836cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x178370: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x178370u;
    {
        const bool branch_taken_0x178370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x178370) {
            ctx->pc = 0x17835Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17835c;
        }
    }
    ctx->pc = 0x178378u;
    // 0x178378: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x178378u;
    {
        const bool branch_taken_0x178378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x178378) {
            ctx->pc = 0x178340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178340;
        }
    }
    ctx->pc = 0x178380u;
label_178380:
    // 0x178380: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x178380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178384: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x178384u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178388: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17838c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17838cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178390: 0x3e00008  jr          $ra
    ctx->pc = 0x178390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178390u;
        // 0x178394: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178398u;
    // 0x178398: 0x0  nop
    ctx->pc = 0x178398u;
    // NOP
    // 0x17839c: 0x0  nop
    ctx->pc = 0x17839cu;
    // NOP
    ctx->pc = 0x1783a0u;
}
