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

// Function: sub_00235F90
// Address: 0x235f90 - 0x236140
void sub_00235F90_0x235f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235F90_0x235f90");
#endif

    switch (ctx->pc) {
        case 0x235facu: goto label_235fac;
        case 0x235fb4u: goto label_235fb4;
        case 0x235fbcu: goto label_235fbc;
        case 0x235fc4u: goto label_235fc4;
        case 0x235fd8u: goto label_235fd8;
        case 0x235fe0u: goto label_235fe0;
        case 0x236088u: goto label_236088;
        case 0x236094u: goto label_236094;
        case 0x23609cu: goto label_23609c;
        case 0x2360a4u: goto label_2360a4;
        case 0x2360acu: goto label_2360ac;
        case 0x2360c0u: goto label_2360c0;
        case 0x2360c8u: goto label_2360c8;
        case 0x2360d0u: goto label_2360d0;
        case 0x2360d8u: goto label_2360d8;
        case 0x2360e0u: goto label_2360e0;
        case 0x2360e8u: goto label_2360e8;
        case 0x2360f4u: goto label_2360f4;
        case 0x236100u: goto label_236100;
        case 0x23610cu: goto label_23610c;
        case 0x236118u: goto label_236118;
        case 0x236128u: goto label_236128;
        default: break;
    }

    ctx->pc = 0x235f90u;

    // 0x235f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x235f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x235f94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x235f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x235f98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x235f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x235f9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x235f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x235fa0: 0x90501609  lbu         $s0, 0x1609($v0)
    ctx->pc = 0x235fa0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x571609u));
    // 0x235fa4: 0xc098c2c  jal         func_2630B0
    ctx->pc = 0x235FA4u;
    SET_GPR_U32(ctx, 31, 0x235FACu);
    ctx->pc = 0x235FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235FA4u;
    // 0x235fa8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630B0u, 0x235FA4u, 0x235FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FACu;
label_235fac:
    // 0x235fac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x235FACu;
    {
        const bool branch_taken_0x235fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x235fac) {
            ctx->pc = 0x235FBCu;
            goto label_235fbc;
        }
    }
    ctx->pc = 0x235FB4u;
label_235fb4:
    // 0x235fb4: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x235FB4u;
    {
        const bool branch_taken_0x235fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235FB4u;
        // 0x235fb8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235fb4) {
            ctx->pc = 0x23612Cu;
            goto label_23612c;
        }
    }
    ctx->pc = 0x235FBCu;
label_235fbc:
    // 0x235fbc: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x235FBCu;
    SET_GPR_U32(ctx, 31, 0x235FC4u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x235FBCu, 0x235FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FC4u;
label_235fc4:
    // 0x235fc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x235fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235fc8: 0x14430057  bne         $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x235FC8u;
    {
        const bool branch_taken_0x235fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x235fc8) {
            ctx->pc = 0x236128u;
            goto label_236128;
        }
    }
    ctx->pc = 0x235FD0u;
    // 0x235fd0: 0xc2229c0  jal         func_88A700
    ctx->pc = 0x235FD0u;
    SET_GPR_U32(ctx, 31, 0x235FD8u);
    ctx->pc = 0x88A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A700u, 0x235FD0u, 0x235FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FD8u;
label_235fd8:
    // 0x235fd8: 0xc08c7d0  jal         func_231F40
    ctx->pc = 0x235FD8u;
    SET_GPR_U32(ctx, 31, 0x235FE0u);
    ctx->pc = 0x231F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231F40u, 0x235FD8u, 0x235FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FE0u;
