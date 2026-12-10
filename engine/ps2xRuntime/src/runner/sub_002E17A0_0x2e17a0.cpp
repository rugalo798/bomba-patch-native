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

// Function: sub_002E17A0
// Address: 0x2e17a0 - 0x2e18f0
void sub_002E17A0_0x2e17a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E17A0_0x2e17a0");
#endif

    switch (ctx->pc) {
        case 0x2e17f0u: goto label_2e17f0;
        case 0x2e1844u: goto label_2e1844;
        case 0x2e184cu: goto label_2e184c;
        case 0x2e1854u: goto label_2e1854;
        case 0x2e185cu: goto label_2e185c;
        case 0x2e1864u: goto label_2e1864;
        case 0x2e186cu: goto label_2e186c;
        case 0x2e1874u: goto label_2e1874;
        case 0x2e187cu: goto label_2e187c;
        case 0x2e18a4u: goto label_2e18a4;
        case 0x2e18acu: goto label_2e18ac;
        case 0x2e18bcu: goto label_2e18bc;
        case 0x2e18dcu: goto label_2e18dc;
        default: break;
    }

    ctx->pc = 0x2e17a0u;

    // 0x2e17a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e17a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e17a4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e17a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e17a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e17a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e17ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e17acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e17b0: 0x844354ec  lh          $v1, 0x54EC($v0)
    ctx->pc = 0x2e17b0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x5C54ECu));
    // 0x2e17b4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e17b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e17b8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E17B8u;
    {
        const bool branch_taken_0x2e17b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e17b8) {
            ctx->pc = 0x2E17BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E17B8u;
            // 0x2e17bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E17CCu;
            goto label_2e17cc;
        }
    }
    ctx->pc = 0x2E17C0u;
    // 0x2e17c0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e17c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e17c4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2e17c4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e17c8: 0x2010  mfhi        $a0
    ctx->pc = 0x2e17c8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e17cc:
    // 0x2e17cc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e17ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e17d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e17d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e17d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e17d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e17d8: 0x2442dfb4  addiu       $v0, $v0, -0x204C
    ctx->pc = 0x2e17d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959028));
    // 0x2e17dc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e17dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e17e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e17e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e17e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e17e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e17e8: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2E17E8u;
    SET_GPR_U32(ctx, 31, 0x2E17F0u);
    ctx->pc = 0x2E17ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E17E8u;
    // 0x2e17ec: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2E17E8u, 0x2E17F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E17F0u;
label_2e17f0:
    // 0x2e17f0: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x2E17F0u;
    {
        const bool branch_taken_0x2e17f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e17f0) {
            ctx->pc = 0x2E17F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E17F0u;
            // 0x2e17f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E18DCu;
            goto label_2e18dc;
        }
    }
    ctx->pc = 0x2E17F8u;
    // 0x2e17f8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e17f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e17fc: 0x844354ee  lh          $v1, 0x54EE($v0)
    ctx->pc = 0x2e17fcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x5C54EEu));
    // 0x2e1800: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x2e1800u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2e1804: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x2E1804u;
    {
        const bool branch_taken_0x2e1804 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1804) {
            ctx->pc = 0x2E18ACu;
            goto label_2e18ac;
        }
    }
    ctx->pc = 0x2E180Cu;
    // 0x2e180c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e180cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e1810: 0x50620018  beql        $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2E1810u;
    {
        const bool branch_taken_0x2e1810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e1810) {
            ctx->pc = 0x2E1814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1810u;
            // 0x2e1814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1874u;
            goto label_2e1874;
        }
    }
    ctx->pc = 0x2E1818u;
    // 0x2e1818: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2e1818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e181c: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2E181Cu;
    {
        const bool branch_taken_0x2e181c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e181c) {
            ctx->pc = 0x2E1820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E181Cu;
            // 0x2e1820: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1864u;
            goto label_2e1864;
        }
    }
    ctx->pc = 0x2E1824u;
    // 0x2e1824: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2e1824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2e1828: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2E1828u;
    {
        const bool branch_taken_0x2e1828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e1828) {
            ctx->pc = 0x2E182Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1828u;
            // 0x2e182c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1854u;
            goto label_2e1854;
        }
    }
    ctx->pc = 0x2E1830u;
    // 0x2e1830: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e1830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e1834: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E1834u;
    {
        const bool branch_taken_0x2e1834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e1834) {
            ctx->pc = 0x2E1838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1834u;
            // 0x2e1838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1844u;
            goto label_2e1844;
        }
    }
    ctx->pc = 0x2E183Cu;
    // 0x2e183c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2E183Cu;
    {
        const bool branch_taken_0x2e183c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e183c) {
            ctx->pc = 0x2E187Cu;
            goto label_2e187c;
        }
    }
    ctx->pc = 0x2E1844u;
