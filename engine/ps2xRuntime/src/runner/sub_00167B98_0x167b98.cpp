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

// Function: sub_00167B98
// Address: 0x167b98 - 0x167c88
void sub_00167B98_0x167b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167B98_0x167b98");
#endif

    switch (ctx->pc) {
        case 0x167bdcu: goto label_167bdc;
        case 0x167be4u: goto label_167be4;
        case 0x167bf0u: goto label_167bf0;
        case 0x167c04u: goto label_167c04;
        case 0x167c58u: goto label_167c58;
        default: break;
    }

    ctx->pc = 0x167b98u;

    // 0x167b98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x167b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x167b9c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x167b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x167ba0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x167ba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167ba4: 0x24041200  addiu       $a0, $zero, 0x1200
    ctx->pc = 0x167ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x167ba8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x167ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x167bac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x167bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x167bb0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x167bb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167bb4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x167bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x167bb8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x167bb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167bbc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x167bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x167bc0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x167bc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167bc4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x167bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x167bc8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x167bc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167bcc: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x167bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x167bd0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x167bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x167bd4: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x167BD4u;
    SET_GPR_U32(ctx, 31, 0x167BDCu);
    ctx->pc = 0x167BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167BD4u;
    // 0x167bd8: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x167BD4u, 0x167BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167BDCu;
label_167bdc:
    // 0x167bdc: 0xc044f5e  jal         func_113D78
    ctx->pc = 0x167BDCu;
    SET_GPR_U32(ctx, 31, 0x167BE4u);
    ctx->pc = 0x167BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167BDCu;
    // 0x167be0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113D78u, 0x167BDCu, 0x167BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167BE4u;
label_167be4:
    // 0x167be4: 0x24041201  addiu       $a0, $zero, 0x1201
    ctx->pc = 0x167be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4609));
    // 0x167be8: 0xc05a268  jal         func_1689A0
    ctx->pc = 0x167BE8u;
    SET_GPR_U32(ctx, 31, 0x167BF0u);
    ctx->pc = 0x167BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167BE8u;
    // 0x167bec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1689A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1689A0u, 0x167BE8u, 0x167BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167BF0u;
label_167bf0:
    // 0x167bf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x167bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167bf4: 0x12030019  beq         $s0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x167BF4u;
    {
        const bool branch_taken_0x167bf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x167BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167BF4u;
        // 0x167bf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167bf4) {
            ctx->pc = 0x167C5Cu;
            goto label_167c5c;
        }
    }
    ctx->pc = 0x167BFCu;
    // 0x167bfc: 0xc05d270  jal         func_1749C0
    ctx->pc = 0x167BFCu;
    SET_GPR_U32(ctx, 31, 0x167C04u);
    ctx->pc = 0x1749C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749C0u, 0x167BFCu, 0x167C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C04u;
label_167c04:
    // 0x167c04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x167c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167c08: 0x82230002  lb          $v1, 0x2($s1)
    ctx->pc = 0x167c08u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x167c0c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x167C0Cu;
    {
        const bool branch_taken_0x167c0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x167C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167C0Cu;
        // 0x167c10: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167c0c) {
            ctx->pc = 0x167C24u;
            goto label_167c24;
        }
    }
    ctx->pc = 0x167C14u;
    // 0x167c14: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x167C14u;
    {
        const bool branch_taken_0x167c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x167C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167C14u;
        // 0x167c18: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167c14) {
            ctx->pc = 0x167C24u;
            goto label_167c24;
        }
    }
    ctx->pc = 0x167C1Cu;
    // 0x167c1c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x167C1Cu;
    {
        const bool branch_taken_0x167c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167c1c) {
            ctx->pc = 0x167C50u;
            goto label_167c50;
        }
    }
    ctx->pc = 0x167C24u;
label_167c24:
    // 0x167c24: 0xa2240002  sb          $a0, 0x2($s1)
    ctx->pc = 0x167c24u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x167c28: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x167c28u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167c2c: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x167c2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x167c30: 0xae330008  sw          $s3, 0x8($s1)
    ctx->pc = 0x167c30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 19));
    // 0x167c34: 0x8a420003  lwl         $v0, 0x3($s2)
    ctx->pc = 0x167c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x167c38: 0x9a420000  lwr         $v0, 0x0($s2)
    ctx->pc = 0x167c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x167c3c: 0xaa220017  swl         $v0, 0x17($s1)
    ctx->pc = 0x167c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x167c40: 0xba220014  swr         $v0, 0x14($s1)
    ctx->pc = 0x167c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x167c44: 0xae35000c  sw          $s5, 0xC($s1)
    ctx->pc = 0x167c44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 21));
    // 0x167c48: 0xae360010  sw          $s6, 0x10($s1)
    ctx->pc = 0x167c48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 22));
    // 0x167c4c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x167c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_167c50:
    // 0x167c50: 0xc05d28e  jal         func_174A38
    ctx->pc = 0x167C50u;
    SET_GPR_U32(ctx, 31, 0x167C58u);
    ctx->pc = 0x174A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174A38u, 0x167C50u, 0x167C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167C58u;
label_167c58:
    // 0x167c58: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x167c58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_167c5c:
    // 0x167c5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167c5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167c60: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167c60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x167c64: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x167c64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167c68: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x167c68u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167c6c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x167c6cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x167c70: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x167c70u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x167c74: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x167c74u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x167c78: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x167c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x167c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x167C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167C7Cu;
        // 0x167c80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167C84u;
    // 0x167c84: 0x0  nop
    ctx->pc = 0x167c84u;
    // NOP
    ctx->pc = 0x167c88u;
}
