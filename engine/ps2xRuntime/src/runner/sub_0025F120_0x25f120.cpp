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

// Function: sub_0025F120
// Address: 0x25f120 - 0x25f3d0
void sub_0025F120_0x25f120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F120_0x25f120");
#endif

    switch (ctx->pc) {
        case 0x25f134u: goto label_25f134;
        case 0x25f178u: goto label_25f178;
        case 0x25f184u: goto label_25f184;
        case 0x25f198u: goto label_25f198;
        case 0x25f1d8u: goto label_25f1d8;
        case 0x25f1e8u: goto label_25f1e8;
        case 0x25f244u: goto label_25f244;
        case 0x25f258u: goto label_25f258;
        case 0x25f270u: goto label_25f270;
        case 0x25f29cu: goto label_25f29c;
        case 0x25f2c0u: goto label_25f2c0;
        case 0x25f2e0u: goto label_25f2e0;
        case 0x25f334u: goto label_25f334;
        case 0x25f350u: goto label_25f350;
        case 0x25f384u: goto label_25f384;
        default: break;
    }

    ctx->pc = 0x25f120u;

    // 0x25f120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25f120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25f124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25f124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25f128: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25f128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25f12c: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x25F12Cu;
    SET_GPR_U32(ctx, 31, 0x25F134u);
    ctx->pc = 0x25F130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F12Cu;
    // 0x25f130: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x25F12Cu, 0x25F134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F134u;
label_25f134:
    // 0x25f134: 0x904a0005  lbu         $t2, 0x5($v0)
    ctx->pc = 0x25f134u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x25f138: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x25f138u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x25f13c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f140: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x25f140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x25f144: 0x8c681270  lw          $t0, 0x1270($v1)
    ctx->pc = 0x25f144u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x391270u));
    // 0x25f148: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x25f148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x25f14c: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x25f14cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25f150: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x25f150u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25f154: 0xa0ca122a  sb          $t2, 0x122A($a2)
    ctx->pc = 0x25f154u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x39122Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Au, _value); } while (0);
    // 0x25f158: 0x90460006  lbu         $a2, 0x6($v0)
    ctx->pc = 0x25f158u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x25f15c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f15cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f160: 0xa0a6122c  sb          $a2, 0x122C($a1)
    ctx->pc = 0x25f160u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x39122Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Cu, _value); } while (0);
    // 0x25f164: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x25f164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x25f168: 0xa082122b  sb          $v0, 0x122B($a0)
    ctx->pc = 0x25f168u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x39122Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Bu, _value); } while (0);
    // 0x25f16c: 0xa10900c5  sb          $t1, 0xC5($t0)
    ctx->pc = 0x25f16cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 197), (uint8_t)GPR_U32(ctx, 9));
    // 0x25f170: 0xc097e1c  jal         func_25F870
    ctx->pc = 0x25F170u;
    SET_GPR_U32(ctx, 31, 0x25F178u);
    ctx->pc = 0x25F174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F170u;
    // 0x25f174: 0xa067122d  sb          $a3, 0x122D($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 4653), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F870u, 0x25F170u, 0x25F178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F178u;
label_25f178:
    // 0x25f178: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x25f178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x25f17c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x25F17Cu;
    SET_GPR_U32(ctx, 31, 0x25F184u);
    ctx->pc = 0x25F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F17Cu;
    // 0x25f180: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x25F17Cu, 0x25F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F184u;
label_25f184:
    // 0x25f184: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f188: 0x8c421270  lw          $v0, 0x1270($v0)
    ctx->pc = 0x25f188u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f18c: 0x8c4400cc  lw          $a0, 0xCC($v0)
    ctx->pc = 0x25f18cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 204)));
    // 0x25f190: 0xc317350  jal         func_C5CD40
    ctx->pc = 0x25F190u;
    SET_GPR_U32(ctx, 31, 0x25F198u);
    ctx->pc = 0x25F194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F190u;
    // 0x25f194: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC5CD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5CD40u, 0x25F190u, 0x25F198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F198u;
