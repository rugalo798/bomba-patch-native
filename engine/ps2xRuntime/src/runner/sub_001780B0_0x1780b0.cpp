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

// Function: sub_001780B0
// Address: 0x1780b0 - 0x1781a0
void sub_001780B0_0x1780b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001780B0_0x1780b0");
#endif

    switch (ctx->pc) {
        case 0x17810cu: goto label_17810c;
        case 0x178178u: goto label_178178;
        default: break;
    }

    ctx->pc = 0x1780b0u;

    // 0x1780b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1780b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1780b4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1780b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1780b8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1780b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1780bc: 0x24630cd0  addiu       $v1, $v1, 0xCD0
    ctx->pc = 0x1780bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3280));
    // 0x1780c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1780c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1780c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1780c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1780c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1780c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1780cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1780ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1780d0: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x1780d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1780d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1780d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1780d8: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x1780d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1780dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1780dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1780e0: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x1780e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1780e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1780e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1780e8: 0x121140  sll         $v0, $s2, 5
    ctx->pc = 0x1780e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
    // 0x1780ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1780ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1780f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1780f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1780f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1780f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1780f8: 0x24540160  addiu       $s4, $v0, 0x160
    ctx->pc = 0x1780f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    // 0x1780fc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1780fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178100: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x178100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178104: 0xc040f8e  jal         func_103E38
    ctx->pc = 0x178104u;
    SET_GPR_U32(ctx, 31, 0x17810Cu);
    ctx->pc = 0x178108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178104u;
    // 0x178108: 0x26840010  addiu       $a0, $s4, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103E38u, 0x178104u, 0x17810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17810Cu;
label_17810c:
    // 0x17810c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x17810cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x178110: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x178110u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x178114: 0x78498250  lq          $t1, -0x7DB0($v0)
    ctx->pc = 0x178114u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x358250u));
    // 0x178118: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x178118u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17811c: 0x133200  sll         $a2, $s3, 8
    ctx->pc = 0x17811cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
    // 0x178120: 0x24840ad0  addiu       $a0, $a0, 0xAD0
    ctx->pc = 0x178120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2768));
    // 0x178124: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x178124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x178128: 0x121980  sll         $v1, $s2, 6
    ctx->pc = 0x178128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x17812c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17812cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x178130: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x178130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178134: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x178134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178138: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x178138u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x17813c: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x17813cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x178140: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x178140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x178144: 0x7c890000  sq          $t1, 0x0($a0)
    ctx->pc = 0x178144u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 9));
    // 0x178148: 0x78488260  lq          $t0, -0x7DA0($v0)
    ctx->pc = 0x178148u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x358260u));
    // 0x17814c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x17814cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x178150: 0x7c880010  sq          $t0, 0x10($a0)
    ctx->pc = 0x178150u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 8));
    // 0x178154: 0x78478270  lq          $a3, -0x7D90($v0)
    ctx->pc = 0x178154u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x358270u));
    // 0x178158: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x178158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x17815c: 0x7c870020  sq          $a3, 0x20($a0)
    ctx->pc = 0x17815cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 7));
    // 0x178160: 0x78438280  lq          $v1, -0x7D80($v0)
    ctx->pc = 0x178160u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x358280u));
    // 0x178164: 0x3c024479  lui         $v0, 0x4479
    ctx->pc = 0x178164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17529 << 16));
    // 0x178168: 0x3442f99a  ori         $v0, $v0, 0xF99A
    ctx->pc = 0x178168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63898);
    // 0x17816c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x17816cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x178170: 0xc041128  jal         func_1044A0
    ctx->pc = 0x178170u;
    SET_GPR_U32(ctx, 31, 0x178178u);
    ctx->pc = 0x178174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x178170u;
    // 0x178174: 0x7c830030  sq          $v1, 0x30($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1044A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1044A0u, 0x178170u, 0x178178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178178u;
label_178178:
    // 0x178178: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x178178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17817c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x17817cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x178180: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x178180u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x178184: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x178184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x178188: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x178188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17818c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17818cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178190: 0x3e00008  jr          $ra
    ctx->pc = 0x178190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178190u;
        // 0x178194: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178198u;
    // 0x178198: 0x0  nop
    ctx->pc = 0x178198u;
    // NOP
    // 0x17819c: 0x0  nop
    ctx->pc = 0x17819cu;
    // NOP
    ctx->pc = 0x1781a0u;
}
