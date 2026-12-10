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

// Function: sub_002661B0
// Address: 0x2661b0 - 0x2662f0
void sub_002661B0_0x2661b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002661B0_0x2661b0");
#endif

    switch (ctx->pc) {
        case 0x266200u: goto label_266200;
        case 0x266208u: goto label_266208;
        case 0x266214u: goto label_266214;
        case 0x266258u: goto label_266258;
        case 0x266268u: goto label_266268;
        case 0x266284u: goto label_266284;
        case 0x26629cu: goto label_26629c;
        case 0x2662c8u: goto label_2662c8;
        case 0x2662dcu: goto label_2662dc;
        default: break;
    }

    ctx->pc = 0x2661b0u;

    // 0x2661b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2661b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2661b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2661b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2661b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2661b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2661bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2661bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2661c0: 0x8c63180c  lw          $v1, 0x180C($v1)
    ctx->pc = 0x2661c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57180Cu));
    // 0x2661c4: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2661C4u;
    {
        const bool branch_taken_0x2661c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2661c4) {
            ctx->pc = 0x266208u;
            goto label_266208;
        }
    }
    ctx->pc = 0x2661CCu;
    // 0x2661cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2661ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2661d0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2661d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2661d4: 0x84651810  lh          $a1, 0x1810($v1)
    ctx->pc = 0x2661d4u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x571810u));
    // 0x2661d8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2661d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2661dc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2661dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2661e0: 0xa4851810  sh          $a1, 0x1810($a0)
    ctx->pc = 0x2661e0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x571810u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x571810u, _value); } while (0);
    // 0x2661e4: 0x84631810  lh          $v1, 0x1810($v1)
    ctx->pc = 0x2661e4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x571810u));
    // 0x2661e8: 0x1c60003c  bgtz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x2661E8u;
    {
        const bool branch_taken_0x2661e8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x2661e8) {
            ctx->pc = 0x2662DCu;
            goto label_2662dc;
        }
    }
    ctx->pc = 0x2661F0u;
    // 0x2661f0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2661f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2661f4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2661f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2661f8: 0xa4801810  sh          $zero, 0x1810($a0)
    ctx->pc = 0x2661f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571810u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x571810u, _value); } while (0);
    // 0x2661fc: 0xa0601912  sb          $zero, 0x1912($v1)
    ctx->pc = 0x2661fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x571912u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571912u, _value); } while (0);
label_266200:
    // 0x266200: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x266200u;
    {
        const bool branch_taken_0x266200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266200u;
        // 0x266204: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266200) {
            ctx->pc = 0x2662E0u;
            goto label_2662e0;
        }
    }
    ctx->pc = 0x266208u;
label_266208:
    // 0x266208: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26620c: 0xc25d35c  jal         func_974D70
    ctx->pc = 0x26620Cu;
    SET_GPR_U32(ctx, 31, 0x266214u);
    ctx->pc = 0x266210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26620Cu;
    // 0x266210: 0x904417cd  lbu         $a0, 0x17CD($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6093)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x974D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974D70u, 0x26620Cu, 0x266214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266214u;
