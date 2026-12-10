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

// Function: sub_0026F730
// Address: 0x26f730 - 0x26f920
void sub_0026F730_0x26f730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F730_0x26f730");
#endif

    switch (ctx->pc) {
        case 0x26f750u: goto label_26f750;
        case 0x26f760u: goto label_26f760;
        case 0x26f768u: goto label_26f768;
        case 0x26f788u: goto label_26f788;
        case 0x26f7b0u: goto label_26f7b0;
        case 0x26f7c0u: goto label_26f7c0;
        case 0x26f7e0u: goto label_26f7e0;
        case 0x26f7f8u: goto label_26f7f8;
        case 0x26f800u: goto label_26f800;
        case 0x26f814u: goto label_26f814;
        case 0x26f828u: goto label_26f828;
        case 0x26f8b4u: goto label_26f8b4;
        default: break;
    }

    ctx->pc = 0x26f730u;

    // 0x26f730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26f730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26f734: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26f734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26f738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26f738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26f73c: 0xac40f5d0  sw          $zero, -0xA30($v0)
    ctx->pc = 0x26f73cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57F5D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57F5D0u, _value); } while (0);
    // 0x26f740: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26f740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26f744: 0x8c42f5d0  lw          $v0, -0xA30($v0)
    ctx->pc = 0x26f744u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57F5D0u));
    // 0x26f748: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x26F748u;
    {
        const bool branch_taken_0x26f748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26f748) {
            ctx->pc = 0x26F74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26F748u;
            // 0x26f74c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26F768u;
            goto label_26f768;
        }
    }
    ctx->pc = 0x26F750u;
label_26f750:
    // 0x26f750: 0xc78c8160  lwc1        $f12, -0x7EA0($gp)
    ctx->pc = 0x26f750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x26f754: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26f754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26f758: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x26F758u;
    SET_GPR_U32(ctx, 31, 0x26F760u);
    ctx->pc = 0x26F75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F758u;
    // 0x26f75c: 0xac40f5e0  sw          $zero, -0xA20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964704), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x26F758u, 0x26F760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F760u;
label_26f760:
    // 0x26f760: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x26F760u;
    {
        const bool branch_taken_0x26f760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F760u;
        // 0x26f764: 0xe7809fa0  swc1        $f0, -0x6060($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294942624), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f760) {
            ctx->pc = 0x26F788u;
            goto label_26f788;
        }
    }
    ctx->pc = 0x26F768u;
label_26f768:
    // 0x26f768: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26f768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26f76c: 0xac43f5d4  sw          $v1, -0xA2C($v0)
    ctx->pc = 0x26f76cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57F5D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57F5D4u, _value); } while (0);
    // 0x26f770: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26f770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26f774: 0xac43f5d8  sw          $v1, -0xA28($v0)
    ctx->pc = 0x26f774u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57F5D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x57F5D8u, _value); } while (0);
    // 0x26f778: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x26f778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x26f77c: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26f780: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x26F780u;
    {
        const bool branch_taken_0x26f780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F780u;
        // 0x26f784: 0xac43f5dc  sw          $v1, -0xA24($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294964700), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f780) {
            ctx->pc = 0x26F750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f750;
        }
    }
    ctx->pc = 0x26F788u;
label_26f788:
    // 0x26f788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26f788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f78c: 0x3e00008  jr          $ra
    ctx->pc = 0x26F78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F78Cu;
        // 0x26f790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F794u;
    // 0x26f794: 0x0  nop
    ctx->pc = 0x26f794u;
    // NOP
    // 0x26f798: 0x0  nop
    ctx->pc = 0x26f798u;
    // NOP
    // 0x26f79c: 0x0  nop
    ctx->pc = 0x26f79cu;
    // NOP
    // 0x26f7a0: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x26f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26f7a4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x26f7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26f7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x26F7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F7A8u;
        // 0x26f7ac: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F7B0u;
