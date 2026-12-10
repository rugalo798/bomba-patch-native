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

// Function: sub_00300F80
// Address: 0x300f80 - 0x3013c0
void sub_00300F80_0x300f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00300F80_0x300f80");
#endif

    switch (ctx->pc) {
        case 0x300facu: goto label_300fac;
        case 0x300fb8u: goto label_300fb8;
        case 0x300fccu: goto label_300fcc;
        case 0x300ff0u: goto label_300ff0;
        case 0x301014u: goto label_301014;
        case 0x301028u: goto label_301028;
        case 0x301038u: goto label_301038;
        case 0x301054u: goto label_301054;
        case 0x301064u: goto label_301064;
        case 0x30107cu: goto label_30107c;
        case 0x301088u: goto label_301088;
        case 0x301090u: goto label_301090;
        case 0x30109cu: goto label_30109c;
        case 0x3010a8u: goto label_3010a8;
        case 0x3010e8u: goto label_3010e8;
        case 0x30111cu: goto label_30111c;
        case 0x30112cu: goto label_30112c;
        case 0x301140u: goto label_301140;
        case 0x301148u: goto label_301148;
        case 0x301158u: goto label_301158;
        case 0x301178u: goto label_301178;
        case 0x301194u: goto label_301194;
        case 0x3011b4u: goto label_3011b4;
        case 0x3011c4u: goto label_3011c4;
        case 0x3011d8u: goto label_3011d8;
        case 0x3011ecu: goto label_3011ec;
        case 0x301204u: goto label_301204;
        case 0x301218u: goto label_301218;
        case 0x30122cu: goto label_30122c;
        case 0x301258u: goto label_301258;
        case 0x301270u: goto label_301270;
        case 0x301280u: goto label_301280;
        case 0x3012a4u: goto label_3012a4;
        case 0x3012c4u: goto label_3012c4;
        case 0x3012e0u: goto label_3012e0;
        case 0x3012f4u: goto label_3012f4;
        case 0x301308u: goto label_301308;
        case 0x30131cu: goto label_30131c;
        case 0x301330u: goto label_301330;
        case 0x301340u: goto label_301340;
        case 0x301354u: goto label_301354;
        case 0x301368u: goto label_301368;
        case 0x301378u: goto label_301378;
        case 0x301380u: goto label_301380;
        case 0x301388u: goto label_301388;
        case 0x301390u: goto label_301390;
        default: break;
    }

    ctx->pc = 0x300f80u;

    // 0x300f80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x300f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x300f84: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x300f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x300f88: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x300f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x300f8c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x300f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x300f90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x300f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x300f94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x300f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x300f98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x300f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x300f9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x300f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x300fa0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x300fa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300fa4: 0xc0c0358  jal         func_300D60
    ctx->pc = 0x300FA4u;
    SET_GPR_U32(ctx, 31, 0x300FACu);
    ctx->pc = 0x300FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300FA4u;
    // 0x300fa8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x300D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x300D60u, 0x300FA4u, 0x300FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300FACu;
label_300fac:
    // 0x300fac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300fb0: 0xc0c0304  jal         func_300C10
    ctx->pc = 0x300FB0u;
    SET_GPR_U32(ctx, 31, 0x300FB8u);
    ctx->pc = 0x300FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300FB0u;
    // 0x300fb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x300C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x300C10u, 0x300FB0u, 0x300FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300FB8u;
label_300fb8:
    // 0x300fb8: 0x8e120050  lw          $s2, 0x50($s0)
    ctx->pc = 0x300fb8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x300fbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300fc0: 0x92460006  lbu         $a2, 0x6($s2)
    ctx->pc = 0x300fc0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x300fc4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300FC4u;
    SET_GPR_U32(ctx, 31, 0x300FCCu);
    ctx->pc = 0x300FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300FC4u;
    // 0x300fc8: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300FC4u, 0x300FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300FCCu;
