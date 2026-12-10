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

// Function: sub_002B65D0
// Address: 0x2b65d0 - 0x2b6720
void sub_002B65D0_0x2b65d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B65D0_0x2b65d0");
#endif

    switch (ctx->pc) {
        case 0x2b6608u: goto label_2b6608;
        case 0x2b6618u: goto label_2b6618;
        case 0x2b6624u: goto label_2b6624;
        case 0x2b6630u: goto label_2b6630;
        case 0x2b663cu: goto label_2b663c;
        case 0x2b6648u: goto label_2b6648;
        case 0x2b6654u: goto label_2b6654;
        case 0x2b666cu: goto label_2b666c;
        case 0x2b667cu: goto label_2b667c;
        case 0x2b6684u: goto label_2b6684;
        case 0x2b6690u: goto label_2b6690;
        case 0x2b6698u: goto label_2b6698;
        case 0x2b66a4u: goto label_2b66a4;
        case 0x2b66acu: goto label_2b66ac;
        case 0x2b66bcu: goto label_2b66bc;
        case 0x2b66c4u: goto label_2b66c4;
        case 0x2b66d0u: goto label_2b66d0;
        case 0x2b66d8u: goto label_2b66d8;
        case 0x2b66e8u: goto label_2b66e8;
        case 0x2b66f0u: goto label_2b66f0;
        case 0x2b66fcu: goto label_2b66fc;
        case 0x2b6704u: goto label_2b6704;
        default: break;
    }

    ctx->pc = 0x2b65d0u;

    // 0x2b65d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b65d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b65d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b65d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b65d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b65d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b65dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b65dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b65e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b65e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b65e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b65e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b65e8: 0xa0800014  sb          $zero, 0x14($a0)
    ctx->pc = 0x2b65e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b65ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b65ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b65f0: 0xa080001f  sb          $zero, 0x1F($a0)
    ctx->pc = 0x2b65f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b65f4: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x2b65f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x2b65f8: 0xa082002a  sb          $v0, 0x2A($a0)
    ctx->pc = 0x2b65f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 42), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b65fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b65fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6600: 0xc0add48  jal         func_2B7520
    ctx->pc = 0x2B6600u;
    SET_GPR_U32(ctx, 31, 0x2B6608u);
    ctx->pc = 0x2B6604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6600u;
    // 0x2b6604: 0xa3a2003f  sb          $v0, 0x3F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7520u, 0x2B6600u, 0x2B6608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6608u;
label_2b6608:
    // 0x2b6608: 0x8202000b  lb          $v0, 0xB($s0)
    ctx->pc = 0x2b6608u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x2b660c: 0x5c40001d  bgtzl       $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2B660Cu;
    {
        const bool branch_taken_0x2b660c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2b660c) {
            ctx->pc = 0x2B6610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B660Cu;
            // 0x2b6610: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B6684u;
            goto label_2b6684;
        }
    }
    ctx->pc = 0x2B6614u;
    // 0x2b6614: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x2b6614u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_2b6618:
    // 0x2b6618: 0x5c40001f  bgtzl       $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2B6618u;
    {
        const bool branch_taken_0x2b6618 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2b6618) {
            ctx->pc = 0x2B661Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6618u;
            // 0x2b661c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B6698u;
            goto label_2b6698;
        }
    }
    ctx->pc = 0x2B6620u;
    // 0x2b6620: 0x8202000d  lb          $v0, 0xD($s0)
    ctx->pc = 0x2b6620u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_2b6624:
    // 0x2b6624: 0x5c400021  bgtzl       $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2B6624u;
    {
        const bool branch_taken_0x2b6624 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2b6624) {
            ctx->pc = 0x2B6628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6624u;
            // 0x2b6628: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B66ACu;
            goto label_2b66ac;
        }
    }
    ctx->pc = 0x2B662Cu;
    // 0x2b662c: 0x8202000e  lb          $v0, 0xE($s0)
    ctx->pc = 0x2b662cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