label_235fe0:
    // 0x235fe0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x235fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235fe4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x235fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x235fe8: 0xa04417d4  sb          $a0, 0x17D4($v0)
    ctx->pc = 0x235fe8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5717D4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717D4u, _value); } while (0);
    // 0x235fec: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x235fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x235ff0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x235ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x235ff4: 0xa060c945  sb          $zero, -0x36BB($v1)
    ctx->pc = 0x235ff4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C945u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C945u, _value); } while (0);
    // 0x235ff8: 0xa040cab1  sb          $zero, -0x354F($v0)
    ctx->pc = 0x235ff8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CAB1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB1u, _value); } while (0);
    // 0x235ffc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x235ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236000: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x236000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x236004: 0xa060c979  sb          $zero, -0x3687($v1)
    ctx->pc = 0x236004u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C979u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C979u, _value); } while (0);
    // 0x236008: 0xa040cab2  sb          $zero, -0x354E($v0)
    ctx->pc = 0x236008u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CAB2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB2u, _value); } while (0);
    // 0x23600c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x23600cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236010: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x236010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x236014: 0xa060c9ad  sb          $zero, -0x3653($v1)
    ctx->pc = 0x236014u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C9ADu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C9ADu, _value); } while (0);
    // 0x236018: 0xa040cab3  sb          $zero, -0x354D($v0)
    ctx->pc = 0x236018u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CAB3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB3u, _value); } while (0);
    // 0x23601c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x23601cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236020: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x236020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x236024: 0xa060c9e1  sb          $zero, -0x361F($v1)
    ctx->pc = 0x236024u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C9E1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C9E1u, _value); } while (0);
    // 0x236028: 0xa040cab4  sb          $zero, -0x354C($v0)
    ctx->pc = 0x236028u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CAB4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB4u, _value); } while (0);
    // 0x23602c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x23602cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236030: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x236030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x236034: 0xa060ca15  sb          $zero, -0x35EB($v1)
    ctx->pc = 0x236034u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CA15u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CA15u, _value); } while (0);
    // 0x236038: 0xa040cab5  sb          $zero, -0x354B($v0)
    ctx->pc = 0x236038u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CAB5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB5u, _value); } while (0);
    // 0x23603c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x23603cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236040: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x236040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x236044: 0xa060ca49  sb          $zero, -0x35B7($v1)
    ctx->pc = 0x236044u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CA49u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CA49u, _value); } while (0);
    // 0x236048: 0xa040cab6  sb          $zero, -0x354A($v0)
    ctx->pc = 0x236048u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CAB6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB6u, _value); } while (0);
    // 0x23604c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x23604cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236050: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x236050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x236054: 0xa060ca7d  sb          $zero, -0x3583($v1)
    ctx->pc = 0x236054u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CA7Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CA7Du, _value); } while (0);
    // 0x236058: 0xa040cab7  sb          $zero, -0x3549($v0)
    ctx->pc = 0x236058u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38CAB7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB7u, _value); } while (0);
    // 0x23605c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x23605cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x236060: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x236060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x236064: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x236064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x236068: 0xa043c911  sb          $v1, -0x36EF($v0)
    ctx->pc = 0x236068u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x38C911u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C911u, _value); } while (0);
    // 0x23606c: 0x2484c910  addiu       $a0, $a0, -0x36F0
    ctx->pc = 0x23606cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953232));
    // 0x236070: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x236070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x236074: 0xa380a0ec  sb          $zero, -0x5F14($gp)
    ctx->pc = 0x236074u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942956), (uint8_t)GPR_U32(ctx, 0));
    // 0x236078: 0xa043cab0  sb          $v1, -0x3550($v0)
    ctx->pc = 0x236078u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x38CAB0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38CAB0u, _value); } while (0);
    // 0x23607c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x23607cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x236080: 0xc09097c  jal         func_2425F0
    ctx->pc = 0x236080u;
    SET_GPR_U32(ctx, 31, 0x236088u);
    ctx->pc = 0x236084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236080u;
    // 0x236084: 0xa0401609  sb          $zero, 0x1609($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5641), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2425F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2425F0u, 0x236080u, 0x236088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236088u;
label_236088:
    // 0x236088: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x236088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x23608c: 0xc08ed54  jal         func_23B550
    ctx->pc = 0x23608Cu;
    SET_GPR_U32(ctx, 31, 0x236094u);
    ctx->pc = 0x236090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23608Cu;
    // 0x236090: 0xa0501609  sb          $s0, 0x1609($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5641), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B550u, 0x23608Cu, 0x236094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236094u;
label_236094:
    // 0x236094: 0xc245b1c  jal         func_916C70
    ctx->pc = 0x236094u;
    SET_GPR_U32(ctx, 31, 0x23609Cu);
    ctx->pc = 0x236098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236094u;
    // 0x236098: 0xaf809d80  sw          $zero, -0x6280($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942080), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x916C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x916C70u, 0x236094u, 0x23609Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23609Cu;
label_23609c:
    // 0x23609c: 0xc2279b4  jal         func_89E6D0
    ctx->pc = 0x23609Cu;
    SET_GPR_U32(ctx, 31, 0x2360A4u);
    ctx->pc = 0x89E6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x89E6D0u, 0x23609Cu, 0x2360A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360A4u;
label_2360a4:
    // 0x2360a4: 0xc245b00  jal         func_916C00
    ctx->pc = 0x2360A4u;
    SET_GPR_U32(ctx, 31, 0x2360ACu);
    ctx->pc = 0x916C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x916C00u, 0x2360A4u, 0x2360ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360ACu;
