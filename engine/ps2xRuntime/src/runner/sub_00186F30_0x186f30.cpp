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

// Function: sub_00186F30
// Address: 0x186f30 - 0x187120
void sub_00186F30_0x186f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186F30_0x186f30");
#endif

    switch (ctx->pc) {
        case 0x186f64u: goto label_186f64;
        case 0x186f6cu: goto label_186f6c;
        case 0x186f74u: goto label_186f74;
        case 0x186f88u: goto label_186f88;
        case 0x186f90u: goto label_186f90;
        case 0x187050u: goto label_187050;
        case 0x187058u: goto label_187058;
        case 0x187060u: goto label_187060;
        case 0x187068u: goto label_187068;
        case 0x1870e4u: goto label_1870e4;
        case 0x1870ecu: goto label_1870ec;
        default: break;
    }

    ctx->pc = 0x186f30u;

    // 0x186f30: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x186f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x186f34: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x186f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x186f38: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x186f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x186f3c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x186f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x186f40: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x186f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x186f44: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x186f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x186f48: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x186f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x186f4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x186f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x186f50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x186f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x186f54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x186f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x186f58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x186f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x186f5c: 0xc071448  jal         func_1C5120
    ctx->pc = 0x186F5Cu;
    SET_GPR_U32(ctx, 31, 0x186F64u);
    ctx->pc = 0x186F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186F5Cu;
    // 0x186f60: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x186F5Cu, 0x186F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186F64u;
label_186f64:
    // 0x186f64: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x186F64u;
    SET_GPR_U32(ctx, 31, 0x186F6Cu);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x186F64u, 0x186F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186F6Cu;
label_186f6c:
    // 0x186f6c: 0xc071424  jal         func_1C5090
    ctx->pc = 0x186F6Cu;
    SET_GPR_U32(ctx, 31, 0x186F74u);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x186F6Cu, 0x186F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186F74u;
label_186f74:
    // 0x186f74: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x186f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x186f78: 0x240200a1  addiu       $v0, $zero, 0xA1
    ctx->pc = 0x186f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x186f7c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x186f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x186f80: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x186F80u;
    SET_GPR_U32(ctx, 31, 0x186F88u);
    ctx->pc = 0x186F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186F80u;
    // 0x186f84: 0x432025  or          $a0, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x186F80u, 0x186F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186F88u;
label_186f88:
    // 0x186f88: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x186F88u;
    SET_GPR_U32(ctx, 31, 0x186F90u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x186F88u, 0x186F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186F90u;
label_186f90:
    // 0x186f90: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x186f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x186f94: 0x27b300f4  addiu       $s3, $sp, 0xF4
    ctx->pc = 0x186f94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x186f98: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x186f98u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x186f9c: 0x27b000fc  addiu       $s0, $sp, 0xFC
    ctx->pc = 0x186f9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x186fa0: 0xa3a200f6  sb          $v0, 0xF6($sp)
    ctx->pc = 0x186fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 246), (uint8_t)GPR_U32(ctx, 2));
    // 0x186fa4: 0x27b200f8  addiu       $s2, $sp, 0xF8
    ctx->pc = 0x186fa4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x186fa8: 0xa3a200f5  sb          $v0, 0xF5($sp)
    ctx->pc = 0x186fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 245), (uint8_t)GPR_U32(ctx, 2));
    // 0x186fac: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x186facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x186fb0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x186fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x186fb4: 0x27b500f2  addiu       $s5, $sp, 0xF2
    ctx->pc = 0x186fb4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 242));
    // 0x186fb8: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x186fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x186fbc: 0x27b400f1  addiu       $s4, $sp, 0xF1
    ctx->pc = 0x186fbcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 241));
    // 0x186fc0: 0x27a200f3  addiu       $v0, $sp, 0xF3
    ctx->pc = 0x186fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 243));
    // 0x186fc4: 0xa2a30000  sb          $v1, 0x0($s5)
    ctx->pc = 0x186fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x186fc8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x186fc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x186fcc: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x186fccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x186fd0: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x186fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x186fd4: 0x26560002  addiu       $s6, $s2, 0x2
    ctx->pc = 0x186fd4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x186fd8: 0xa3a300f0  sb          $v1, 0xF0($sp)
    ctx->pc = 0x186fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 3));
    // 0x186fdc: 0x26570003  addiu       $s7, $s2, 0x3
    ctx->pc = 0x186fdcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
    // 0x186fe0: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x186fe0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x186fe4: 0x267e0001  addiu       $fp, $s3, 0x1
    ctx->pc = 0x186fe4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x186fe8: 0x93a800f0  lbu         $t0, 0xF0($sp)
    ctx->pc = 0x186fe8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x186fec: 0x92870000  lbu         $a3, 0x0($s4)
    ctx->pc = 0x186fecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x186ff0: 0x26620002  addiu       $v0, $s3, 0x2
    ctx->pc = 0x186ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x186ff4: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x186ff4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x186ff8: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x186ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x186ffc: 0x26020002  addiu       $v0, $s0, 0x2
    ctx->pc = 0x186ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x187000: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x187000u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x187004: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x187004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x187008: 0x26620003  addiu       $v0, $s3, 0x3
    ctx->pc = 0x187008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 3));
    // 0x18700c: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x18700cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x187010: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x187010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x187014: 0x26020003  addiu       $v0, $s0, 0x3
    ctx->pc = 0x187014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x187018: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x187018u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x18701c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x18701cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x187020: 0x3c0244c8  lui         $v0, 0x44C8
    ctx->pc = 0x187020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17608 << 16));
    // 0x187024: 0xa2440003  sb          $a0, 0x3($s2)
    ctx->pc = 0x187024u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x187028: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x187028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18702c: 0xa2480000  sb          $t0, 0x0($s2)
    ctx->pc = 0x18702cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x187030: 0xa2470001  sb          $a3, 0x1($s2)
    ctx->pc = 0x187030u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x187034: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x187034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x187038: 0x92620003  lbu         $v0, 0x3($s3)
    ctx->pc = 0x187038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x18703c: 0xa2460002  sb          $a2, 0x2($s2)
    ctx->pc = 0x18703cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x187040: 0xa2050000  sb          $a1, 0x0($s0)
    ctx->pc = 0x187040u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x187044: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x187044u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x187048: 0xc071464  jal         func_1C5190
    ctx->pc = 0x187048u;
    SET_GPR_U32(ctx, 31, 0x187050u);
    ctx->pc = 0x18704Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187048u;
    // 0x18704c: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5190u, 0x187048u, 0x187050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187050u;