label_2b6630:
    // 0x2b6630: 0x5c400024  bgtzl       $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2B6630u;
    {
        const bool branch_taken_0x2b6630 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2b6630) {
            ctx->pc = 0x2B6634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6630u;
            // 0x2b6634: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B66C4u;
            goto label_2b66c4;
        }
    }
    ctx->pc = 0x2B6638u;
    // 0x2b6638: 0x8202000f  lb          $v0, 0xF($s0)
    ctx->pc = 0x2b6638u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
label_2b663c:
    // 0x2b663c: 0x5c400026  bgtzl       $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2B663Cu;
    {
        const bool branch_taken_0x2b663c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2b663c) {
            ctx->pc = 0x2B6640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B663Cu;
            // 0x2b6640: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B66D8u;
            goto label_2b66d8;
        }
    }
    ctx->pc = 0x2B6644u;
    // 0x2b6644: 0x82020010  lb          $v0, 0x10($s0)
    ctx->pc = 0x2b6644u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_2b6648:
    // 0x2b6648: 0x5c400029  bgtzl       $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2B6648u;
    {
        const bool branch_taken_0x2b6648 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2b6648) {
            ctx->pc = 0x2B664Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6648u;
            // 0x2b664c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B66F0u;
            goto label_2b66f0;
        }
    }
    ctx->pc = 0x2B6650u;
    // 0x2b6650: 0x82020011  lb          $v0, 0x11($s0)
    ctx->pc = 0x2b6650u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
label_2b6654:
    // 0x2b6654: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B6654u;
    {
        const bool branch_taken_0x2b6654 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2b6654) {
            ctx->pc = 0x2B666Cu;
            goto label_2b666c;
        }
    }
    ctx->pc = 0x2B665Cu;
    // 0x2b665c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b665cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6660: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x2b6660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x2b6664: 0xc0ada3c  jal         func_2B68F0
    ctx->pc = 0x2B6664u;
    SET_GPR_U32(ctx, 31, 0x2B666Cu);
    ctx->pc = 0x2B6668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6664u;
    // 0x2b6668: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B68F0u, 0x2B6664u, 0x2B666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B666Cu;
label_2b666c:
    // 0x2b666c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b666cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6670: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b6670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6674: 0xc0ad9c8  jal         func_2B6720
    ctx->pc = 0x2B6674u;
    SET_GPR_U32(ctx, 31, 0x2B667Cu);
    ctx->pc = 0x2B6678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6674u;
    // 0x2b6678: 0x27a5003f  addiu       $a1, $sp, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6720u, 0x2B6674u, 0x2B667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B667Cu;
label_2b667c:
    // 0x2b667c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2B667Cu;
    {
        const bool branch_taken_0x2b667c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B667Cu;
        // 0x2b6680: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b667c) {
            ctx->pc = 0x2B6704u;
            goto label_2b6704;
        }
    }
    ctx->pc = 0x2B6684u;
label_2b6684:
    // 0x2b6684: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x2b6684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x2b6688: 0xc0adcd4  jal         func_2B7350
    ctx->pc = 0x2B6688u;
    SET_GPR_U32(ctx, 31, 0x2B6690u);
    ctx->pc = 0x2B668Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6688u;
    // 0x2b668c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7350u, 0x2B6688u, 0x2B6690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6690u;
label_2b6690:
    // 0x2b6690: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2B6690u;
    {
        const bool branch_taken_0x2b6690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6690u;
        // 0x2b6694: 0x8202000c  lb          $v0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6690) {
            ctx->pc = 0x2B6618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6618;
        }
    }
    ctx->pc = 0x2B6698u;
label_2b6698:
    // 0x2b6698: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x2b6698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x2b669c: 0xc0adc88  jal         func_2B7220
    ctx->pc = 0x2B669Cu;
    SET_GPR_U32(ctx, 31, 0x2B66A4u);
    ctx->pc = 0x2B66A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B669Cu;
    // 0x2b66a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7220u, 0x2B669Cu, 0x2B66A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B66A4u;