label_300fcc:
    // 0x300fcc: 0x9242000c  lbu         $v0, 0xC($s2)
    ctx->pc = 0x300fccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x300fd0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x300fd0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x300fd4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x300FD4u;
    {
        const bool branch_taken_0x300fd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x300fd4) {
            ctx->pc = 0x300FE4u;
            goto label_300fe4;
        }
    }
    ctx->pc = 0x300FDCu;
    // 0x300fdc: 0x9242000d  lbu         $v0, 0xD($s2)
    ctx->pc = 0x300fdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x300fe0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x300fe0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_300fe4:
    // 0x300fe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300fe8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x300FE8u;
    SET_GPR_U32(ctx, 31, 0x300FF0u);
    ctx->pc = 0x300FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300FE8u;
    // 0x300fec: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x300FE8u, 0x300FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300FF0u;
label_300ff0:
    // 0x300ff0: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x300ff0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x300ff4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x300ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x300ff8: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x300ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x300ffc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x300ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x301000: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x301000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x301004: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x301004u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x301008: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x301008u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30100c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30100Cu;
    SET_GPR_U32(ctx, 31, 0x301014u);
    ctx->pc = 0x301010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30100Cu;
    // 0x301010: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30100Cu, 0x301014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301014u;
label_301014:
    // 0x301014: 0x8e15004c  lw          $s5, 0x4C($s0)
    ctx->pc = 0x301014u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x301018: 0x8e140050  lw          $s4, 0x50($s0)
    ctx->pc = 0x301018u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x30101c: 0x8e130044  lw          $s3, 0x44($s0)
    ctx->pc = 0x30101cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x301020: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x301020u;
    SET_GPR_U32(ctx, 31, 0x301028u);
    ctx->pc = 0x301024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301020u;
    // 0x301024: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x301020u, 0x301028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301028u;
label_301028:
    // 0x301028: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x301028u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x30102c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x30102cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x301030: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x301030u;
    SET_GPR_U32(ctx, 31, 0x301038u);
    ctx->pc = 0x301034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301030u;
    // 0x301034: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x301030u, 0x301038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301038u;
label_301038:
    // 0x301038: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x301038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x30103c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x30103cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301040: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x301040u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x301044: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x301044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x301048: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x301048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30104c: 0xc0c27c4  jal         func_309F10
    ctx->pc = 0x30104Cu;
    SET_GPR_U32(ctx, 31, 0x301054u);
    ctx->pc = 0x301050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30104Cu;
    // 0x301050: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F10u, 0x30104Cu, 0x301054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301054u;
label_301054:
    // 0x301054: 0x92850005  lbu         $a1, 0x5($s4)
    ctx->pc = 0x301054u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x301058: 0x529024  and         $s2, $v0, $s2
    ctx->pc = 0x301058u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x30105c: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x30105Cu;
    SET_GPR_U32(ctx, 31, 0x301064u);
    ctx->pc = 0x301060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30105Cu;
    // 0x301060: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x30105Cu, 0x301064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301064u;
label_301064:
    // 0x301064: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x301064u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x301068: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x301068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30106c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30106cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x301070: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x301070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x301074: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301074u;
    SET_GPR_U32(ctx, 31, 0x30107Cu);
    ctx->pc = 0x301078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301074u;
    // 0x301078: 0x523024  and         $a2, $v0, $s2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301074u, 0x30107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30107Cu;
label_30107c:
    // 0x30107c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30107cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301080: 0xc0c0220  jal         func_300880
    ctx->pc = 0x301080u;
    SET_GPR_U32(ctx, 31, 0x301088u);
    ctx->pc = 0x301084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301080u;
    // 0x301084: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x300880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x300880u, 0x301080u, 0x301088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301088u;
label_301088:
    // 0x301088: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x301088u;
    SET_GPR_U32(ctx, 31, 0x301090u);
    ctx->pc = 0x30108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301088u;
    // 0x30108c: 0x8e130050  lw          $s3, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x301088u, 0x301090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301090u;
label_301090:
    // 0x301090: 0x9264000a  lbu         $a0, 0xA($s3)
    ctx->pc = 0x301090u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x301094: 0xc0bccf8  jal         func_2F33E0
    ctx->pc = 0x301094u;
    SET_GPR_U32(ctx, 31, 0x30109Cu);
    ctx->pc = 0x301098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301094u;
    // 0x301098: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F33E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F33E0u, 0x301094u, 0x30109Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30109Cu;
