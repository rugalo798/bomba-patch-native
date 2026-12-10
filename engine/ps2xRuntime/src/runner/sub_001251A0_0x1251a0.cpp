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

// Function: sub_001251A0
// Address: 0x1251a0 - 0x125290
void sub_001251A0_0x1251a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001251A0_0x1251a0");
#endif

    switch (ctx->pc) {
        case 0x1251bcu: goto label_1251bc;
        case 0x1251d0u: goto label_1251d0;
        case 0x1251f0u: goto label_1251f0;
        case 0x125200u: goto label_125200;
        case 0x12520cu: goto label_12520c;
        case 0x125218u: goto label_125218;
        case 0x125228u: goto label_125228;
        case 0x12523cu: goto label_12523c;
        case 0x125244u: goto label_125244;
        case 0x125250u: goto label_125250;
        case 0x12526cu: goto label_12526c;
        case 0x125278u: goto label_125278;
        default: break;
    }

    ctx->pc = 0x1251a0u;

    // 0x1251a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1251a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1251a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1251a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1251a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1251a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1251ac: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1251acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1251b0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1251b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1251b4: 0xc0494e4  jal         func_125390
    ctx->pc = 0x1251B4u;
    SET_GPR_U32(ctx, 31, 0x1251BCu);
    ctx->pc = 0x1251B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1251B4u;
    // 0x1251b8: 0xa043ae42  sb          $v1, -0x51BE($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294946370), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125390u, 0x1251B4u, 0x1251BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1251BCu;
label_1251bc:
    // 0x1251bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1251bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1251c0: 0x0  nop
    ctx->pc = 0x1251c0u;
    // NOP
    // 0x1251c4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1251c4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1251c8: 0xc04955c  jal         func_125570
    ctx->pc = 0x1251C8u;
    SET_GPR_U32(ctx, 31, 0x1251D0u);
    ctx->pc = 0x1251CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1251C8u;
    // 0x1251cc: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x125570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125570u, 0x1251C8u, 0x1251D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1251D0u;
label_1251d0:
    // 0x1251d0: 0x3c0347c3  lui         $v1, 0x47C3
    ctx->pc = 0x1251d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18371 << 16));
    // 0x1251d4: 0x3c024843  lui         $v0, 0x4843
    ctx->pc = 0x1251d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
    // 0x1251d8: 0x34635000  ori         $v1, $v1, 0x5000
    ctx->pc = 0x1251d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
    // 0x1251dc: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1251dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1251e0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1251e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1251e4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1251e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1251e8: 0xc049524  jal         func_125490
    ctx->pc = 0x1251E8u;
    SET_GPR_U32(ctx, 31, 0x1251F0u);
    ctx->pc = 0x125490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125490u, 0x1251E8u, 0x1251F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1251F0u;
label_1251f0:
    // 0x1251f0: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x1251f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x1251f4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1251f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1251f8: 0xc0494dc  jal         func_125370
    ctx->pc = 0x1251F8u;
    SET_GPR_U32(ctx, 31, 0x125200u);
    ctx->pc = 0x125370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125370u, 0x1251F8u, 0x125200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125200u;
label_125200:
    // 0x125200: 0x24040280  addiu       $a0, $zero, 0x280
    ctx->pc = 0x125200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x125204: 0xc0494d4  jal         func_125350
    ctx->pc = 0x125204u;
    SET_GPR_U32(ctx, 31, 0x12520Cu);
    ctx->pc = 0x125208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125204u;
    // 0x125208: 0x240501c0  addiu       $a1, $zero, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125350u, 0x125204u, 0x12520Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12520Cu;
label_12520c:
    // 0x12520c: 0x24040280  addiu       $a0, $zero, 0x280
    ctx->pc = 0x12520cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x125210: 0xc0494a8  jal         func_1252A0
    ctx->pc = 0x125210u;
    SET_GPR_U32(ctx, 31, 0x125218u);
    ctx->pc = 0x125214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125210u;
    // 0x125214: 0x240501c0  addiu       $a1, $zero, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1252A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1252A0u, 0x125210u, 0x125218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125218u;
label_125218:
    // 0x125218: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x125218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x12521c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x12521cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x125220: 0xc0494cc  jal         func_125330
    ctx->pc = 0x125220u;
    SET_GPR_U32(ctx, 31, 0x125228u);
    ctx->pc = 0x125330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125330u, 0x125220u, 0x125228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125228u;
label_125228:
    // 0x125228: 0x3c024843  lui         $v0, 0x4843
    ctx->pc = 0x125228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
    // 0x12522c: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x12522cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x125230: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x125230u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x125234: 0xc0494c4  jal         func_125310
    ctx->pc = 0x125234u;
    SET_GPR_U32(ctx, 31, 0x12523Cu);
    ctx->pc = 0x125310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125310u, 0x125234u, 0x12523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12523Cu;
label_12523c:
    // 0x12523c: 0xc0493fc  jal         func_124FF0
    ctx->pc = 0x12523Cu;
    SET_GPR_U32(ctx, 31, 0x125244u);
    ctx->pc = 0x124FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124FF0u, 0x12523Cu, 0x125244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125244u;
label_125244:
    // 0x125244: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x125244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125248: 0xc0494bc  jal         func_1252F0
    ctx->pc = 0x125248u;
    SET_GPR_U32(ctx, 31, 0x125250u);
    ctx->pc = 0x12524Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125248u;
    // 0x12524c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1252F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1252F0u, 0x125248u, 0x125250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125250u;
label_125250:
    // 0x125250: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x125250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x125254: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x125254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x125258: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x125258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12525c: 0x0  nop
    ctx->pc = 0x12525cu;
    // NOP
    // 0x125260: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x125260u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x125264: 0xc0494b0  jal         func_1252C0
    ctx->pc = 0x125264u;
    SET_GPR_U32(ctx, 31, 0x12526Cu);
    ctx->pc = 0x125268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125264u;
    // 0x125268: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1252C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1252C0u, 0x125264u, 0x12526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12526Cu;
label_12526c:
    // 0x12526c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12526cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x125270: 0xc0494a4  jal         func_125290
    ctx->pc = 0x125270u;
    SET_GPR_U32(ctx, 31, 0x125278u);
    ctx->pc = 0x125274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125270u;
    // 0x125274: 0x24848290  addiu       $a0, $a0, -0x7D70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125290u, 0x125270u, 0x125278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125278u;
label_125278:
    // 0x125278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x125278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12527c: 0x3e00008  jr          $ra
    ctx->pc = 0x12527Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12527Cu;
        // 0x125280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12527Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125284u;
    // 0x125284: 0x0  nop
    ctx->pc = 0x125284u;
    // NOP
    // 0x125288: 0x0  nop
    ctx->pc = 0x125288u;
    // NOP
    // 0x12528c: 0x0  nop
    ctx->pc = 0x12528cu;
    // NOP
    ctx->pc = 0x125290u;
}
