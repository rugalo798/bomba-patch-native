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

// Function: sub_001405A0
// Address: 0x1405a0 - 0x140680
void sub_001405A0_0x1405a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001405A0_0x1405a0");
#endif

    switch (ctx->pc) {
        case 0x1405acu: goto label_1405ac;
        case 0x1405bcu: goto label_1405bc;
        case 0x1405c8u: goto label_1405c8;
        case 0x140650u: goto label_140650;
        case 0x14065cu: goto label_14065c;
        case 0x14066cu: goto label_14066c;
        default: break;
    }

    ctx->pc = 0x1405a0u;

    // 0x1405a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1405a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1405a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1405a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1405a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1405a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1405ac:
    // 0x1405ac: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1405acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1405b0: 0x8c442ac0  lw          $a0, 0x2AC0($v0)
    ctx->pc = 0x1405b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4E2AC0u));
    // 0x1405b4: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x1405B4u;
    SET_GPR_U32(ctx, 31, 0x1405BCu);
    ctx->pc = 0x1405B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1405B4u;
    // 0x1405b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x1405B4u, 0x1405BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1405BCu;
label_1405bc:
    // 0x1405bc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1405bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1405c0: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x1405C0u;
    SET_GPR_U32(ctx, 31, 0x1405C8u);
    ctx->pc = 0x1405C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1405C0u;
    // 0x1405c4: 0x8c442abc  lw          $a0, 0x2ABC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10940)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x1405C0u, 0x1405C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1405C8u;
label_1405c8:
    // 0x1405c8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1405c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1405cc: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1405ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1405d0: 0x8c632ac4  lw          $v1, 0x2AC4($v1)
    ctx->pc = 0x1405d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4E2AC4u));
    // 0x1405d4: 0x24842a0c  addiu       $a0, $a0, 0x2A0C
    ctx->pc = 0x1405d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10764));
    // 0x1405d8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1405d8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4E2A0Cu));
    // 0x1405dc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1405dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1405e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1405e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1405e4: 0xac432ac4  sw          $v1, 0x2AC4($v0)
    ctx->pc = 0x1405e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4E2AC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2AC4u, _value); } while (0);
    // 0x1405e8: 0x5102b  sltu        $v0, $zero, $a1
    ctx->pc = 0x1405e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1405ec: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1405ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1405f0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1405F0u;
    {
        const bool branch_taken_0x1405f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1405f0) {
            ctx->pc = 0x140650u;
            goto label_140650;
        }
    }
    ctx->pc = 0x1405F8u;
    // 0x1405f8: 0x90a20007  lbu         $v0, 0x7($a1)
    ctx->pc = 0x1405f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x1405fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1405FCu;
    {
        const bool branch_taken_0x1405fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1405fc) {
            ctx->pc = 0x140610u;
            goto label_140610;
        }
    }
    ctx->pc = 0x140604u;
    // 0x140604: 0x8cb00008  lw          $s0, 0x8($a1)
    ctx->pc = 0x140604u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x140608: 0xa0a00007  sb          $zero, 0x7($a1)
    ctx->pc = 0x140608u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x14060c: 0x0  nop
    ctx->pc = 0x14060cu;
    // NOP
label_140610:
    // 0x140610: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x140610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x140614: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x140614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x140618: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x140618u;
    {
        const bool branch_taken_0x140618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140618u;
        // 0x14061c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140618) {
            ctx->pc = 0x140628u;
            goto label_140628;
        }
    }
    ctx->pc = 0x140620u;
    // 0x140620: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x140620u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x140624: 0x0  nop
    ctx->pc = 0x140624u;
    // NOP
label_140628:
    // 0x140628: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x14062c: 0x8c432aa8  lw          $v1, 0x2AA8($v0)
    ctx->pc = 0x14062cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4E2AA8u));
    // 0x140630: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140634: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x140634u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x140638: 0xac452aa8  sw          $a1, 0x2AA8($v0)
    ctx->pc = 0x140638u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4E2AA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2AA8u, _value); } while (0);
    // 0x14063c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14063cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x140640: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x140640u;
    {
        const bool branch_taken_0x140640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x140640) {
            ctx->pc = 0x140650u;
            goto label_140650;
        }
    }
    ctx->pc = 0x140648u;
    // 0x140648: 0xc0501a0  jal         func_140680
    ctx->pc = 0x140648u;
    SET_GPR_U32(ctx, 31, 0x140650u);
    ctx->pc = 0x140680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140680u, 0x140648u, 0x140650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140650u;
label_140650:
    // 0x140650: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x140654: 0xc0414e0  jal         func_105380
    ctx->pc = 0x140654u;
    SET_GPR_U32(ctx, 31, 0x14065Cu);
    ctx->pc = 0x140658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140654u;
    // 0x140658: 0x8c442abc  lw          $a0, 0x2ABC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10940)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x140654u, 0x14065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14065Cu;
label_14065c:
    // 0x14065c: 0x1200ffd3  beqz        $s0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x14065Cu;
    {
        const bool branch_taken_0x14065c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x14065c) {
            ctx->pc = 0x1405ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1405ac;
        }
    }
    ctx->pc = 0x140664u;
    // 0x140664: 0xc04d184  jal         func_134610
    ctx->pc = 0x140664u;
    SET_GPR_U32(ctx, 31, 0x14066Cu);
    ctx->pc = 0x140668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140664u;
    // 0x140668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134610u, 0x140664u, 0x14066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14066Cu;
label_14066c:
    // 0x14066c: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x14066Cu;
    {
        const bool branch_taken_0x14066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14066c) {
            ctx->pc = 0x1405ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1405ac;
        }
    }
    ctx->pc = 0x140674u;
    // 0x140674: 0x0  nop
    ctx->pc = 0x140674u;
    // NOP
    // 0x140678: 0x0  nop
    ctx->pc = 0x140678u;
    // NOP
    // 0x14067c: 0x0  nop
    ctx->pc = 0x14067cu;
    // NOP
    ctx->pc = 0x140680u;
}