label_30109c:
    // 0x30109c: 0x9264000a  lbu         $a0, 0xA($s3)
    ctx->pc = 0x30109cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x3010a0: 0xc0bccd8  jal         func_2F3360
    ctx->pc = 0x3010A0u;
    SET_GPR_U32(ctx, 31, 0x3010A8u);
    ctx->pc = 0x3010A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3010A0u;
    // 0x3010a4: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3360u, 0x3010A0u, 0x3010A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3010A8u;
label_3010a8:
    // 0x3010a8: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x3010a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x3010ac: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3010ACu;
    {
        const bool branch_taken_0x3010ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3010B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010ACu;
        // 0x3010b0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3010ac) {
            ctx->pc = 0x301114u;
            goto label_301114;
        }
    }
    ctx->pc = 0x3010B4u;
    // 0x3010b4: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x3010b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3010b8: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x3010b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x3010bc: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x3010BCu;
    {
        const bool branch_taken_0x3010bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3010bc) {
            ctx->pc = 0x301114u;
            goto label_301114;
        }
    }
    ctx->pc = 0x3010C4u;
    // 0x3010c4: 0x9263000a  lbu         $v1, 0xA($s3)
    ctx->pc = 0x3010c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x3010c8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3010c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3010cc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3010CCu;
    {
        const bool branch_taken_0x3010cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3010D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010CCu;
        // 0x3010d0: 0x9665003c  lhu         $a1, 0x3C($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3010cc) {
            ctx->pc = 0x3010E8u;
            goto label_3010e8;
        }
    }
    ctx->pc = 0x3010D4u;
    // 0x3010d4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x3010d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x3010d8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x3010d8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3010dc: 0x0  nop
    ctx->pc = 0x3010dcu;
    // NOP
    // 0x3010e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3010E0u;
    {
        const bool branch_taken_0x3010e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3010E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3010E0u;
        // 0x3010e4: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3010e0) {
            ctx->pc = 0x3010ECu;
            goto label_3010ec;
        }
    }
    ctx->pc = 0x3010E8u;
label_3010e8:
    // 0x3010e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3010e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3010ec:
    // 0x3010ec: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x3010ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x3010f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3010f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3010f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3010f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3010f8: 0x2442dfbe  addiu       $v0, $v0, -0x2042
    ctx->pc = 0x3010f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959038));
    // 0x3010fc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x3010fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x301100: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x301100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x301104: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x301104u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x301108: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x301108u;
    {
        const bool branch_taken_0x301108 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x301108) {
            ctx->pc = 0x301114u;
            goto label_301114;
        }
    }
    ctx->pc = 0x301110u;
    // 0x301110: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x301110u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_301114:
    // 0x301114: 0x5680009a  bnel        $s4, $zero, . + 4 + (0x9A << 2)
    ctx->pc = 0x301114u;
    {
        const bool branch_taken_0x301114 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x301114) {
            ctx->pc = 0x301118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x301114u;
            // 0x301118: 0x9272000a  lbu         $s2, 0xA($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x301380u;
            goto label_301380;
        }
    }
    ctx->pc = 0x30111Cu;
label_30111c:
    // 0x30111c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x30111cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x301120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301124: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301124u;
    SET_GPR_U32(ctx, 31, 0x30112Cu);
    ctx->pc = 0x301128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301124u;
    // 0x301128: 0x24050074  addiu       $a1, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301124u, 0x30112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30112Cu;
label_30112c:
    // 0x30112c: 0x8e120050  lw          $s2, 0x50($s0)
    ctx->pc = 0x30112cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x301130: 0x27a4007f  addiu       $a0, $sp, 0x7F
    ctx->pc = 0x301130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 127));
    // 0x301134: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x301134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x301138: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x301138u;
    SET_GPR_U32(ctx, 31, 0x301140u);
    ctx->pc = 0x30113Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301138u;
    // 0x30113c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x301138u, 0x301140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301140u;
label_301140:
    // 0x301140: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x301140u;
    SET_GPR_U32(ctx, 31, 0x301148u);
    ctx->pc = 0x301144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301140u;
    // 0x301144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x301140u, 0x301148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301148u;
label_301148:
    // 0x301148: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x301148u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x30114c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x30114cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x301150: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x301150u;
    SET_GPR_U32(ctx, 31, 0x301158u);
    ctx->pc = 0x301154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301150u;
    // 0x301154: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x301150u, 0x301158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301158u;
