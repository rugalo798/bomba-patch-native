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

// Function: sub_00304750
// Address: 0x304750 - 0x304850
void sub_00304750_0x304750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00304750_0x304750");
#endif

    switch (ctx->pc) {
        case 0x304774u: goto label_304774;
        case 0x304794u: goto label_304794;
        case 0x3047a4u: goto label_3047a4;
        case 0x3047b4u: goto label_3047b4;
        case 0x3047c4u: goto label_3047c4;
        case 0x3047d4u: goto label_3047d4;
        case 0x3047dcu: goto label_3047dc;
        case 0x3047ecu: goto label_3047ec;
        case 0x3047f4u: goto label_3047f4;
        case 0x304800u: goto label_304800;
        case 0x304808u: goto label_304808;
        case 0x304814u: goto label_304814;
        case 0x30482cu: goto label_30482c;
        default: break;
    }

    ctx->pc = 0x304750u;

    // 0x304750: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x304750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x304754: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x304754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x304758: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x304758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x30475c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30475cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x304760: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x304760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x304764: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x304764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x304768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30476c: 0xc0ce4a8  jal         func_3392A0
    ctx->pc = 0x30476Cu;
    SET_GPR_U32(ctx, 31, 0x304774u);
    ctx->pc = 0x304770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30476Cu;
    // 0x304770: 0x26240038  addiu       $a0, $s1, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3392A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3392A0u, 0x30476Cu, 0x304774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304774u;
label_304774:
    // 0x304774: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x304774u;
    {
        const bool branch_taken_0x304774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x304774) {
            ctx->pc = 0x3047D4u;
            goto label_3047d4;
        }
    }
    ctx->pc = 0x30477Cu;
    // 0x30477c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x30477cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x304780: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x304780u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x304784: 0x8fa5003c  lw          $a1, 0x3C($sp)
    ctx->pc = 0x304784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x304788: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x304788u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x30478c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x30478Cu;
    SET_GPR_U32(ctx, 31, 0x304794u);
    ctx->pc = 0x304790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30478Cu;
    // 0x304790: 0x24e72628  addiu       $a3, $a3, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x30478Cu, 0x304794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304794u;
label_304794:
    // 0x304794: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x304794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304798: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x304798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30479c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x30479Cu;
    SET_GPR_U32(ctx, 31, 0x3047A4u);
    ctx->pc = 0x3047A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30479Cu;
    // 0x3047a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x30479Cu, 0x3047A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3047A4u;
label_3047a4:
    // 0x3047a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3047a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3047a8: 0x26250038  addiu       $a1, $s1, 0x38
    ctx->pc = 0x3047a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
    // 0x3047ac: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x3047ACu;
    SET_GPR_U32(ctx, 31, 0x3047B4u);
    ctx->pc = 0x3047B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3047ACu;
    // 0x3047b0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x3047ACu, 0x3047B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3047B4u;
label_3047b4:
    // 0x3047b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3047b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3047b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3047b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3047bc: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x3047BCu;
    SET_GPR_U32(ctx, 31, 0x3047C4u);
    ctx->pc = 0x3047C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3047BCu;
    // 0x3047c0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x3047BCu, 0x3047C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3047C4u;
label_3047c4:
    // 0x3047c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3047c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3047c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3047c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3047cc: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x3047CCu;
    SET_GPR_U32(ctx, 31, 0x3047D4u);
    ctx->pc = 0x3047D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3047CCu;
    // 0x3047d0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x3047CCu, 0x3047D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3047D4u;
label_3047d4:
    // 0x3047d4: 0xc0bce0c  jal         func_2F3830
    ctx->pc = 0x3047D4u;
    SET_GPR_U32(ctx, 31, 0x3047DCu);
    ctx->pc = 0x2F3830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3830u, 0x3047D4u, 0x3047DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3047DCu;
label_3047dc:
    // 0x3047dc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3047DCu;
    {
        const bool branch_taken_0x3047dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3047dc) {
            ctx->pc = 0x3047E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3047DCu;
            // 0x3047e0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3047ECu;
            goto label_3047ec;
        }
    }
    ctx->pc = 0x3047E4u;
    // 0x3047e4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3047E4u;
    {
        const bool branch_taken_0x3047e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3047E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3047E4u;
        // 0x3047e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3047e4) {
            ctx->pc = 0x304830u;
            goto label_304830;
        }
    }
    ctx->pc = 0x3047ECu;
label_3047ec:
    // 0x3047ec: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x3047ECu;
    SET_GPR_U32(ctx, 31, 0x3047F4u);
    ctx->pc = 0x3047F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3047ECu;
    // 0x3047f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x3047ECu, 0x3047F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3047F4u;
label_3047f4:
    // 0x3047f4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x3047f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3047f8: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x3047F8u;
    SET_GPR_U32(ctx, 31, 0x304800u);
    ctx->pc = 0x3047FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3047F8u;
    // 0x3047fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x3047F8u, 0x304800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304800u;
label_304800:
    // 0x304800: 0xc0c96c8  jal         func_325B20
    ctx->pc = 0x304800u;
    SET_GPR_U32(ctx, 31, 0x304808u);
    ctx->pc = 0x304804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304800u;
    // 0x304804: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325B20u, 0x304800u, 0x304808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304808u;
label_304808:
    // 0x304808: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x304808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x30480c: 0xc0c70d4  jal         func_31C350
    ctx->pc = 0x30480Cu;
    SET_GPR_U32(ctx, 31, 0x304814u);
    ctx->pc = 0x304810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30480Cu;
    // 0x304810: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C350u, 0x30480Cu, 0x304814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304814u;
label_304814:
    // 0x304814: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x304814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x304818: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x304818u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x30481c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30481cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x304820: 0x24a54850  addiu       $a1, $a1, 0x4850
    ctx->pc = 0x304820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18512));
    // 0x304824: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x304824u;
    SET_GPR_U32(ctx, 31, 0x30482Cu);
    ctx->pc = 0x304828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304824u;
    // 0x304828: 0x24c62628  addiu       $a2, $a2, 0x2628 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x304824u, 0x30482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30482Cu;
label_30482c:
    // 0x30482c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30482cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_304830:
    // 0x304830: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x304830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x304834: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x304834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x304838: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x304838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30483c: 0x3e00008  jr          $ra
    ctx->pc = 0x30483Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30483Cu;
        // 0x304840: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30483Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304844u;
    // 0x304844: 0x0  nop
    ctx->pc = 0x304844u;
    // NOP
    // 0x304848: 0x0  nop
    ctx->pc = 0x304848u;
    // NOP
    // 0x30484c: 0x0  nop
    ctx->pc = 0x30484cu;
    // NOP
    ctx->pc = 0x304850u;
}
