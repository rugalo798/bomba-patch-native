#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001404D0
// Address: 0x1404d0 - 0x1405a0
void sub_001404D0_0x1404d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001404D0_0x1404d0");
#endif

    switch (ctx->pc) {
        case 0x140524u: goto label_140524;
        case 0x14053cu: goto label_14053c;
        case 0x140564u: goto label_140564;
        case 0x140574u: goto label_140574;
        case 0x14057cu: goto label_14057c;
        case 0x140588u: goto label_140588;
        case 0x140590u: goto label_140590;
        default: break;
    }

    ctx->pc = 0x1404d0u;
    if (std::getenv("PS2X_DMAQ_LOG")) {
        const uint32_t qb = 0x4E2A00u + GPR_U32(ctx, 4) * 12u;
        const uint32_t h = READ32(qb);
        std::fprintf(stderr, "[dmaq] dequeue cause=%u head=0x%x flag=%u next=0x%x\n",
                     GPR_U32(ctx, 4), h, h ? READ8(h + 7u) : 0u, h ? READ32(h) : 0u);
    }

    // 0x1404d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1404d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1404d4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1404d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1404d8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1404d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1404dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1404dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1404e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1404e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1404e4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1404e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1404e8: 0x8c652ac4  lw          $a1, 0x2AC4($v1)
    ctx->pc = 0x1404e8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4E2AC4u));
    // 0x1404ec: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x1404ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x1404f0: 0x24c60a00  addiu       $a2, $a2, 0xA00
    ctx->pc = 0x1404f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2560));
    // 0x1404f4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1404f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1404f8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x1404f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1404fc: 0x24c42000  addiu       $a0, $a2, 0x2000
    ctx->pc = 0x1404fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 8192));
    // 0x140500: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x140500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x140504: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x140504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x140508: 0xac652ac4  sw          $a1, 0x2AC4($v1)
    ctx->pc = 0x140508u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4E2AC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2AC4u, _value); } while (0);
    // 0x14050c: 0x8cc62000  lw          $a2, 0x2000($a2)
    ctx->pc = 0x14050cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8192)));
    // 0x140510: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x140510u;
    {
        const bool branch_taken_0x140510 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x140514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140510u;
        // 0x140514: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140510) {
            ctx->pc = 0x140564u;
            goto label_140564;
        }
    }
    ctx->pc = 0x140518u;
    // 0x140518: 0x90c30007  lbu         $v1, 0x7($a2)
    ctx->pc = 0x140518u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 7)));
    // 0x14051c: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x14051Cu;
    {
        const bool branch_taken_0x14051c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14051c) {
            ctx->pc = 0x14057Cu;
            goto label_14057c;
        }
    }
    ctx->pc = 0x140524u;
label_140524:
    // 0x140524: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x140524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x140528: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x140528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14052c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x14052cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x140530: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x140530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x140534: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x140534u;
    {
        const bool branch_taken_0x140534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x140534) {
            ctx->pc = 0x140588u;
            goto label_140588;
        }
    }
    ctx->pc = 0x14053Cu;
label_14053c:
    // 0x14053c: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x14053cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x140540: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x140540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x140544: 0x8ca52aa8  lw          $a1, 0x2AA8($a1)
    ctx->pc = 0x140544u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4E2AA8u));
    // 0x140548: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x140548u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x14054c: 0xac662aa8  sw          $a2, 0x2AA8($v1)
    ctx->pc = 0x14054cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4E2AA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E2AA8u, _value); } while (0);
    // 0x140550: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x140550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x140554: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x140554u;
    {
        const bool branch_taken_0x140554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x140554) {
            ctx->pc = 0x140564u;
            goto label_140564;
        }
    }
    ctx->pc = 0x14055Cu;
    // 0x14055c: 0xc0501a0  jal         func_140680
    ctx->pc = 0x14055Cu;
    SET_GPR_U32(ctx, 31, 0x140564u);
    ctx->pc = 0x140680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140680u, 0x14055Cu, 0x140564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140564u;
label_140564:
    // 0x140564: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x140564u;
    {
        const bool branch_taken_0x140564 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x140564) {
            ctx->pc = 0x140590u;
            goto label_140590;
        }
    }
    ctx->pc = 0x14056Cu;
    // 0x14056c: 0xc04d184  jal         func_134610
    ctx->pc = 0x14056Cu;
    SET_GPR_U32(ctx, 31, 0x140574u);
    ctx->pc = 0x140570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14056Cu;
    // 0x140570: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134610u, 0x14056Cu, 0x140574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140574u;
label_140574:
    // 0x140574: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x140574u;
    {
        const bool branch_taken_0x140574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140574u;
        // 0x140578: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140574) {
            ctx->pc = 0x140594u;
            goto label_140594;
        }
    }
    ctx->pc = 0x14057Cu;
label_14057c:
    // 0x14057c: 0x8cd00008  lw          $s0, 0x8($a2)
    ctx->pc = 0x14057cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x140580: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x140580u;
    {
        const bool branch_taken_0x140580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x140584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140580u;
        // 0x140584: 0xa0c00007  sb          $zero, 0x7($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140580) {
            ctx->pc = 0x140524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140524;
        }
    }
    ctx->pc = 0x140588u;
label_140588:
    // 0x140588: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x140588u;
    {
        const bool branch_taken_0x140588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140588u;
        // 0x14058c: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140588) {
            ctx->pc = 0x14053Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14053c;
        }
    }
    ctx->pc = 0x140590u;
label_140590:
    // 0x140590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x140590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_140594:
    // 0x140594: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x140594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140598: 0x3e00008  jr          $ra
    ctx->pc = 0x140598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140598u;
        // 0x14059c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1405A0u;
}