label_301158:
    // 0x301158: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x301158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x30115c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30115cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301160: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x301160u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x301164: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x301164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x301168: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x301168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x30116c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30116cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x301170: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301170u;
    SET_GPR_U32(ctx, 31, 0x301178u);
    ctx->pc = 0x301174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301170u;
    // 0x301174: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301170u, 0x301178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301178u;
label_301178:
    // 0x301178: 0x92430005  lbu         $v1, 0x5($s2)
    ctx->pc = 0x301178u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x30117c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30117cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301180: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x301180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x301184: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x301184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x301188: 0x433026  xor         $a2, $v0, $v1
    ctx->pc = 0x301188u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x30118c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30118Cu;
    SET_GPR_U32(ctx, 31, 0x301194u);
    ctx->pc = 0x301190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30118Cu;
    // 0x301190: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30118Cu, 0x301194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301194u;
label_301194:
    // 0x301194: 0x92430005  lbu         $v1, 0x5($s2)
    ctx->pc = 0x301194u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x301198: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x301198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30119c: 0x93a2007f  lbu         $v0, 0x7F($sp)
    ctx->pc = 0x30119cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 127)));
    // 0x3011a0: 0x2405007a  addiu       $a1, $zero, 0x7A
    ctx->pc = 0x3011a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x3011a4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x3011a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x3011a8: 0x433026  xor         $a2, $v0, $v1
    ctx->pc = 0x3011a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x3011ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3011ACu;
    SET_GPR_U32(ctx, 31, 0x3011B4u);
    ctx->pc = 0x3011B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3011ACu;
    // 0x3011b0: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3011ACu, 0x3011B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3011B4u;
label_3011b4:
    // 0x3011b4: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x3011b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x3011b8: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x3011b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x3011bc: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x3011BCu;
    SET_GPR_U32(ctx, 31, 0x3011C4u);
    ctx->pc = 0x3011C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3011BCu;
    // 0x3011c0: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x3011BCu, 0x3011C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3011C4u;
label_3011c4:
    // 0x3011c4: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x3011c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x3011c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3011c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3011cc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3011ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3011d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3011D0u;
    SET_GPR_U32(ctx, 31, 0x3011D8u);
    ctx->pc = 0x3011D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3011D0u;
    // 0x3011d4: 0x24050082  addiu       $a1, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3011D0u, 0x3011D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3011D8u;
label_3011d8:
    // 0x3011d8: 0x8e140050  lw          $s4, 0x50($s0)
    ctx->pc = 0x3011d8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x3011dc: 0x8e130044  lw          $s3, 0x44($s0)
    ctx->pc = 0x3011dcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x3011e0: 0x92850005  lbu         $a1, 0x5($s4)
    ctx->pc = 0x3011e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x3011e4: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x3011E4u;
    SET_GPR_U32(ctx, 31, 0x3011ECu);
    ctx->pc = 0x3011E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3011E4u;
    // 0x3011e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x3011E4u, 0x3011ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3011ECu;
label_3011ec:
    // 0x3011ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3011ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3011f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3011f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3011f4: 0x2a42000f  slti        $v0, $s2, 0xF
    ctx->pc = 0x3011f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x3011f8: 0x24050089  addiu       $a1, $zero, 0x89
    ctx->pc = 0x3011f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x3011fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3011FCu;
    SET_GPR_U32(ctx, 31, 0x301204u);
    ctx->pc = 0x301200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3011FCu;
    // 0x301200: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3011FCu, 0x301204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301204u;
label_301204:
    // 0x301204: 0x3a420010  xori        $v0, $s2, 0x10
    ctx->pc = 0x301204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)16);
    // 0x301208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x301208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30120c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30120cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x301210: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301210u;
    SET_GPR_U32(ctx, 31, 0x301218u);
    ctx->pc = 0x301214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301210u;
    // 0x301214: 0x2405008a  addiu       $a1, $zero, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301210u, 0x301218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301218u;
label_301218:
    // 0x301218: 0x3a420010  xori        $v0, $s2, 0x10
    ctx->pc = 0x301218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)16);
    // 0x30121c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30121cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301220: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301220u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x301224: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301224u;
    SET_GPR_U32(ctx, 31, 0x30122Cu);
    ctx->pc = 0x301228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301224u;
    // 0x301228: 0x2405008b  addiu       $a1, $zero, 0x8B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301224u, 0x30122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30122Cu;
