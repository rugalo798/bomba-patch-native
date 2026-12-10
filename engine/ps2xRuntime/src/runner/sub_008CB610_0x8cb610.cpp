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

// Function: sub_008CB610
// Address: 0x8cb610 - 0x8cb850
void sub_008CB610_0x8cb610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CB610_0x8cb610");
#endif

    switch (ctx->pc) {
        case 0x8cb67cu: goto label_8cb67c;
        case 0x8cb688u: goto label_8cb688;
        case 0x8cb690u: goto label_8cb690;
        case 0x8cb6ccu: goto label_8cb6cc;
        case 0x8cb708u: goto label_8cb708;
        case 0x8cb710u: goto label_8cb710;
        case 0x8cb71cu: goto label_8cb71c;
        case 0x8cb734u: goto label_8cb734;
        case 0x8cb770u: goto label_8cb770;
        case 0x8cb778u: goto label_8cb778;
        case 0x8cb780u: goto label_8cb780;
        case 0x8cb788u: goto label_8cb788;
        case 0x8cb790u: goto label_8cb790;
        case 0x8cb798u: goto label_8cb798;
        case 0x8cb7a4u: goto label_8cb7a4;
        case 0x8cb7acu: goto label_8cb7ac;
        case 0x8cb7dcu: goto label_8cb7dc;
        case 0x8cb7ecu: goto label_8cb7ec;
        case 0x8cb7f4u: goto label_8cb7f4;
        case 0x8cb804u: goto label_8cb804;
        case 0x8cb80cu: goto label_8cb80c;
        case 0x8cb81cu: goto label_8cb81c;
        case 0x8cb830u: goto label_8cb830;
        default: break;
    }

    ctx->pc = 0x8cb610u;

    // 0x8cb610: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8cb610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8cb614: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb618: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8cb618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x8cb61c: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x8cb61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x8cb620: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8cb620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8cb624: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cb624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cb628: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cb628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cb62c: 0x8c44f460  lw          $a0, -0xBA0($v0)
    ctx->pc = 0x8cb62cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8CF460u));
    // 0x8cb630: 0x10830059  beq         $a0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x8CB630u;
    {
        const bool branch_taken_0x8cb630 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x8CB634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB630u;
        // 0x8cb634: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb630) {
            ctx->pc = 0x8CB798u;
            goto label_8cb798;
        }
    }
    ctx->pc = 0x8CB638u;
    // 0x8cb638: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x8cb638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8cb63c: 0x5082004e  beql        $a0, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x8CB63Cu;
    {
        const bool branch_taken_0x8cb63c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cb63c) {
            ctx->pc = 0x8CB640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB63Cu;
            // 0x8cb640: 0x3c028402  lui         $v0, 0x8402 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB778u;
            goto label_8cb778;
        }
    }
    ctx->pc = 0x8CB644u;
    // 0x8cb644: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x8cb644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x8cb648: 0x10820031  beq         $a0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x8CB648u;
    {
        const bool branch_taken_0x8cb648 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cb648) {
            ctx->pc = 0x8CB710u;
            goto label_8cb710;
        }
    }
    ctx->pc = 0x8CB650u;
    // 0x8cb650: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cb650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb654: 0x1082002e  beq         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x8CB654u;
    {
        const bool branch_taken_0x8cb654 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cb654) {
            ctx->pc = 0x8CB710u;
            goto label_8cb710;
        }
    }
    ctx->pc = 0x8CB65Cu;
    // 0x8cb65c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x8cb65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x8cb660: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CB660u;
    {
        const bool branch_taken_0x8cb660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cb660) {
            ctx->pc = 0x8CB67Cu;
            goto label_8cb67c;
        }
    }
    ctx->pc = 0x8CB668u;
    // 0x8cb668: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cb668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb66c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB66Cu;
    {
        const bool branch_taken_0x8cb66c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cb66c) {
            ctx->pc = 0x8CB67Cu;
            goto label_8cb67c;
        }
    }
    ctx->pc = 0x8CB674u;
    // 0x8cb674: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x8CB674u;
    {
        const bool branch_taken_0x8cb674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB674u;
        // 0x8cb678: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb674) {
            ctx->pc = 0x8CB7FCu;
            goto label_8cb7fc;
        }
    }
    ctx->pc = 0x8CB67Cu;