label_25f198:
    // 0x25f198: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f19c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x25f19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25f1a0: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25f1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f1a4: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x25f1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
    // 0x25f1a8: 0xa4600010  sh          $zero, 0x10($v1)
    ctx->pc = 0x25f1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x25f1ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25f1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f1b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25f1b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x25F1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F1B4u;
        // 0x25f1b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F1BCu;
    // 0x25f1bc: 0x0  nop
    ctx->pc = 0x25f1bcu;
    // NOP
    // 0x25f1c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25f1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25f1c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25f1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25f1c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25f1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25f1cc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x25f1ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f1d0: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x25F1D0u;
    SET_GPR_U32(ctx, 31, 0x25F1D8u);
    ctx->pc = 0x25F1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F1D0u;
    // 0x25f1d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x25F1D0u, 0x25F1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F1D8u;
label_25f1d8:
    // 0x25f1d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25f1d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f1dc: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x25f1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x25f1e0: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x25F1E0u;
    SET_GPR_U32(ctx, 31, 0x25F1E8u);
    ctx->pc = 0x25F1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F1E0u;
    // 0x25f1e4: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x25F1E0u, 0x25F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F1E8u;
label_25f1e8:
    // 0x25f1e8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f1ec: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x25f1ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x25f1f0: 0x8042122a  lb          $v0, 0x122A($v0)
    ctx->pc = 0x25f1f0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Au));
    // 0x25f1f4: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x25F1F4u;
    {
        const bool branch_taken_0x25f1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x25f1f4) {
            ctx->pc = 0x25F270u;
            goto label_25f270;
        }
    }
    ctx->pc = 0x25F1FCu;
    // 0x25f1fc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f200: 0x92030006  lbu         $v1, 0x6($s0)
    ctx->pc = 0x25f200u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x25f204: 0x8042122c  lb          $v0, 0x122C($v0)
    ctx->pc = 0x25f204u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Cu));
    // 0x25f208: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x25F208u;
    {
        const bool branch_taken_0x25f208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x25f208) {
            ctx->pc = 0x25F270u;
            goto label_25f270;
        }
    }
    ctx->pc = 0x25F210u;
    // 0x25f210: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f214: 0x92030007  lbu         $v1, 0x7($s0)
    ctx->pc = 0x25f214u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x25f218: 0x8042122b  lb          $v0, 0x122B($v0)
    ctx->pc = 0x25f218u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x39122Bu));
    // 0x25f21c: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x25F21Cu;
    {
        const bool branch_taken_0x25f21c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x25f21c) {
            ctx->pc = 0x25F270u;
            goto label_25f270;
        }
    }
    ctx->pc = 0x25F224u;
    // 0x25f224: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f228: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x25f228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25f22c: 0x8c441270  lw          $a0, 0x1270($v0)
    ctx->pc = 0x25f22cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x391270u));
    // 0x25f230: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25f230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25f234: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f238: 0xa08500c5  sb          $a1, 0xC5($a0)
    ctx->pc = 0x25f238u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 197), (uint8_t)GPR_U32(ctx, 5));
    // 0x25f23c: 0xc097e1c  jal         func_25F870
    ctx->pc = 0x25F23Cu;
    SET_GPR_U32(ctx, 31, 0x25F244u);
    ctx->pc = 0x25F240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F23Cu;
    // 0x25f240: 0xa043122d  sb          $v1, 0x122D($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4653), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F870u, 0x25F23Cu, 0x25F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F244u;
label_25f244:
    // 0x25f244: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f248: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25f248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f24c: 0x8c441270  lw          $a0, 0x1270($v0)
    ctx->pc = 0x25f24cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x391270u));
    // 0x25f250: 0xc098378  jal         func_260DE0
    ctx->pc = 0x25F250u;
    SET_GPR_U32(ctx, 31, 0x25F258u);
    ctx->pc = 0x25F254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F250u;
    // 0x25f254: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260DE0u, 0x25F250u, 0x25F258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F258u;
