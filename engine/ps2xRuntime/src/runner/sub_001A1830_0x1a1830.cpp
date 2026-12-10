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

// Function: sub_001A1830
// Address: 0x1a1830 - 0x1a18f0
void sub_001A1830_0x1a1830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1830_0x1a1830");
#endif

    switch (ctx->pc) {
        case 0x1a1850u: goto label_1a1850;
        case 0x1a1874u: goto label_1a1874;
        case 0x1a188cu: goto label_1a188c;
        case 0x1a18a0u: goto label_1a18a0;
        case 0x1a18acu: goto label_1a18ac;
        default: break;
    }

    ctx->pc = 0x1a1830u;

    // 0x1a1830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1834: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1838: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a183c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a183cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a1840: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a1840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1844: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x1a1844u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1a1848: 0x50830010  beql        $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A1848u;
    {
        const bool branch_taken_0x1a1848 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a1848) {
            ctx->pc = 0x1A184Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1848u;
            // 0x1a184c: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A188Cu;
            goto label_1a188c;
        }
    }
    ctx->pc = 0x1A1850u;
label_1a1850:
    // 0x1a1850: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x1a1850u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a1854: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x1a1854u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a1858: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A1858u;
    {
        const bool branch_taken_0x1a1858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1858) {
            ctx->pc = 0x1A187Cu;
            goto label_1a187c;
        }
    }
    ctx->pc = 0x1A1860u;
    // 0x1a1860: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1a1860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1a1864: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A1864u;
    {
        const bool branch_taken_0x1a1864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1864) {
            ctx->pc = 0x1A1874u;
            goto label_1a1874;
        }
    }
    ctx->pc = 0x1A186Cu;
    // 0x1a186c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A186Cu;
    SET_GPR_U32(ctx, 31, 0x1A1874u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A186Cu, 0x1A1874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1874u;
label_1a1874:
    // 0x1a1874: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1a1874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1a1878: 0xa2000001  sb          $zero, 0x1($s0)
    ctx->pc = 0x1a1878u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
label_1a187c:
    // 0x1a187c: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x1a187cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a1880: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x1a1880u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a1884: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1A1884u;
    {
        const bool branch_taken_0x1a1884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1884u;
        // 0x1a1888: 0xa3839bb0  sb          $v1, -0x6450($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941616), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1884) {
            ctx->pc = 0x1A18D8u;
            goto label_1a18d8;
        }
    }
    ctx->pc = 0x1A188Cu;
label_1a188c:
    // 0x1a188c: 0x8f828200  lw          $v0, -0x7E00($gp)
    ctx->pc = 0x1a188cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935040)));
    // 0x1a1890: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1a1890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1a1894: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a1894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a1898: 0xc05eb2c  jal         func_17ACB0
    ctx->pc = 0x1A1898u;
    SET_GPR_U32(ctx, 31, 0x1A18A0u);
    ctx->pc = 0x1A189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1898u;
    // 0x1a189c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACB0u, 0x1A1898u, 0x1A18A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A18A0u;
label_1a18a0:
    // 0x1a18a0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1a18a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1a18a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a18a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a18a8: 0x248400c0  addiu       $a0, $a0, 0xC0
    ctx->pc = 0x1a18a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
label_1a18ac:
    // 0x1a18ac: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a18acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a18b0: 0x50700001  beql        $v1, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A18B0u;
    {
        const bool branch_taken_0x1a18b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x1a18b0) {
            ctx->pc = 0x1A18B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A18B0u;
            // 0x1a18b4: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A18B8u;
            goto label_1a18b8;
        }
    }
    ctx->pc = 0x1A18B8u;
label_1a18b8:
    // 0x1a18b8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1a18b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a18bc: 0x28a30023  slti        $v1, $a1, 0x23
    ctx->pc = 0x1a18bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x1a18c0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1a18c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1a18c4: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A18C4u;
    {
        const bool branch_taken_0x1a18c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a18c4) {
            ctx->pc = 0x1A18ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a18ac;
        }
    }
    ctx->pc = 0x1A18CCu;
    // 0x1a18cc: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1A18CCu;
    {
        const bool branch_taken_0x1a18cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A18D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A18CCu;
        // 0x1a18d0: 0xa2000001  sb          $zero, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a18cc) {
            ctx->pc = 0x1A1850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1850;
        }
    }
    ctx->pc = 0x1A18D4u;
    // 0x1a18d4: 0x0  nop
    ctx->pc = 0x1a18d4u;
    // NOP
label_1a18d8:
    // 0x1a18d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a18d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a18dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a18dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a18e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A18E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A18E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A18E0u;
        // 0x1a18e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A18E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A18E8u;
    // 0x1a18e8: 0x0  nop
    ctx->pc = 0x1a18e8u;
    // NOP
    // 0x1a18ec: 0x0  nop
    ctx->pc = 0x1a18ecu;
    // NOP
    ctx->pc = 0x1a18f0u;
}