label_8cb67c:
    // 0x8cb67c: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x8cb67cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x8cb680: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CB680u;
    SET_GPR_U32(ctx, 31, 0x8CB688u);
    ctx->pc = 0x8CB684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB680u;
    // 0x8cb684: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CB680u, 0x8CB688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB688u;
label_8cb688:
    // 0x8cb688: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CB688u;
    SET_GPR_U32(ctx, 31, 0x8CB690u);
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CB688u, 0x8CB690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB690u;
label_8cb690:
    // 0x8cb690: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cb690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cb694: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CB694u;
    {
        const bool branch_taken_0x8cb694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb694) {
            ctx->pc = 0x8CB698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB694u;
            // 0x8cb698: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB6B0u;
            goto label_8cb6b0;
        }
    }
    ctx->pc = 0x8CB69Cu;
    // 0x8cb69c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cb69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb6a0: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB6A0u;
    {
        const bool branch_taken_0x8cb6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb6a0) {
            ctx->pc = 0x8CB6A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB6A0u;
            // 0x8cb6a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB6B0u;
            goto label_8cb6b0;
        }
    }
    ctx->pc = 0x8CB6A8u;
    // 0x8cb6a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb6ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cb6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cb6b0:
    // 0x8cb6b0: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x8cb6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8cb6b4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb6b8: 0x8c43ec20  lw          $v1, -0x13E0($v0)
    ctx->pc = 0x8cb6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8CEC20u));
    // 0x8cb6bc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb6c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x8cb6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8cb6c4: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CB6C4u;
    SET_GPR_U32(ctx, 31, 0x8CB6CCu);
    ctx->pc = 0x8CB6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB6C4u;
    // 0x8cb6c8: 0xac43ec20  sw          $v1, -0x13E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962208), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CB6C4u, 0x8CB6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB6CCu;
label_8cb6cc:
    // 0x8cb6cc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cb6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cb6d0: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CB6D0u;
    {
        const bool branch_taken_0x8cb6d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb6d0) {
            ctx->pc = 0x8CB6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB6D0u;
            // 0x8cb6d4: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB6ECu;
            goto label_8cb6ec;
        }
    }
    ctx->pc = 0x8CB6D8u;
    // 0x8cb6d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cb6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb6dc: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB6DCu;
    {
        const bool branch_taken_0x8cb6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb6dc) {
            ctx->pc = 0x8CB6E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB6DCu;
            // 0x8cb6e0: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB6ECu;
            goto label_8cb6ec;
        }
    }
    ctx->pc = 0x8CB6E4u;
    // 0x8cb6e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb6e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cb6ec:
    // 0x8cb6ec: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb6f0: 0x8c42ec20  lw          $v0, -0x13E0($v0)
    ctx->pc = 0x8cb6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CEC20u));
    // 0x8cb6f4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x8cb6f4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x8cb6f8: 0x2010  mfhi        $a0
    ctx->pc = 0x8cb6f8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x8cb6fc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb700: 0xc233744  jal         func_8CDD10
    ctx->pc = 0x8CB700u;
    SET_GPR_U32(ctx, 31, 0x8CB708u);
    ctx->pc = 0x8CB704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB700u;
    // 0x8cb704: 0xac44ec20  sw          $a0, -0x13E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962208), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD10u, 0x8CB700u, 0x8CB708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB708u;
label_8cb708:
    // 0x8cb708: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x8CB708u;
    {
        const bool branch_taken_0x8cb708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb708) {
            ctx->pc = 0x8CB7F8u;
            goto label_8cb7f8;
        }
    }
    ctx->pc = 0x8CB710u;
label_8cb710:
    // 0x8cb710: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x8cb710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x8cb714: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CB714u;
    SET_GPR_U32(ctx, 31, 0x8CB71Cu);
    ctx->pc = 0x8CB718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB714u;
    // 0x8cb718: 0x3444f802  ori         $a0, $v0, 0xF802 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63490);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CB714u, 0x8CB71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB71Cu;
label_8cb71c:
    // 0x8cb71c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cb71cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cb720: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb724: 0x8c63ec20  lw          $v1, -0x13E0($v1)
    ctx->pc = 0x8cb724u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8CEC20u));
    // 0x8cb728: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x8cb728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8cb72c: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CB72Cu;
    SET_GPR_U32(ctx, 31, 0x8CB734u);
    ctx->pc = 0x8CB730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB72Cu;
    // 0x8cb730: 0xac43ec20  sw          $v1, -0x13E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962208), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CB72Cu, 0x8CB734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB734u;