label_25f258:
    // 0x25f258: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f25c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x25f25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25f260: 0x8c431270  lw          $v1, 0x1270($v0)
    ctx->pc = 0x25f260u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f264: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x25f264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25f268: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x25F268u;
    {
        const bool branch_taken_0x25f268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F268u;
        // 0x25f26c: 0xa06400c3  sb          $a0, 0xC3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 195), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f268) {
            ctx->pc = 0x25F2ACu;
            goto label_25f2ac;
        }
    }
    ctx->pc = 0x25F270u;
label_25f270:
    // 0x25f270: 0x3c02006c  lui         $v0, 0x6C
    ctx->pc = 0x25f270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)108 << 16));
    // 0x25f274: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x25f274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x25f278: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x25f278u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x25f27c: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x25f27cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x25f280: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x25f280u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
    // 0x25f284: 0x24a5bf50  addiu       $a1, $a1, -0x40B0
    ctx->pc = 0x25f284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950736));
    // 0x25f288: 0x34440084  ori         $a0, $v0, 0x84
    ctx->pc = 0x25f288u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)132);
    // 0x25f28c: 0x24c6f120  addiu       $a2, $a2, -0xEE0
    ctx->pc = 0x25f28cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963488));
    // 0x25f290: 0x24e7f0a0  addiu       $a3, $a3, -0xF60
    ctx->pc = 0x25f290u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963360));
    // 0x25f294: 0xc317420  jal         func_C5D080
    ctx->pc = 0x25F294u;
    SET_GPR_U32(ctx, 31, 0x25F29Cu);
    ctx->pc = 0x25F298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F294u;
    // 0x25f298: 0x2508f020  addiu       $t0, $t0, -0xFE0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294963232));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC5D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5D080u, 0x25F294u, 0x25F29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F29Cu;
label_25f29c:
    // 0x25f29c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f29cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f2a0: 0x8c631270  lw          $v1, 0x1270($v1)
    ctx->pc = 0x25f2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f2a4: 0xac6200cc  sw          $v0, 0xCC($v1)
    ctx->pc = 0x25f2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 2));
    // 0x25f2a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25f2a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25f2ac:
    // 0x25f2ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25f2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f2b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25f2b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f2b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25f2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x25F2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F2B8u;
        // 0x25f2bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F2C0u;
label_25f2c0:
    // 0x25f2c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25f2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25f2c4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f2c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25f2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25f2cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25f2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25f2d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25f2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25f2d4: 0x8050122a  lb          $s0, 0x122A($v0)
    ctx->pc = 0x25f2d4u;
    SET_GPR_S32(ctx, 16, (int8_t)FAST_READ8(0x39122Au));
    // 0x25f2d8: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x25F2D8u;
    SET_GPR_U32(ctx, 31, 0x25F2E0u);
    ctx->pc = 0x25F2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F2D8u;
    // 0x25f2dc: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x25F2D8u, 0x25F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F2E0u;
label_25f2e0:
    // 0x25f2e0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f2e4: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x25f2e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x25f2e8: 0xa070122a  sb          $s0, 0x122A($v1)
    ctx->pc = 0x25f2e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x39122Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Au, _value); } while (0);
    // 0x25f2ec: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x25f2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x25f2f0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f2f4: 0xa0500005  sb          $s0, 0x5($v0)
    ctx->pc = 0x25f2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 16));
    // 0x25f2f8: 0x806b122c  lb          $t3, 0x122C($v1)
    ctx->pc = 0x25f2f8u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x39122Cu));
    // 0x25f2fc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x25f2fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25f300: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x25f300u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x25f304: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x25f304u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25f308: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25f308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f30c: 0xa04b0006  sb          $t3, 0x6($v0)
    ctx->pc = 0x25f30cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 11));
    // 0x25f310: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f314: 0x8108122b  lb          $t0, 0x122B($t0)
    ctx->pc = 0x25f314u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x39122Bu));
    // 0x25f318: 0xa0480007  sb          $t0, 0x7($v0)
    ctx->pc = 0x25f318u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 8));
    // 0x25f31c: 0x8c821270  lw          $v0, 0x1270($a0)
    ctx->pc = 0x25f31cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x391270u));
    // 0x25f320: 0xa0ea122d  sb          $t2, 0x122D($a3)
    ctx->pc = 0x25f320u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x39122Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Du, _value); } while (0);
    // 0x25f324: 0xa04900c5  sb          $t1, 0xC5($v0)
    ctx->pc = 0x25f324u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 197), (uint8_t)GPR_U32(ctx, 9));
    // 0x25f328: 0x8c641270  lw          $a0, 0x1270($v1)
    ctx->pc = 0x25f328u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x391270u));
    // 0x25f32c: 0xc098378  jal         func_260DE0
    ctx->pc = 0x25F32Cu;
    SET_GPR_U32(ctx, 31, 0x25F334u);
    ctx->pc = 0x25F330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F32Cu;
    // 0x25f330: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260DE0u, 0x25F32Cu, 0x25F334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F334u;
