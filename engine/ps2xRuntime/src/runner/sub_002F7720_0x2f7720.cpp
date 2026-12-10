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

// Function: sub_002F7720
// Address: 0x2f7720 - 0x2f77a0
void sub_002F7720_0x2f7720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F7720_0x2f7720");
#endif

    switch (ctx->pc) {
        case 0x2f7758u: goto label_2f7758;
        case 0x2f776cu: goto label_2f776c;
        case 0x2f7778u: goto label_2f7778;
        default: break;
    }

    ctx->pc = 0x2f7720u;

    // 0x2f7720: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f7720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2f7724: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x2f7724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x2f7728: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2f7728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2f772c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2f772cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2f7730: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f7730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f7734: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f7734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f7738: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f7738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f773c: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x2f773cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2f7740: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x2f7740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x2f7744: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f7744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2f7748: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x2f7748u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x2f774c: 0x8e30006c  lw          $s0, 0x6C($s1)
    ctx->pc = 0x2f774cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x2f7750: 0xc0c9160  jal         func_324580
    ctx->pc = 0x2F7750u;
    SET_GPR_U32(ctx, 31, 0x2F7758u);
    ctx->pc = 0x2F7754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7750u;
    // 0x2f7754: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x2F7750u, 0x2F7758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7758u;
label_2f7758:
    // 0x2f7758: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x2f7758u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2f775c: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F775Cu;
    {
        const bool branch_taken_0x2f775c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f775c) {
            ctx->pc = 0x2F7760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F775Cu;
            // 0x2f7760: 0x240200f0  addiu       $v0, $zero, 0xF0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F776Cu;
            goto label_2f776c;
        }
    }
    ctx->pc = 0x2F7764u;
    // 0x2f7764: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F7764u;
    {
        const bool branch_taken_0x2f7764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7764u;
        // 0x2f7768: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7764) {
            ctx->pc = 0x2F777Cu;
            goto label_2f777c;
        }
    }
    ctx->pc = 0x2F776Cu;
label_2f776c:
    // 0x2f776c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f776cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7770: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2F7770u;
    SET_GPR_U32(ctx, 31, 0x2F7778u);
    ctx->pc = 0x2F7774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7770u;
    // 0x2f7774: 0xae22006c  sw          $v0, 0x6C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2F7770u, 0x2F7778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7778u;
label_2f7778:
    // 0x2f7778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f7778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f777c:
    // 0x2f777c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2f777cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f7780: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f7780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f7784: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f7784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f7788: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f7788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f778c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F778Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F7790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F778Cu;
        // 0x2f7790: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F778Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F7794u;
    // 0x2f7794: 0x0  nop
    ctx->pc = 0x2f7794u;
    // NOP
    // 0x2f7798: 0x0  nop
    ctx->pc = 0x2f7798u;
    // NOP
    // 0x2f779c: 0x0  nop
    ctx->pc = 0x2f779cu;
    // NOP
    ctx->pc = 0x2f77a0u;
}