label_30122c:
    // 0x30122c: 0x3a420010  xori        $v0, $s2, 0x10
    ctx->pc = 0x30122cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)16);
    // 0x301230: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301230u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x301234: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x301234u;
    {
        const bool branch_taken_0x301234 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x301234) {
            ctx->pc = 0x30124Cu;
            goto label_30124c;
        }
    }
    ctx->pc = 0x30123Cu;
    // 0x30123c: 0x92630037  lbu         $v1, 0x37($s3)
    ctx->pc = 0x30123cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 55)));
    // 0x301240: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x301240u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x301244: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x301244u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x301248: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x301248u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_30124c:
    // 0x30124c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30124cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301250: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301250u;
    SET_GPR_U32(ctx, 31, 0x301258u);
    ctx->pc = 0x301254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301250u;
    // 0x301254: 0x2405008c  addiu       $a1, $zero, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301250u, 0x301258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301258u;
label_301258:
    // 0x301258: 0x3a420011  xori        $v0, $s2, 0x11
    ctx->pc = 0x301258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)17);
    // 0x30125c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30125cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x301260: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x301260u;
    {
        const bool branch_taken_0x301260 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x301260) {
            ctx->pc = 0x301294u;
            goto label_301294;
        }
    }
    ctx->pc = 0x301268u;
    // 0x301268: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x301268u;
    SET_GPR_U32(ctx, 31, 0x301270u);
    ctx->pc = 0x30126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301268u;
    // 0x30126c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x301268u, 0x301270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301270u;
label_301270:
    // 0x301270: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x301270u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x301274: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x301274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x301278: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x301278u;
    SET_GPR_U32(ctx, 31, 0x301280u);
    ctx->pc = 0x30127Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301278u;
    // 0x30127c: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x301278u, 0x301280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301280u;
label_301280:
    // 0x301280: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x301280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x301284: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x301284u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x301288: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x301288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x30128c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x30128cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x301290: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301290u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_301294:
    // 0x301294: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x301294u;
    {
        const bool branch_taken_0x301294 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x301294) {
            ctx->pc = 0x3012D4u;
            goto label_3012d4;
        }
    }
    ctx->pc = 0x30129Cu;
    // 0x30129c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x30129Cu;
    SET_GPR_U32(ctx, 31, 0x3012A4u);
    ctx->pc = 0x3012A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30129Cu;
    // 0x3012a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x30129Cu, 0x3012A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3012A4u;
label_3012a4:
    // 0x3012a4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x3012a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x3012a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x3012a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x3012ac: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x3012acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x3012b0: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x3012b0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3012b4: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x3012B4u;
    {
        const bool branch_taken_0x3012b4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3012b4) {
            ctx->pc = 0x3012D4u;
            goto label_3012d4;
        }
    }
    ctx->pc = 0x3012BCu;
    // 0x3012bc: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x3012BCu;
    SET_GPR_U32(ctx, 31, 0x3012C4u);
    ctx->pc = 0x3012C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3012BCu;
    // 0x3012c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x3012BCu, 0x3012C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3012C4u;
label_3012c4:
    // 0x3012c4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x3012c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x3012c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x3012c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x3012cc: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x3012ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x3012d0: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x3012d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3012d4:
    // 0x3012d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3012d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3012d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3012D8u;
    SET_GPR_U32(ctx, 31, 0x3012E0u);
    ctx->pc = 0x3012DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3012D8u;
    // 0x3012dc: 0x2405008d  addiu       $a1, $zero, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3012D8u, 0x3012E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3012E0u;
label_3012e0:
    // 0x3012e0: 0x3a420011  xori        $v0, $s2, 0x11
    ctx->pc = 0x3012e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)17);
    // 0x3012e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3012e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3012e8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3012e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3012ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3012ECu;
    SET_GPR_U32(ctx, 31, 0x3012F4u);
    ctx->pc = 0x3012F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3012ECu;
    // 0x3012f0: 0x24050093  addiu       $a1, $zero, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3012ECu, 0x3012F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3012F4u;