label_2e1844:
    // 0x2e1844: 0xc069364  jal         func_1A4D90
    ctx->pc = 0x2E1844u;
    SET_GPR_U32(ctx, 31, 0x2E184Cu);
    ctx->pc = 0x1A4D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4D90u, 0x2E1844u, 0x2E184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E184Cu;
label_2e184c:
    // 0x2e184c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2E184Cu;
    {
        const bool branch_taken_0x2e184c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e184c) {
            ctx->pc = 0x2E187Cu;
            goto label_2e187c;
        }
    }
    ctx->pc = 0x2E1854u;
label_2e1854:
    // 0x2e1854: 0xc06b138  jal         func_1AC4E0
    ctx->pc = 0x2E1854u;
    SET_GPR_U32(ctx, 31, 0x2E185Cu);
    ctx->pc = 0x1AC4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC4E0u, 0x2E1854u, 0x2E185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E185Cu;
label_2e185c:
    // 0x2e185c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2E185Cu;
    {
        const bool branch_taken_0x2e185c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e185c) {
            ctx->pc = 0x2E187Cu;
            goto label_2e187c;
        }
    }
    ctx->pc = 0x2E1864u;
label_2e1864:
    // 0x2e1864: 0xc068690  jal         func_1A1A40
    ctx->pc = 0x2E1864u;
    SET_GPR_U32(ctx, 31, 0x2E186Cu);
    ctx->pc = 0x1A1A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1A40u, 0x2E1864u, 0x2E186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E186Cu;
label_2e186c:
    // 0x2e186c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E186Cu;
    {
        const bool branch_taken_0x2e186c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e186c) {
            ctx->pc = 0x2E187Cu;
            goto label_2e187c;
        }
    }
    ctx->pc = 0x2E1874u;
label_2e1874:
    // 0x2e1874: 0xc068998  jal         func_1A2660
    ctx->pc = 0x2E1874u;
    SET_GPR_U32(ctx, 31, 0x2E187Cu);
    ctx->pc = 0x1A2660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2660u, 0x2E1874u, 0x2E187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E187Cu;
label_2e187c:
    // 0x2e187c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e187cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1880: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e1880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e1884: 0x844454ec  lh          $a0, 0x54EC($v0)
    ctx->pc = 0x2e1884u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x5C54ECu));
    // 0x2e1888: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e1888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2e188c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e188cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1890: 0xa46454ec  sh          $a0, 0x54EC($v1)
    ctx->pc = 0x2e1890u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C54ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C54ECu, _value); } while (0);
    // 0x2e1894: 0x844254ec  lh          $v0, 0x54EC($v0)
    ctx->pc = 0x2e1894u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x5C54ECu));
    // 0x2e1898: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x2e1898u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2e189c: 0x50200007  beql        $at, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E189Cu;
    {
        const bool branch_taken_0x2e189c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e189c) {
            ctx->pc = 0x2E18A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E189Cu;
            // 0x2e18a0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E18BCu;
            goto label_2e18bc;
        }
    }
    ctx->pc = 0x2E18A4u;
label_2e18a4:
    // 0x2e18a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E18A4u;
    {
        const bool branch_taken_0x2e18a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E18A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18A4u;
        // 0x2e18a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e18a4) {
            ctx->pc = 0x2E18DCu;
            goto label_2e18dc;
        }
    }
    ctx->pc = 0x2E18ACu;
label_2e18ac:
    // 0x2e18ac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2e18acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2e18b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e18b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e18b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2E18B4u;
    {
        const bool branch_taken_0x2e18b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E18B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18B4u;
        // 0x2e18b8: 0xac6054e8  sw          $zero, 0x54E8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 21736), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e18b4) {
            ctx->pc = 0x2E18DCu;
            goto label_2e18dc;
        }
    }
    ctx->pc = 0x2E18BCu;
label_2e18bc:
    // 0x2e18bc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e18bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e18c0: 0xa44354ec  sh          $v1, 0x54EC($v0)
    ctx->pc = 0x2e18c0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C54ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C54ECu, _value); } while (0);
    // 0x2e18c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e18c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e18c8: 0x844354ee  lh          $v1, 0x54EE($v0)
    ctx->pc = 0x2e18c8u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x5C54EEu));
    // 0x2e18cc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e18ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e18d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e18d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2e18d4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2E18D4u;
    {
        const bool branch_taken_0x2e18d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E18D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18D4u;
        // 0x2e18d8: 0xa44354ee  sh          $v1, 0x54EE($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 21742), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e18d4) {
            ctx->pc = 0x2E18A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e18a4;
        }
    }
    ctx->pc = 0x2E18DCu;
label_2e18dc:
    // 0x2e18dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e18dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e18e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e18e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e18e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E18E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E18E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E18E4u;
        // 0x2e18e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E18E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E18ECu;
    // 0x2e18ec: 0x0  nop
    ctx->pc = 0x2e18ecu;
    // NOP
    ctx->pc = 0x2e18f0u;
}