label_187050:
    // 0x187050: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x187050u;
    SET_GPR_U32(ctx, 31, 0x187058u);
    ctx->pc = 0x187054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187050u;
    // 0x187054: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x187050u, 0x187058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187058u;
label_187058:
    // 0x187058: 0xc071414  jal         func_1C5050
    ctx->pc = 0x187058u;
    SET_GPR_U32(ctx, 31, 0x187060u);
    ctx->pc = 0x1C5050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5050u, 0x187058u, 0x187060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187060u;
label_187060:
    // 0x187060: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x187060u;
    SET_GPR_U32(ctx, 31, 0x187068u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x187060u, 0x187068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187068u;
label_187068:
    // 0x187068: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x187068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18706c: 0x27a200f3  addiu       $v0, $sp, 0xF3
    ctx->pc = 0x18706cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 243));
    // 0x187070: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x187070u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x187074: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x187074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x187078: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x187078u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18707c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18707cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x187080: 0xa2a60000  sb          $a2, 0x0($s5)
    ctx->pc = 0x187080u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x187084: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x187084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x187088: 0x92a50000  lbu         $a1, 0x0($s5)
    ctx->pc = 0x187088u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x18708c: 0xa2860000  sb          $a2, 0x0($s4)
    ctx->pc = 0x18708cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x187090: 0xa3a600f0  sb          $a2, 0xF0($sp)
    ctx->pc = 0x187090u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 6));
    // 0x187094: 0x92860000  lbu         $a2, 0x0($s4)
    ctx->pc = 0x187094u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x187098: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x187098u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18709c: 0xa2e30000  sb          $v1, 0x0($s7)
    ctx->pc = 0x18709cu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1870a0: 0xa2c50000  sb          $a1, 0x0($s6)
    ctx->pc = 0x1870a0u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1870a4: 0xa3c60000  sb          $a2, 0x0($fp)
    ctx->pc = 0x1870a4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1870a8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1870a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1870ac: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1870acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1870b0: 0xa2260000  sb          $a2, 0x0($s1)
    ctx->pc = 0x1870b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1870b4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1870b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1870b8: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x1870b8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1870bc: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x1870bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1870c0: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x1870c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1870c4: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x1870c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1870c8: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x1870c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1870cc: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x1870ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1870d0: 0x93a200f0  lbu         $v0, 0xF0($sp)
    ctx->pc = 0x1870d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1870d4: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x1870d4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1870d8: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x1870d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1870dc: 0xc071464  jal         func_1C5190
    ctx->pc = 0x1870DCu;
    SET_GPR_U32(ctx, 31, 0x1870E4u);
    ctx->pc = 0x1870E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1870DCu;
    // 0x1870e0: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5190u, 0x1870DCu, 0x1870E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1870E4u;
label_1870e4:
    // 0x1870e4: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x1870E4u;
    SET_GPR_U32(ctx, 31, 0x1870ECu);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x1870E4u, 0x1870ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1870ECu;
label_1870ec:
    // 0x1870ec: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1870ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1870f0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1870f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1870f4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1870f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1870f8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1870f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1870fc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1870fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x187100: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x187100u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x187104: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x187104u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x187108: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x187108u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18710c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18710cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187110: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x187110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187114: 0x3e00008  jr          $ra
    ctx->pc = 0x187114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187114u;
        // 0x187118: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18711Cu;
    // 0x18711c: 0x0  nop
    ctx->pc = 0x18711cu;
    // NOP
    ctx->pc = 0x187120u;
}
