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

// Function: sub_00162080
// Address: 0x162080 - 0x162140
void sub_00162080_0x162080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162080_0x162080");
#endif

    switch (ctx->pc) {
        case 0x1620f0u: goto label_1620f0;
        case 0x16211cu: goto label_16211c;
        case 0x162128u: goto label_162128;
        default: break;
    }

    ctx->pc = 0x162080u;

    // 0x162080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162084: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x162084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162088: 0x14e00007  bnez        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x162088u;
    {
        const bool branch_taken_0x162088 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x16208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162088u;
        // 0x16208c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162088) {
            ctx->pc = 0x1620A8u;
            goto label_1620a8;
        }
    }
    ctx->pc = 0x162090u;
    // 0x162090: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x162090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x162094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162098: 0x2484adc0  addiu       $a0, $a0, -0x5240
    ctx->pc = 0x162098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946240));
    // 0x16209c: 0x8055a16  j           func_156858
    ctx->pc = 0x16209Cu;
    ctx->pc = 0x1620A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16209Cu;
    // 0x1620a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x1620A4u;
    // 0x1620a4: 0x0  nop
    ctx->pc = 0x1620a4u;
    // NOP
label_1620a8:
    // 0x1620a8: 0x84e6003c  lh          $a2, 0x3C($a3)
    ctx->pc = 0x1620a8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x1620ac: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x1620acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x1620b0: 0x34219999  ori         $at, $at, 0x9999
    ctx->pc = 0x1620b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39321);
    // 0x1620b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1620b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1620b8: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1620b8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1620bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1620bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1620c0: 0x632c0  sll         $a2, $a2, 11
    ctx->pc = 0x1620c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 11));
    // 0x1620c4: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1620c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1620c8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1620c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1620cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1620ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1620d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1620d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1620d4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1620d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1620d8: 0x22c00  sll         $a1, $v0, 16
    ctx->pc = 0x1620d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1620dc: 0xa4e2003e  sh          $v0, 0x3E($a3)
    ctx->pc = 0x1620dcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 62), (uint16_t)GPR_U32(ctx, 2));
    // 0x1620e0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1620E0u;
    {
        const bool branch_taken_0x1620e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1620E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1620E0u;
        // 0x1620e4: 0x52943  sra         $a1, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1620e0) {
            ctx->pc = 0x1620F0u;
            goto label_1620f0;
        }
    }
    ctx->pc = 0x1620E8u;
    // 0x1620e8: 0xc057d22  jal         func_15F488
    ctx->pc = 0x1620E8u;
    SET_GPR_U32(ctx, 31, 0x1620F0u);
    ctx->pc = 0x15F488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F488u, 0x1620E8u, 0x1620F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1620F0u;
label_1620f0:
    // 0x1620f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1620f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1620f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1620F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1620F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1620F4u;
        // 0x1620f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1620F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1620FCu;
    // 0x1620fc: 0x0  nop
    ctx->pc = 0x1620fcu;
    // NOP
    // 0x162100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x162104: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162108: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x162108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16210c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16210cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x162110: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x162110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x162114: 0xc0554a6  jal         func_155298
    ctx->pc = 0x162114u;
    SET_GPR_U32(ctx, 31, 0x16211Cu);
    ctx->pc = 0x162118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162114u;
    // 0x162118: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x162114u, 0x16211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16211Cu;
label_16211c:
    // 0x16211c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16211cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162120: 0xc058850  jal         func_162140
    ctx->pc = 0x162120u;
    SET_GPR_U32(ctx, 31, 0x162128u);
    ctx->pc = 0x162124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162120u;
    // 0x162124: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162140u, 0x162120u, 0x162128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162128u;
label_162128:
    // 0x162128: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162128u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16212c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16212cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162130: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x162130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162134: 0x80554a8  j           func_1552A0
    ctx->pc = 0x162134u;
    ctx->pc = 0x162138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162134u;
    // 0x162138: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x16213Cu;
    // 0x16213c: 0x0  nop
    ctx->pc = 0x16213cu;
    // NOP
    ctx->pc = 0x162140u;
}
