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

// Function: sub_00121EA0
// Address: 0x121ea0 - 0x121f20
void sub_00121EA0_0x121ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121EA0_0x121ea0");
#endif

    switch (ctx->pc) {
        case 0x121ea0u: goto label_121ea0;
        case 0x121ea4u: goto label_121ea4;
        case 0x121ea8u: goto label_121ea8;
        case 0x121eacu: goto label_121eac;
        case 0x121eb0u: goto label_121eb0;
        case 0x121eb4u: goto label_121eb4;
        case 0x121eb8u: goto label_121eb8;
        case 0x121ebcu: goto label_121ebc;
        case 0x121ec0u: goto label_121ec0;
        case 0x121ec4u: goto label_121ec4;
        case 0x121ec8u: goto label_121ec8;
        case 0x121eccu: goto label_121ecc;
        case 0x121ed0u: goto label_121ed0;
        case 0x121ed4u: goto label_121ed4;
        case 0x121ed8u: goto label_121ed8;
        case 0x121edcu: goto label_121edc;
        case 0x121ee0u: goto label_121ee0;
        case 0x121ee4u: goto label_121ee4;
        case 0x121ee8u: goto label_121ee8;
        case 0x121eecu: goto label_121eec;
        case 0x121ef0u: goto label_121ef0;
        case 0x121ef4u: goto label_121ef4;
        case 0x121ef8u: goto label_121ef8;
        case 0x121efcu: goto label_121efc;
        case 0x121f00u: goto label_121f00;
        case 0x121f04u: goto label_121f04;
        case 0x121f08u: goto label_121f08;
        case 0x121f0cu: goto label_121f0c;
        case 0x121f10u: goto label_121f10;
        case 0x121f14u: goto label_121f14;
        case 0x121f18u: goto label_121f18;
        case 0x121f1cu: goto label_121f1c;
        default: break;
    }

    ctx->pc = 0x121ea0u;

label_121ea0:
    // 0x121ea0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x121ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_121ea4:
    // 0x121ea4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x121ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_121ea8:
    // 0x121ea8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x121ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_121eac:
    // 0x121eac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x121eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_121eb0:
    // 0x121eb0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x121eb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_121eb4:
    // 0x121eb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x121eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_121eb8:
    // 0x121eb8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x121eb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_121ebc:
    // 0x121ebc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x121ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_121ec0:
    // 0x121ec0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x121ec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_121ec4:
    // 0x121ec4: 0x8d040030  lw          $a0, 0x30($t0)
    ctx->pc = 0x121ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
label_121ec8:
    // 0x121ec8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x121ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_121ecc:
    // 0x121ecc: 0x8d020028  lw          $v0, 0x28($t0)
    ctx->pc = 0x121eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
label_121ed0:
    // 0x121ed0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x121ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_121ed4:
    // 0x121ed4: 0x40f809  jalr        $v0
label_121ed8:
    if (ctx->pc == 0x121ED8u) {
        ctx->pc = 0x121ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121ED4u;
        // 0x121ed8: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121EDCu;
        goto label_121edc;
    }
    ctx->pc = 0x121ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121EDCu);
        ctx->pc = 0x121ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121ED4u;
        // 0x121ed8: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121ED4u, 0x121EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121EDCu;
label_121edc:
    // 0x121edc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_121ee0:
    if (ctx->pc == 0x121EE0u) {
        ctx->pc = 0x121EE4u;
        goto label_121ee4;
    }
    ctx->pc = 0x121EDCu;
    {
        const bool branch_taken_0x121edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121edc) {
            ctx->pc = 0x121EF8u;
            goto label_121ef8;
        }
    }
    ctx->pc = 0x121EE4u;
label_121ee4:
    // 0x121ee4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x121ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_121ee8:
    // 0x121ee8: 0xa0530010  sb          $s3, 0x10($v0)
    ctx->pc = 0x121ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 19));
label_121eec:
    // 0x121eec: 0xa0520011  sb          $s2, 0x11($v0)
    ctx->pc = 0x121eecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 18));
label_121ef0:
    // 0x121ef0: 0xac510014  sw          $s1, 0x14($v0)
    ctx->pc = 0x121ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 17));
label_121ef4:
    // 0x121ef4: 0xac500018  sw          $s0, 0x18($v0)
    ctx->pc = 0x121ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 16));
label_121ef8:
    // 0x121ef8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x121ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_121efc:
    // 0x121efc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x121efcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_121f00:
    // 0x121f00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x121f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_121f04:
    // 0x121f04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x121f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_121f08:
    // 0x121f08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_121f0c:
    // 0x121f0c: 0x3e00008  jr          $ra
label_121f10:
    if (ctx->pc == 0x121F10u) {
        ctx->pc = 0x121F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F0Cu;
        // 0x121f10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121F14u;
        goto label_121f14;
    }
    ctx->pc = 0x121F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F0Cu;
        // 0x121f10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121F14u;
label_121f14:
    // 0x121f14: 0x0  nop
    ctx->pc = 0x121f14u;
    // NOP
label_121f18:
    // 0x121f18: 0x0  nop
    ctx->pc = 0x121f18u;
    // NOP
label_121f1c:
    // 0x121f1c: 0x0  nop
    ctx->pc = 0x121f1cu;
    // NOP
    ctx->pc = 0x121f20u;
}
