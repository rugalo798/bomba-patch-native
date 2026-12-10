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

// Function: sub_00111990
// Address: 0x111990 - 0x111aa8
void sub_00111990_0x111990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111990_0x111990");
#endif

    switch (ctx->pc) {
        case 0x1119e8u: goto label_1119e8;
        case 0x111a34u: goto label_111a34;
        case 0x111a54u: goto label_111a54;
        case 0x111a78u: goto label_111a78;
        case 0x111a80u: goto label_111a80;
        default: break;
    }

    ctx->pc = 0x111990u;

    // 0x111990: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x111990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x111994: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x111994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x111998: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x111998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x11199c: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x11199cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x1119a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1119a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1119a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1119a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1119a8: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x1119a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1119ac: 0x72442018  mult1       $a0, $s2, $a0
    ctx->pc = 0x1119acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1119b0: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x1119b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1119b4: 0xffb30130  sd          $s3, 0x130($sp)
    ctx->pc = 0x1119b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 19));
    // 0x1119b8: 0x3c13003d  lui         $s3, 0x3D
    ctx->pc = 0x1119b8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)61 << 16));
    // 0x1119bc: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x1119bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x1119c0: 0xffb10110  sd          $s1, 0x110($sp)
    ctx->pc = 0x1119c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 17));
    // 0x1119c4: 0x26622d50  addiu       $v0, $s3, 0x2D50
    ctx->pc = 0x1119c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 11600));
    // 0x1119c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1119c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1119cc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1119ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1119d0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1119d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1119d4: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1119d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1119d8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1119D8u;
    {
        const bool branch_taken_0x1119d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1119DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119D8u;
        // 0x1119dc: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1119d8) {
            ctx->pc = 0x1119F0u;
            goto label_1119f0;
        }
    }
    ctx->pc = 0x1119E0u;
    // 0x1119e0: 0xc0415c0  jal         func_105700
    ctx->pc = 0x1119E0u;
    SET_GPR_U32(ctx, 31, 0x1119E8u);
    ctx->pc = 0x105700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105700u, 0x1119E0u, 0x1119E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1119E8u;
label_1119e8:
    // 0x1119e8: 0x441001e  bgez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1119E8u;
    {
        const bool branch_taken_0x1119e8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1119ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1119E8u;
        // 0x1119ec: 0x3c020035  lui         $v0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1119e8) {
            ctx->pc = 0x111A64u;
            goto label_111a64;
        }
    }
    ctx->pc = 0x1119F0u;
label_1119f0:
    // 0x1119f0: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x1119f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1119f4: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x1119f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1119f8: 0x2073818  mult        $a3, $s0, $a3
    ctx->pc = 0x1119f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x1119fc: 0x72431818  mult1       $v1, $s2, $v1
    ctx->pc = 0x1119fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x111a00: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x111a00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x111a04: 0x26732d50  addiu       $s3, $s3, 0x2D50
    ctx->pc = 0x111a04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 11600));
    // 0x111a08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x111a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a0c: 0x2625001f  addiu       $a1, $s1, 0x1F
    ctx->pc = 0x111a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 31));
    // 0x111a10: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x111a10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x111a14: 0xe39021  addu        $s2, $a3, $v1
    ctx->pc = 0x111a14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x111a18: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x111a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x111a1c: 0x2721821  addu        $v1, $s3, $s2
    ctx->pc = 0x111a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x111a20: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x111a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x111a24: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x111a24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x111a28: 0xae260000  sw          $a2, 0x0($s1)
    ctx->pc = 0x111a28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
    // 0x111a2c: 0xc041716  jal         func_105C58
    ctx->pc = 0x111A2Cu;
    SET_GPR_U32(ctx, 31, 0x111A34u);
    ctx->pc = 0x111A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A2Cu;
    // 0x111a30: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x111A2Cu, 0x111A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A34u;
label_111a34:
    // 0x111a34: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x111a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x111a38: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x111a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x111a3c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x111a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x111a40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x111a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a44: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x111a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x111a48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x111a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111a4c: 0xc0415c8  jal         func_105720
    ctx->pc = 0x111A4Cu;
    SET_GPR_U32(ctx, 31, 0x111A54u);
    ctx->pc = 0x111A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A4Cu;
    // 0x111a50: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105720u, 0x111A4Cu, 0x111A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A54u;
label_111a54:
    // 0x111a54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x111a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111a58: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x111A58u;
    {
        const bool branch_taken_0x111a58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x111A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A58u;
        // 0x111a5c: 0x2721821  addu        $v1, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111a58) {
            ctx->pc = 0x111A80u;
            goto label_111a80;
        }
    }
    ctx->pc = 0x111A60u;
    // 0x111a60: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x111a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
label_111a64:
    // 0x111a64: 0x8c435254  lw          $v1, 0x5254($v0)
    ctx->pc = 0x111a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21076)));
    // 0x111a68: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x111A68u;
    {
        const bool branch_taken_0x111a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x111A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A68u;
        // 0x111a6c: 0x3c04003a  lui         $a0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111a68) {
            ctx->pc = 0x111A78u;
            goto label_111a78;
        }
    }
    ctx->pc = 0x111A70u;
    // 0x111a70: 0xc042012  jal         func_108048
    ctx->pc = 0x111A70u;
    SET_GPR_U32(ctx, 31, 0x111A78u);
    ctx->pc = 0x111A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111A70u;
    // 0x111a74: 0x24846dc8  addiu       $a0, $a0, 0x6DC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x111A70u, 0x111A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111A78u;
label_111a78:
    // 0x111a78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x111A78u;
    {
        const bool branch_taken_0x111a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x111A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A78u;
        // 0x111a7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111a78) {
            ctx->pc = 0x111A88u;
            goto label_111a88;
        }
    }
    ctx->pc = 0x111A80u;
label_111a80:
    // 0x111a80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x111a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x111a84: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x111a84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_111a88:
    // 0x111a88: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x111a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x111a8c: 0xdfb30130  ld          $s3, 0x130($sp)
    ctx->pc = 0x111a8cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x111a90: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x111a90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x111a94: 0xdfb10110  ld          $s1, 0x110($sp)
    ctx->pc = 0x111a94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x111a98: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x111a98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x111a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x111A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111A9Cu;
        // 0x111aa0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111AA4u;
    // 0x111aa4: 0x0  nop
    ctx->pc = 0x111aa4u;
    // NOP
    ctx->pc = 0x111aa8u;
}