label_3012f4:
    // 0x3012f4: 0x3a420012  xori        $v0, $s2, 0x12
    ctx->pc = 0x3012f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)18);
    // 0x3012f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3012f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3012fc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3012fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x301300: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301300u;
    SET_GPR_U32(ctx, 31, 0x301308u);
    ctx->pc = 0x301304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301300u;
    // 0x301304: 0x24050094  addiu       $a1, $zero, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301300u, 0x301308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301308u;
label_301308:
    // 0x301308: 0x3a420013  xori        $v0, $s2, 0x13
    ctx->pc = 0x301308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)19);
    // 0x30130c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30130cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301310: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x301310u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x301314: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301314u;
    SET_GPR_U32(ctx, 31, 0x30131Cu);
    ctx->pc = 0x301318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301314u;
    // 0x301318: 0x2405009a  addiu       $a1, $zero, 0x9A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301314u, 0x30131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30131Cu;
label_30131c:
    // 0x30131c: 0x2a420014  slti        $v0, $s2, 0x14
    ctx->pc = 0x30131cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x301320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x301320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301324: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x301324u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x301328: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301328u;
    SET_GPR_U32(ctx, 31, 0x301330u);
    ctx->pc = 0x30132Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301328u;
    // 0x30132c: 0x240500a0  addiu       $a1, $zero, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301328u, 0x301330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301330u;
label_301330:
    // 0x301330: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x301330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x301334: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x301334u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x301338: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x301338u;
    SET_GPR_U32(ctx, 31, 0x301340u);
    ctx->pc = 0x30133Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301338u;
    // 0x30133c: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x301338u, 0x301340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301340u;
label_301340:
    // 0x301340: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x301340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301344: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x301344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301348: 0x2a06000d  slti        $a2, $s0, 0xD
    ctx->pc = 0x301348u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x30134c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30134Cu;
    SET_GPR_U32(ctx, 31, 0x301354u);
    ctx->pc = 0x301350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30134Cu;
    // 0x301350: 0x240500a5  addiu       $a1, $zero, 0xA5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30134Cu, 0x301354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301354u;
label_301354:
    // 0x301354: 0x3a02000a  xori        $v0, $s0, 0xA
    ctx->pc = 0x301354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)10);
    // 0x301358: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x301358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30135c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x30135cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x301360: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301360u;
    SET_GPR_U32(ctx, 31, 0x301368u);
    ctx->pc = 0x301364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301360u;
    // 0x301364: 0x240500a7  addiu       $a1, $zero, 0xA7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301360u, 0x301368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301368u;
label_301368:
    // 0x301368: 0x2a060008  slti        $a2, $s0, 0x8
    ctx->pc = 0x301368u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x30136c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30136cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x301370: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x301370u;
    SET_GPR_U32(ctx, 31, 0x301378u);
    ctx->pc = 0x301374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x301370u;
    // 0x301374: 0x240500a8  addiu       $a1, $zero, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x301370u, 0x301378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301378u;
label_301378:
    // 0x301378: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x301378u;
    {
        const bool branch_taken_0x301378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301378u;
        // 0x30137c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301378) {
            ctx->pc = 0x301390u;
            goto label_301390;
        }
    }
    ctx->pc = 0x301380u;
label_301380:
    // 0x301380: 0xc0c6424  jal         func_319090
    ctx->pc = 0x301380u;
    SET_GPR_U32(ctx, 31, 0x301388u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x301380u, 0x301388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x301388u;
label_301388:
    // 0x301388: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x301388u;
    {
        const bool branch_taken_0x301388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x301388u;
        // 0x30138c: 0xa0521000  sb          $s2, 0x1000($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4096), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x301388) {
            ctx->pc = 0x30111Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30111c;
        }
    }
    ctx->pc = 0x301390u;
label_301390:
    // 0x301390: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x301390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x301394: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x301394u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x301398: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x301398u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30139c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30139cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3013a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3013a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3013a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3013a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3013a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3013a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3013ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3013ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3013B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3013ACu;
        // 0x3013b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3013ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3013B4u;
    // 0x3013b4: 0x0  nop
    ctx->pc = 0x3013b4u;
    // NOP
    // 0x3013b8: 0x0  nop
    ctx->pc = 0x3013b8u;
    // NOP
    // 0x3013bc: 0x0  nop
    ctx->pc = 0x3013bcu;
    // NOP
    ctx->pc = 0x3013c0u;
}