label_8cb734:
    // 0x8cb734: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cb734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cb738: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CB738u;
    {
        const bool branch_taken_0x8cb738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb738) {
            ctx->pc = 0x8CB73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB738u;
            // 0x8cb73c: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB754u;
            goto label_8cb754;
        }
    }
    ctx->pc = 0x8CB740u;
    // 0x8cb740: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cb740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb744: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB744u;
    {
        const bool branch_taken_0x8cb744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb744) {
            ctx->pc = 0x8CB748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB744u;
            // 0x8cb748: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB754u;
            goto label_8cb754;
        }
    }
    ctx->pc = 0x8CB74Cu;
    // 0x8cb74c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb750: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cb754:
    // 0x8cb754: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb758: 0x8c42ec20  lw          $v0, -0x13E0($v0)
    ctx->pc = 0x8cb758u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CEC20u));
    // 0x8cb75c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x8cb75cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x8cb760: 0x2010  mfhi        $a0
    ctx->pc = 0x8cb760u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x8cb764: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb768: 0xc233744  jal         func_8CDD10
    ctx->pc = 0x8CB768u;
    SET_GPR_U32(ctx, 31, 0x8CB770u);
    ctx->pc = 0x8CB76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB768u;
    // 0x8cb76c: 0xac44ec20  sw          $a0, -0x13E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962208), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD10u, 0x8CB768u, 0x8CB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB770u;
label_8cb770:
    // 0x8cb770: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x8CB770u;
    {
        const bool branch_taken_0x8cb770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb770) {
            ctx->pc = 0x8CB7F8u;
            goto label_8cb7f8;
        }
    }
    ctx->pc = 0x8CB778u;
label_8cb778:
    // 0x8cb778: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CB778u;
    SET_GPR_U32(ctx, 31, 0x8CB780u);
    ctx->pc = 0x8CB77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB778u;
    // 0x8cb77c: 0x34448400  ori         $a0, $v0, 0x8400 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CB778u, 0x8CB780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB780u;
label_8cb780:
    // 0x8cb780: 0xc23374c  jal         func_8CDD30
    ctx->pc = 0x8CB780u;
    SET_GPR_U32(ctx, 31, 0x8CB788u);
    ctx->pc = 0x8CB784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB780u;
    // 0x8cb784: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD30u, 0x8CB780u, 0x8CB788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB788u;
label_8cb788:
    // 0x8cb788: 0xc2337ac  jal         func_8CDEB0
    ctx->pc = 0x8CB788u;
    SET_GPR_U32(ctx, 31, 0x8CB790u);
    ctx->pc = 0x8CDEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDEB0u, 0x8CB788u, 0x8CB790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB790u;
label_8cb790:
    // 0x8cb790: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x8CB790u;
    {
        const bool branch_taken_0x8cb790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB790u;
        // 0x8cb794: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb790) {
            ctx->pc = 0x8CB7F8u;
            goto label_8cb7f8;
        }
    }
    ctx->pc = 0x8CB798u;
label_8cb798:
    // 0x8cb798: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x8cb798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x8cb79c: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x8CB79Cu;
    SET_GPR_U32(ctx, 31, 0x8CB7A4u);
    ctx->pc = 0x8CB7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB79Cu;
    // 0x8cb7a0: 0x34448401  ori         $a0, $v0, 0x8401 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x8CB79Cu, 0x8CB7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB7A4u;
label_8cb7a4:
    // 0x8cb7a4: 0xc0ae84c  jal         func_2BA130
    ctx->pc = 0x8CB7A4u;
    SET_GPR_U32(ctx, 31, 0x8CB7ACu);
    ctx->pc = 0x8CB7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB7A4u;
    // 0x8cb7a8: 0x8f90a678  lw          $s0, -0x5988($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA130u, 0x8CB7A4u, 0x8CB7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB7ACu;