label_266214:
    // 0x266214: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x266214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266218: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x266218u;
    {
        const bool branch_taken_0x266218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x266218) {
            ctx->pc = 0x266224u;
            goto label_266224;
        }
    }
    ctx->pc = 0x266220u;
    // 0x266220: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x266220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_266224:
    // 0x266224: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x266224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x266228: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x266228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26622c: 0x8c64180c  lw          $a0, 0x180C($v1)
    ctx->pc = 0x26622cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x57180Cu));
    // 0x266230: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x266230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x266234: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x266234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x266238: 0x90631d7b  lbu         $v1, 0x1D7B($v1)
    ctx->pc = 0x266238u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571D7Bu));
    // 0x26623c: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x26623Cu;
    {
        const bool branch_taken_0x26623c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x266240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26623Cu;
        // 0x266240: 0xaca4180c  sw          $a0, 0x180C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 6156), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26623c) {
            ctx->pc = 0x2662A8u;
            goto label_2662a8;
        }
    }
    ctx->pc = 0x266244u;
    // 0x266244: 0x90082b  sltu        $at, $a0, $s0
    ctx->pc = 0x266244u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x266248: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x266248u;
    {
        const bool branch_taken_0x266248 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x266248) {
            ctx->pc = 0x2662A8u;
            goto label_2662a8;
        }
    }
    ctx->pc = 0x266250u;
    // 0x266250: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x266250u;
    SET_GPR_U32(ctx, 31, 0x266258u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x266250u, 0x266258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266258u;
label_266258:
    // 0x266258: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x266258u;
    {
        const bool branch_taken_0x266258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x266258) {
            ctx->pc = 0x2662A8u;
            goto label_2662a8;
        }
    }
    ctx->pc = 0x266260u;
    // 0x266260: 0xc2e3c1c  jal         func_B8F070
    ctx->pc = 0x266260u;
    SET_GPR_U32(ctx, 31, 0x266268u);
    ctx->pc = 0xB8F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB8F070u, 0x266260u, 0x266268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266268u;
label_266268:
    // 0x266268: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26626c: 0x84421810  lh          $v0, 0x1810($v0)
    ctx->pc = 0x26626cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x571810u));
    // 0x266270: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x266270u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x266274: 0x1012  mflo        $v0
    ctx->pc = 0x266274u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x266278: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x266278u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x26627c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x26627Cu;
    {
        const bool branch_taken_0x26627c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26627c) {
            ctx->pc = 0x2662C8u;
            goto label_2662c8;
        }
    }
    ctx->pc = 0x266284u;
label_266284:
    // 0x266284: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x266284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x266288: 0x84421810  lh          $v0, 0x1810($v0)
    ctx->pc = 0x266288u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x571810u));
    // 0x26628c: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x26628cu;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x266290: 0x2012  mflo        $a0
    ctx->pc = 0x266290u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x266294: 0xc2bc774  jal         func_AF1DD0
    ctx->pc = 0x266294u;
    SET_GPR_U32(ctx, 31, 0x26629Cu);
    ctx->pc = 0xAF1DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF1DD0u, 0x266294u, 0x26629Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26629Cu;
label_26629c:
    // 0x26629c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26629cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2662a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2662a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2662a4: 0xa0641d7b  sb          $a0, 0x1D7B($v1)
    ctx->pc = 0x2662a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571D7Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571D7Bu, _value); } while (0);
label_2662a8:
    // 0x2662a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2662a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2662ac: 0x8c63180c  lw          $v1, 0x180C($v1)
    ctx->pc = 0x2662acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57180Cu));
    // 0x2662b0: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2662B0u;
    {
        const bool branch_taken_0x2662b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2662b0) {
            ctx->pc = 0x2662DCu;
            goto label_2662dc;
        }
    }
    ctx->pc = 0x2662B8u;
    // 0x2662b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2662b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2662bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2662bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2662c0: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x2662C0u;
    {
        const bool branch_taken_0x2662c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2662C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662C0u;
        // 0x2662c4: 0xa0641913  sb          $a0, 0x1913($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6419), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2662c0) {
            ctx->pc = 0x266200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266200;
        }
    }
    ctx->pc = 0x2662C8u;
label_2662c8:
    // 0x2662c8: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2662c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2662cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2662ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2662d0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2662d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2662d4: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2662D4u;
    {
        const bool branch_taken_0x2662d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2662D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662D4u;
        // 0x2662d8: 0xa4431810  sh          $v1, 0x1810($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 6160), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2662d4) {
            ctx->pc = 0x266284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266284;
        }
    }
    ctx->pc = 0x2662DCu;
label_2662dc:
    // 0x2662dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2662dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2662e0:
    // 0x2662e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2662e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2662e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2662E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2662E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2662E4u;
        // 0x2662e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2662E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2662ECu;
    // 0x2662ec: 0x0  nop
    ctx->pc = 0x2662ecu;
    // NOP
    ctx->pc = 0x2662f0u;
}