label_26f7b0:
    // 0x26f7b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26f7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26f7b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26f7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26f7b8: 0xc05e55c  jal         func_179570
    ctx->pc = 0x26F7B8u;
    SET_GPR_U32(ctx, 31, 0x26F7C0u);
    ctx->pc = 0x26F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F7B8u;
    // 0x26f7bc: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x179570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179570u, 0x26F7B8u, 0x26F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F7C0u;
label_26f7c0:
    // 0x26f7c0: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x26F7C0u;
    {
        const bool branch_taken_0x26f7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f7c0) {
            ctx->pc = 0x26F904u;
            goto label_26f904;
        }
    }
    ctx->pc = 0x26F7C8u;
    // 0x26f7c8: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x26f7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26f7cc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x26f7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26f7d0: 0x1060004c  beqz        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x26F7D0u;
    {
        const bool branch_taken_0x26f7d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f7d0) {
            ctx->pc = 0x26F904u;
            goto label_26f904;
        }
    }
    ctx->pc = 0x26F7D8u;
    // 0x26f7d8: 0xc09ef18  jal         func_27BC60
    ctx->pc = 0x26F7D8u;
    SET_GPR_U32(ctx, 31, 0x26F7E0u);
    ctx->pc = 0x26F7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F7D8u;
    // 0x26f7dc: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BC60u, 0x26F7D8u, 0x26F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F7E0u;
label_26f7e0:
    // 0x26f7e0: 0x93828078  lbu         $v0, -0x7F88($gp)
    ctx->pc = 0x26f7e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934648)));
    // 0x26f7e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26F7E4u;
    {
        const bool branch_taken_0x26f7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26f7e4) {
            ctx->pc = 0x26F800u;
            goto label_26f800;
        }
    }
    ctx->pc = 0x26F7ECu;
    // 0x26f7ec: 0xc7ad0028  lwc1        $f13, 0x28($sp)
    ctx->pc = 0x26f7ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x26f7f0: 0xc060754  jal         func_181D50
    ctx->pc = 0x26F7F0u;
    SET_GPR_U32(ctx, 31, 0x26F7F8u);
    ctx->pc = 0x26F7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F7F0u;
    // 0x26f7f4: 0xc7ac0020  lwc1        $f12, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x181D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181D50u, 0x26F7F0u, 0x26F7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F7F8u;
label_26f7f8:
    // 0x26f7f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26F7F8u;
    {
        const bool branch_taken_0x26f7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F7F8u;
        // 0x26f7fc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f7f8) {
            ctx->pc = 0x26F804u;
            goto label_26f804;
        }
    }
    ctx->pc = 0x26F800u;
label_26f800:
    // 0x26f800: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x26f800u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_26f804:
    // 0x26f804: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x26f804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26f808: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x26f808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26f80c: 0xc069600  jal         func_1A5800
    ctx->pc = 0x26F80Cu;
    SET_GPR_U32(ctx, 31, 0x26F814u);
    ctx->pc = 0x26F810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F80Cu;
    // 0x26f810: 0xe4540110  swc1        $f20, 0x110($v0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 272), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5800u, 0x26F80Cu, 0x26F814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F814u;
label_26f814:
    // 0x26f814: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x26f814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x26f818: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x26f818u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x26f81c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26f81cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26f820: 0xc0493e4  jal         func_124F90
    ctx->pc = 0x26F820u;
    SET_GPR_U32(ctx, 31, 0x26F828u);
    ctx->pc = 0x26F824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F820u;
    // 0x26f824: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124F90u, 0x26F820u, 0x26F828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F828u;
