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

// Function: sub_002321D0
// Address: 0x2321d0 - 0x232280
void sub_002321D0_0x2321d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002321D0_0x2321d0");
#endif

    switch (ctx->pc) {
        case 0x232208u: goto label_232208;
        case 0x232218u: goto label_232218;
        case 0x232224u: goto label_232224;
        case 0x232248u: goto label_232248;
        case 0x232250u: goto label_232250;
        case 0x23225cu: goto label_23225c;
        case 0x232264u: goto label_232264;
        default: break;
    }

    ctx->pc = 0x2321d0u;

    // 0x2321d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2321d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2321d4: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2321d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2321d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2321d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2321dc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2321dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2321e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2321e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2321e4: 0x2442bd20  addiu       $v0, $v0, -0x42E0
    ctx->pc = 0x2321e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950176));
    // 0x2321e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2321e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2321ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2321ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2321f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2321f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2321f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2321f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2321f8: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x2321f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2321fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2321fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232200: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x232200u;
    SET_GPR_U32(ctx, 31, 0x232208u);
    ctx->pc = 0x232204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232200u;
    // 0x232204: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x232200u, 0x232208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232208u;
label_232208:
    // 0x232208: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x232208u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23220c: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x23220cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x232210: 0xc222888  jal         func_88A220
    ctx->pc = 0x232210u;
    SET_GPR_U32(ctx, 31, 0x232218u);
    ctx->pc = 0x232214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232210u;
    // 0x232214: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A220u, 0x232210u, 0x232218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232218u;
label_232218:
    // 0x232218: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23221c: 0xc2228a4  jal         func_88A290
    ctx->pc = 0x23221Cu;
    SET_GPR_U32(ctx, 31, 0x232224u);
    ctx->pc = 0x232220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23221Cu;
    // 0x232220: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A290u, 0x23221Cu, 0x232224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232224u;
label_232224:
    // 0x232224: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x232224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x232228: 0x3c0344bb  lui         $v1, 0x44BB
    ctx->pc = 0x232228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17595 << 16));
    // 0x23222c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x23222cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x232230: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x232230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x232234: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x232234u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x232238: 0x0  nop
    ctx->pc = 0x232238u;
    // NOP
    // 0x23223c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x23223cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x232240: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x232240u;
    {
        const bool branch_taken_0x232240 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x232240) {
            ctx->pc = 0x232244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232240u;
            // 0x232244: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x232250u;
            goto label_232250;
        }
    }
    ctx->pc = 0x232248u;
label_232248:
    // 0x232248: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x232248u;
    {
        const bool branch_taken_0x232248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232248u;
        // 0x23224c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232248) {
            ctx->pc = 0x232264u;
            goto label_232264;
        }
    }
    ctx->pc = 0x232250u;
label_232250:
    // 0x232250: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232254: 0xc2228a8  jal         func_88A2A0
    ctx->pc = 0x232254u;
    SET_GPR_U32(ctx, 31, 0x23225Cu);
    ctx->pc = 0x232258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232254u;
    // 0x232258: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2A0u, 0x232254u, 0x23225Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23225Cu;
label_23225c:
    // 0x23225c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x23225Cu;
    {
        const bool branch_taken_0x23225c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23225c) {
            ctx->pc = 0x232248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232248;
        }
    }
    ctx->pc = 0x232264u;
label_232264:
    // 0x232264: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x232264u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232268: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23226c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23226cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232270: 0x3e00008  jr          $ra
    ctx->pc = 0x232270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232270u;
        // 0x232274: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232278u;
    // 0x232278: 0x0  nop
    ctx->pc = 0x232278u;
    // NOP
    // 0x23227c: 0x0  nop
    ctx->pc = 0x23227cu;
    // NOP
    ctx->pc = 0x232280u;
}