label_2360ac:
    // 0x2360ac: 0x3c02012c  lui         $v0, 0x12C
    ctx->pc = 0x2360acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)300 << 16));
    // 0x2360b0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2360b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2360b4: 0x34450019  ori         $a1, $v0, 0x19
    ctx->pc = 0x2360b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x2360b8: 0xc06d1e4  jal         func_1B4790
    ctx->pc = 0x2360B8u;
    SET_GPR_U32(ctx, 31, 0x2360C0u);
    ctx->pc = 0x2360BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2360B8u;
    // 0x2360bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4790u, 0x2360B8u, 0x2360C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360C0u;
label_2360c0:
    // 0x2360c0: 0xc06ceec  jal         func_1B3BB0
    ctx->pc = 0x2360C0u;
    SET_GPR_U32(ctx, 31, 0x2360C8u);
    ctx->pc = 0x2360C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2360C0u;
    // 0x2360c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3BB0u, 0x2360C0u, 0x2360C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360C8u;
label_2360c8:
    // 0x2360c8: 0xc0d177c  jal         func_345DF0
    ctx->pc = 0x2360C8u;
    SET_GPR_U32(ctx, 31, 0x2360D0u);
    ctx->pc = 0x345DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345DF0u, 0x2360C8u, 0x2360D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360D0u;
label_2360d0:
    // 0x2360d0: 0xc08d698  jal         func_235A60
    ctx->pc = 0x2360D0u;
    SET_GPR_U32(ctx, 31, 0x2360D8u);
    ctx->pc = 0x235A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235A60u, 0x2360D0u, 0x2360D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360D8u;
label_2360d8:
    // 0x2360d8: 0xc08dd98  jal         func_237660
    ctx->pc = 0x2360D8u;
    SET_GPR_U32(ctx, 31, 0x2360E0u);
    ctx->pc = 0x2360DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2360D8u;
    // 0x2360dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237660u, 0x2360D8u, 0x2360E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360E0u;
label_2360e0:
    // 0x2360e0: 0xc08dd98  jal         func_237660
    ctx->pc = 0x2360E0u;
    SET_GPR_U32(ctx, 31, 0x2360E8u);
    ctx->pc = 0x2360E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2360E0u;
    // 0x2360e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237660u, 0x2360E0u, 0x2360E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360E8u;
label_2360e8:
    // 0x2360e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2360e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2360ec: 0xc0b9530  jal         func_2E54C0
    ctx->pc = 0x2360ECu;
    SET_GPR_U32(ctx, 31, 0x2360F4u);
    ctx->pc = 0x2360F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2360ECu;
    // 0x2360f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54C0u, 0x2360ECu, 0x2360F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360F4u;
label_2360f4:
    // 0x2360f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2360f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2360f8: 0xc0b9530  jal         func_2E54C0
    ctx->pc = 0x2360F8u;
    SET_GPR_U32(ctx, 31, 0x236100u);
    ctx->pc = 0x2360FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2360F8u;
    // 0x2360fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54C0u, 0x2360F8u, 0x236100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236100u;
label_236100:
    // 0x236100: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x236100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236104: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x236104u;
    SET_GPR_U32(ctx, 31, 0x23610Cu);
    ctx->pc = 0x236108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236104u;
    // 0x236108: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x236104u, 0x23610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23610Cu;
label_23610c:
    // 0x23610c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23610cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x236110: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x236110u;
    SET_GPR_U32(ctx, 31, 0x236118u);
    ctx->pc = 0x236114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236110u;
    // 0x236114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x236110u, 0x236118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236118u;
label_236118:
    // 0x236118: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x236118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23611c: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x23611cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x236120: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x236120u;
    {
        const bool branch_taken_0x236120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236120u;
        // 0x236124: 0xa464bd00  sh          $a0, -0x4300($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294950144), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236120) {
            ctx->pc = 0x235FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235fb4;
        }
    }
    ctx->pc = 0x236128u;
label_236128:
    // 0x236128: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x236128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23612c:
    // 0x23612c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23612cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236130: 0x3e00008  jr          $ra
    ctx->pc = 0x236130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236130u;
        // 0x236134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236138u;
    // 0x236138: 0x0  nop
    ctx->pc = 0x236138u;
    // NOP
    // 0x23613c: 0x0  nop
    ctx->pc = 0x23613cu;
    // NOP
    ctx->pc = 0x236140u;
}