label_26f828:
    // 0x26f828: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x26f828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26f82c: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x26f82cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x26f830: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x26f830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x26f834: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x26f834u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26f838: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26f838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26f83c: 0x46000907  neg.s       $f4, $f1
    ctx->pc = 0x26f83cu;
    ctx->f[4] = FPU_NEG_S(ctx->f[1]);
    // 0x26f840: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x26f840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x26f844: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x26f844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26f848: 0xe4a00114  swc1        $f0, 0x114($a1)
    ctx->pc = 0x26f848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 276), bits); }
    // 0x26f84c: 0x8f869be0  lw          $a2, -0x6420($gp)
    ctx->pc = 0x26f84cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941664)));
    // 0x26f850: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x26f850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26f854: 0xc4c00094  lwc1        $f0, 0x94($a2)
    ctx->pc = 0x26f854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26f858: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x26f858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26f85c: 0xe4a00118  swc1        $f0, 0x118($a1)
    ctx->pc = 0x26f85cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 280), bits); }
    // 0x26f860: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x26f860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26f864: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x26f864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26f868: 0xaca0011c  sw          $zero, 0x11C($a1)
    ctx->pc = 0x26f868u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 284), GPR_U32(ctx, 0));
    // 0x26f86c: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x26f86cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26f870: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x26f870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26f874: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x26f874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26f878: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x26f878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26f87c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x26f87cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x26f880: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x26f880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26f884: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x26f884u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x26f888: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x26f888u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x26f88c: 0xe4a200d0  swc1        $f2, 0xD0($a1)
    ctx->pc = 0x26f88cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 208), bits); }
    // 0x26f890: 0xe4a100d4  swc1        $f1, 0xD4($a1)
    ctx->pc = 0x26f890u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 212), bits); }
    // 0x26f894: 0xe4a000d8  swc1        $f0, 0xD8($a1)
    ctx->pc = 0x26f894u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 216), bits); }
    // 0x26f898: 0x8c631938  lw          $v1, 0x1938($v1)
    ctx->pc = 0x26f898u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x571938u));
    // 0x26f89c: 0x54640005  bnel        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26F89Cu;
    {
        const bool branch_taken_0x26f89c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x26f89c) {
            ctx->pc = 0x26F8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26F89Cu;
            // 0x26f8a0: 0x8f838178  lw          $v1, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26F8B4u;
            goto label_26f8b4;
        }
    }
    ctx->pc = 0x26F8A4u;
    // 0x26f8a4: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x26f8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26f8a8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x26f8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x26f8ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26F8ACu;
    {
        const bool branch_taken_0x26f8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F8ACu;
        // 0x26f8b0: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f8ac) {
            ctx->pc = 0x26F8C0u;
            goto label_26f8c0;
        }
    }
    ctx->pc = 0x26F8B4u;
label_26f8b4:
    // 0x26f8b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26f8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f8b8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x26f8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x26f8bc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x26f8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_26f8c0:
    // 0x26f8c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26f8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26f8c4: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x26f8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26f8c8: 0xc462193c  lwc1        $f2, 0x193C($v1)
    ctx->pc = 0x26f8c8u;
    { uint32_t bits = FAST_READ32(0x57193Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26f8cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26f8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26f8d0: 0xc4611938  lwc1        $f1, 0x1938($v1)
    ctx->pc = 0x26f8d0u;
    { uint32_t bits = FAST_READ32(0x571938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26f8d4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x26f8d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26f8d8: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x26f8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x26f8dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x26f8dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x26f8e0: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x26f8e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x26f8e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26f8e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26f8e8: 0x0  nop
    ctx->pc = 0x26f8e8u;
    // NOP
    // 0x26f8ec: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x26f8ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x26f8f0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x26f8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x26f8f4: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x26f8f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x26f8f8: 0xe46100d0  swc1        $f1, 0xD0($v1)
    ctx->pc = 0x26f8f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 208), bits); }
    // 0x26f8fc: 0xac6000d4  sw          $zero, 0xD4($v1)
    ctx->pc = 0x26f8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 212), GPR_U32(ctx, 0));
    // 0x26f900: 0xe46000d8  swc1        $f0, 0xD8($v1)
    ctx->pc = 0x26f900u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 216), bits); }
label_26f904:
    // 0x26f904: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26f904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26f908: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x26f908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26f90c: 0x3e00008  jr          $ra
    ctx->pc = 0x26F90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F90Cu;
        // 0x26f910: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F914u;
    // 0x26f914: 0x0  nop
    ctx->pc = 0x26f914u;
    // NOP
    // 0x26f918: 0x0  nop
    ctx->pc = 0x26f918u;
    // NOP
    // 0x26f91c: 0x0  nop
    ctx->pc = 0x26f91cu;
    // NOP
    ctx->pc = 0x26f920u;
}