label_25f334:
    // 0x25f334: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25f334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25f338: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x25f338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25f33c: 0x8c431270  lw          $v1, 0x1270($v0)
    ctx->pc = 0x25f33cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x391270u));
    // 0x25f340: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x25f340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x25f344: 0xa06500c3  sb          $a1, 0xC3($v1)
    ctx->pc = 0x25f344u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 195), (uint8_t)GPR_U32(ctx, 5));
    // 0x25f348: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x25F348u;
    SET_GPR_U32(ctx, 31, 0x25F350u);
    ctx->pc = 0x25F34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F348u;
    // 0x25f34c: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x25F348u, 0x25F350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F350u;
label_25f350:
    // 0x25f350: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25f350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25f354: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x25f354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25f358: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25f358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f35c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25f35cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f360: 0x3e00008  jr          $ra
    ctx->pc = 0x25F360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F360u;
        // 0x25f364: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F368u;
    // 0x25f368: 0x0  nop
    ctx->pc = 0x25f368u;
    // NOP
    // 0x25f36c: 0x0  nop
    ctx->pc = 0x25f36cu;
    // NOP
    // 0x25f370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25f370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25f374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25f374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25f378: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25f378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25f37c: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x25F37Cu;
    SET_GPR_U32(ctx, 31, 0x25F384u);
    ctx->pc = 0x25F380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F37Cu;
    // 0x25f380: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x25F37Cu, 0x25F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F384u;
label_25f384:
    // 0x25f384: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x25f384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x25f388: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f38c: 0xa090122a  sb          $s0, 0x122A($a0)
    ctx->pc = 0x25f38cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x39122Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Au, _value); } while (0);
    // 0x25f390: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x25f390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25f394: 0xa0500005  sb          $s0, 0x5($v0)
    ctx->pc = 0x25f394u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 16));
    // 0x25f398: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x25f398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x25f39c: 0x8066122c  lb          $a2, 0x122C($v1)
    ctx->pc = 0x25f39cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x39122Cu));
    // 0x25f3a0: 0xa0460006  sb          $a2, 0x6($v0)
    ctx->pc = 0x25f3a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 6));
    // 0x25f3a4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25f3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25f3a8: 0x8084122b  lb          $a0, 0x122B($a0)
    ctx->pc = 0x25f3a8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x39122Bu));
    // 0x25f3ac: 0xa0440007  sb          $a0, 0x7($v0)
    ctx->pc = 0x25f3acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x25f3b0: 0xa065122d  sb          $a1, 0x122D($v1)
    ctx->pc = 0x25f3b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x39122Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x39122Du, _value); } while (0);
    // 0x25f3b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25f3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25f3b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25f3b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f3bc: 0x3e00008  jr          $ra
    ctx->pc = 0x25F3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F3BCu;
        // 0x25f3c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F3C4u;
    // 0x25f3c4: 0x0  nop
    ctx->pc = 0x25f3c4u;
    // NOP
    // 0x25f3c8: 0x0  nop
    ctx->pc = 0x25f3c8u;
    // NOP
    // 0x25f3cc: 0x0  nop
    ctx->pc = 0x25f3ccu;
    // NOP
    ctx->pc = 0x25f3d0u;
}