label_2b66a4:
    // 0x2b66a4: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2B66A4u;
    {
        const bool branch_taken_0x2b66a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B66A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B66A4u;
        // 0x2b66a8: 0x8202000d  lb          $v0, 0xD($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b66a4) {
            ctx->pc = 0x2B6624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6624;
        }
    }
    ctx->pc = 0x2B66ACu;
label_2b66ac:
    // 0x2b66ac: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x2b66acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x2b66b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b66b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b66b4: 0xc0adbc8  jal         func_2B6F20
    ctx->pc = 0x2B66B4u;
    SET_GPR_U32(ctx, 31, 0x2B66BCu);
    ctx->pc = 0x2B66B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B66B4u;
    // 0x2b66b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6F20u, 0x2B66B4u, 0x2B66BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B66BCu;
label_2b66bc:
    // 0x2b66bc: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2B66BCu;
    {
        const bool branch_taken_0x2b66bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B66C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B66BCu;
        // 0x2b66c0: 0x8202000e  lb          $v0, 0xE($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b66bc) {
            ctx->pc = 0x2B6630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6630;
        }
    }
    ctx->pc = 0x2B66C4u;
label_2b66c4:
    // 0x2b66c4: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x2b66c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x2b66c8: 0xc0adb7c  jal         func_2B6DF0
    ctx->pc = 0x2B66C8u;
    SET_GPR_U32(ctx, 31, 0x2B66D0u);
    ctx->pc = 0x2B66CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B66C8u;
    // 0x2b66cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6DF0u, 0x2B66C8u, 0x2B66D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B66D0u;
label_2b66d0:
    // 0x2b66d0: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x2B66D0u;
    {
        const bool branch_taken_0x2b66d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B66D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B66D0u;
        // 0x2b66d4: 0x8202000f  lb          $v0, 0xF($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b66d0) {
            ctx->pc = 0x2B663Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b663c;
        }
    }
    ctx->pc = 0x2B66D8u;
label_2b66d8:
    // 0x2b66d8: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x2b66d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x2b66dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b66dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b66e0: 0xc0adafc  jal         func_2B6BF0
    ctx->pc = 0x2B66E0u;
    SET_GPR_U32(ctx, 31, 0x2B66E8u);
    ctx->pc = 0x2B66E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B66E0u;
    // 0x2b66e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6BF0u, 0x2B66E0u, 0x2B66E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B66E8u;
label_2b66e8:
    // 0x2b66e8: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x2B66E8u;
    {
        const bool branch_taken_0x2b66e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B66ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B66E8u;
        // 0x2b66ec: 0x82020010  lb          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b66e8) {
            ctx->pc = 0x2B6648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6648;
        }
    }
    ctx->pc = 0x2B66F0u;
label_2b66f0:
    // 0x2b66f0: 0x27a5003f  addiu       $a1, $sp, 0x3F
    ctx->pc = 0x2b66f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 63));
    // 0x2b66f4: 0xc0adab0  jal         func_2B6AC0
    ctx->pc = 0x2B66F4u;
    SET_GPR_U32(ctx, 31, 0x2B66FCu);
    ctx->pc = 0x2B66F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B66F4u;
    // 0x2b66f8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6AC0u, 0x2B66F4u, 0x2B66FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B66FCu;
label_2b66fc:
    // 0x2b66fc: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2B66FCu;
    {
        const bool branch_taken_0x2b66fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B66FCu;
        // 0x2b6700: 0x82020011  lb          $v0, 0x11($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b66fc) {
            ctx->pc = 0x2B6654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6654;
        }
    }
    ctx->pc = 0x2B6704u;
label_2b6704:
    // 0x2b6704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b6704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b6708: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b6708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b670c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B670Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B670Cu;
        // 0x2b6710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B670Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6714u;
    // 0x2b6714: 0x0  nop
    ctx->pc = 0x2b6714u;
    // NOP
    // 0x2b6718: 0x0  nop
    ctx->pc = 0x2b6718u;
    // NOP
    // 0x2b671c: 0x0  nop
    ctx->pc = 0x2b671cu;
    // NOP
    ctx->pc = 0x2b6720u;
}