label_8cb7ac:
    // 0x8cb7ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8cb7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cb7b0: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CB7B0u;
    {
        const bool branch_taken_0x8cb7b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb7b0) {
            ctx->pc = 0x8CB7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB7B0u;
            // 0x8cb7b4: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB7CCu;
            goto label_8cb7cc;
        }
    }
    ctx->pc = 0x8CB7B8u;
    // 0x8cb7b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cb7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cb7bc: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB7BCu;
    {
        const bool branch_taken_0x8cb7bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cb7bc) {
            ctx->pc = 0x8CB7C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB7BCu;
            // 0x8cb7c0: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB7CCu;
            goto label_8cb7cc;
        }
    }
    ctx->pc = 0x8CB7C4u;
    // 0x8cb7c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cb7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cb7c8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x8cb7c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cb7cc:
    // 0x8cb7cc: 0x11102a  slt         $v0, $zero, $s1
    ctx->pc = 0x8cb7ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x8cb7d0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x8CB7D0u;
    {
        const bool branch_taken_0x8cb7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CB7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB7D0u;
        // 0x8cb7d4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb7d0) {
            ctx->pc = 0x8CB804u;
            goto label_8cb804;
        }
    }
    ctx->pc = 0x8CB7D8u;
    // 0x8cb7d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8cb7d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8cb7dc:
    // 0x8cb7dc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cb7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cb7e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x8cb7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cb7e4: 0xc23374c  jal         func_8CDD30
    ctx->pc = 0x8CB7E4u;
    SET_GPR_U32(ctx, 31, 0x8CB7ECu);
    ctx->pc = 0x8CB7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB7E4u;
    // 0x8cb7e8: 0xac52ec20  sw          $s2, -0x13E0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962208), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CDD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDD30u, 0x8CB7E4u, 0x8CB7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB7ECu;
label_8cb7ec:
    // 0x8cb7ec: 0xc2337ac  jal         func_8CDEB0
    ctx->pc = 0x8CB7ECu;
    SET_GPR_U32(ctx, 31, 0x8CB7F4u);
    ctx->pc = 0x8CDEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CDEB0u, 0x8CB7ECu, 0x8CB7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB7F4u;
label_8cb7f4:
    // 0x8cb7f4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x8cb7f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8cb7f8:
    // 0x8cb7f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x8cb7f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cb7fc:
    // 0x8cb7fc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x8CB7FCu;
    {
        const bool branch_taken_0x8cb7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB7FCu;
        // 0x8cb800: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb7fc) {
            ctx->pc = 0x8CB830u;
            goto label_8cb830;
        }
    }
    ctx->pc = 0x8CB804u;
label_8cb804:
    // 0x8cb804: 0xc233050  jal         func_8CC140
    ctx->pc = 0x8CB804u;
    SET_GPR_U32(ctx, 31, 0x8CB80Cu);
    ctx->pc = 0x8CB808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CB804u;
    // 0x8cb808: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CC140u, 0x8CB804u, 0x8CB80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CB80Cu;
label_8cb80c:
    // 0x8cb80c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CB80Cu;
    {
        const bool branch_taken_0x8cb80c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x8cb80c) {
            ctx->pc = 0x8CB810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CB80Cu;
            // 0x8cb810: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CB81Cu;
            goto label_8cb81c;
        }
    }
    ctx->pc = 0x8CB814u;
    // 0x8cb814: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x8CB814u;
    {
        const bool branch_taken_0x8cb814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cb814) {
            ctx->pc = 0x8CB7DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb7dc;
        }
    }
    ctx->pc = 0x8CB81Cu;
label_8cb81c:
    // 0x8cb81c: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x8cb81cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x8cb820: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x8CB820u;
    {
        const bool branch_taken_0x8cb820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cb820) {
            ctx->pc = 0x8CB804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb804;
        }
    }
    ctx->pc = 0x8CB828u;
    // 0x8cb828: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x8CB828u;
    {
        const bool branch_taken_0x8cb828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CB82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB828u;
        // 0x8cb82c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cb828) {
            ctx->pc = 0x8CB7DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cb7dc;
        }
    }
    ctx->pc = 0x8CB830u;
label_8cb830:
    // 0x8cb830: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8cb830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cb834: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cb834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cb838: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cb838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cb83c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CB83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CB840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CB83Cu;
        // 0x8cb840: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CB83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CB844u;
    // 0x8cb844: 0x0  nop
    ctx->pc = 0x8cb844u;
    // NOP
    // 0x8cb848: 0x0  nop
    ctx->pc = 0x8cb848u;
    // NOP
    // 0x8cb84c: 0x0  nop
    ctx->pc = 0x8cb84cu;
    // NOP
    ctx->pc = 0x8cb850u;
}
