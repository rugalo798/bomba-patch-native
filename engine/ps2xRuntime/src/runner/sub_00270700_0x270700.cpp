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

// Function: sub_00270700
// Address: 0x270700 - 0x270790
void sub_00270700_0x270700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00270700_0x270700");
#endif

    switch (ctx->pc) {
        case 0x270748u: goto label_270748;
        case 0x270758u: goto label_270758;
        default: break;
    }

    ctx->pc = 0x270700u;

    // 0x270700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x270700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x270704: 0x28a1003d  slti        $at, $a1, 0x3D
    ctx->pc = 0x270704u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x270708: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x270708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x27070c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x27070cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x270710: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x270710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x270714: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x270714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270718: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x270718u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x27071c: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x27071cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x270720: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x270720u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x270724: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x270724u;
    {
        const bool branch_taken_0x270724 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x270728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270724u;
        // 0x270728: 0x2484fa60  addiu       $a0, $a0, -0x5A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270724) {
            ctx->pc = 0x27076Cu;
            goto label_27076c;
        }
    }
    ctx->pc = 0x27072Cu;
    // 0x27072c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x27072cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x270730: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x270730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x270734: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x270734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x270738: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x270738u;
    {
        const bool branch_taken_0x270738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x27073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270738u;
        // 0x27073c: 0x24700008  addiu       $s0, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270738) {
            ctx->pc = 0x27076Cu;
            goto label_27076c;
        }
    }
    ctx->pc = 0x270740u;
    // 0x270740: 0xc04b264  jal         func_12C990
    ctx->pc = 0x270740u;
    SET_GPR_U32(ctx, 31, 0x270748u);
    ctx->pc = 0x12C990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C990u, 0x270740u, 0x270748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270748u;
label_270748:
    // 0x270748: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x270748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x27074c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x27074cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x270750: 0xc05df08  jal         func_177C20
    ctx->pc = 0x270750u;
    SET_GPR_U32(ctx, 31, 0x270758u);
    ctx->pc = 0x270754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270750u;
    // 0x270754: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177C20u, 0x270750u, 0x270758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270758u;
label_270758:
    // 0x270758: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x270758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x27075c: 0x8f8480d8  lw          $a0, -0x7F28($gp)
    ctx->pc = 0x27075cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x270760: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x270760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x270764: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x270764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x270768: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x270768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
label_27076c:
    // 0x27076c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x27076cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x270770: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x270770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x270774: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x270774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x270778: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x270778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27077c: 0x3e00008  jr          $ra
    ctx->pc = 0x27077Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27077Cu;
        // 0x270780: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27077Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270784u;
    // 0x270784: 0x0  nop
    ctx->pc = 0x270784u;
    // NOP
    // 0x270788: 0x0  nop
    ctx->pc = 0x270788u;
    // NOP
    // 0x27078c: 0x0  nop
    ctx->pc = 0x27078cu;
    // NOP
    ctx->pc = 0x270790u;
}
