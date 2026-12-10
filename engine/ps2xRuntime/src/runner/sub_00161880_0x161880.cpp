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

// Function: sub_00161880
// Address: 0x161880 - 0x1619e0
void sub_00161880_0x161880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161880_0x161880");
#endif

    switch (ctx->pc) {
        case 0x1618e8u: goto label_1618e8;
        case 0x161920u: goto label_161920;
        case 0x161964u: goto label_161964;
        case 0x161978u: goto label_161978;
        case 0x1619b4u: goto label_1619b4;
        case 0x1619c0u: goto label_1619c0;
        case 0x1619c8u: goto label_1619c8;
        default: break;
    }

    ctx->pc = 0x161880u;

    // 0x161880: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x161880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x161884: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161888: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16188c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16188cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x161890: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x161890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161894: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x161894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x161898: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x161898u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16189c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16189cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1618a0: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1618A0u;
    {
        const bool branch_taken_0x1618a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1618A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618A0u;
        // 0x1618a4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1618a0) {
            ctx->pc = 0x1618D0u;
            goto label_1618d0;
        }
    }
    ctx->pc = 0x1618A8u;
    // 0x1618a8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1618a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1618ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1618acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1618b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1618b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1618b4: 0x2484ac10  addiu       $a0, $a0, -0x53F0
    ctx->pc = 0x1618b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945808));
    // 0x1618b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1618b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1618bc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1618bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1618c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1618c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1618c4: 0x8055a16  j           func_156858
    ctx->pc = 0x1618C4u;
    ctx->pc = 0x1618C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1618C4u;
    // 0x1618c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x1618CCu;
    // 0x1618cc: 0x0  nop
    ctx->pc = 0x1618ccu;
    // NOP
label_1618d0:
    // 0x1618d0: 0x820300ad  lb          $v1, 0xAD($s0)
    ctx->pc = 0x1618d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 173)));
    // 0x1618d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1618d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1618d8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1618D8u;
    {
        const bool branch_taken_0x1618d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1618DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618D8u;
        // 0x1618dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1618d8) {
            ctx->pc = 0x1618FCu;
            goto label_1618fc;
        }
    }
    ctx->pc = 0x1618E0u;
    // 0x1618e0: 0xc0577f0  jal         func_15DFC0
    ctx->pc = 0x1618E0u;
    SET_GPR_U32(ctx, 31, 0x1618E8u);
    ctx->pc = 0x1618E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1618E0u;
    // 0x1618e4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DFC0u, 0x1618E0u, 0x1618E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1618E8u;
label_1618e8:
    // 0x1618e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1618e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1618ec: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x1618ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x1618f0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1618F0u;
    {
        const bool branch_taken_0x1618f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1618F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618F0u;
        // 0x1618f4: 0x3c030036  lui         $v1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1618f0) {
            ctx->pc = 0x161900u;
            goto label_161900;
        }
    }
    ctx->pc = 0x1618F8u;
    // 0x1618f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1618f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1618fc:
    // 0x1618fc: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1618fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
label_161900:
    // 0x161900: 0x8c62d3d0  lw          $v0, -0x2C30($v1)
    ctx->pc = 0x161900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955984)));
    // 0x161904: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x161904u;
    {
        const bool branch_taken_0x161904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161904u;
        // 0x161908: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161904) {
            ctx->pc = 0x16193Cu;
            goto label_16193c;
        }
    }
    ctx->pc = 0x16190Cu;
    // 0x16190c: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x16190cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x161910: 0x5662000a  bnel        $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x161910u;
    {
        const bool branch_taken_0x161910 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x161910) {
            ctx->pc = 0x161914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161910u;
            // 0x161914: 0x2713021  addu        $a2, $s3, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16193Cu;
            goto label_16193c;
        }
    }
    ctx->pc = 0x161918u;
    // 0x161918: 0xc057786  jal         func_15DE18
    ctx->pc = 0x161918u;
    SET_GPR_U32(ctx, 31, 0x161920u);
    ctx->pc = 0x16191Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161918u;
    // 0x16191c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE18u, 0x161918u, 0x161920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161920u;
label_161920:
    // 0x161920: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x161920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x161924: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x161924u;
    {
        const bool branch_taken_0x161924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x161924) {
            ctx->pc = 0x161928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161924u;
            // 0x161928: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161938u;
            goto label_161938;
        }
    }
    ctx->pc = 0x16192Cu;
    // 0x16192c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x16192cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x161930: 0x2406fff1  addiu       $a2, $zero, -0xF
    ctx->pc = 0x161930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
    // 0x161934: 0x52300b  movn        $a2, $v0, $s2
    ctx->pc = 0x161934u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_161938:
    // 0x161938: 0xd13021  addu        $a2, $a2, $s1
    ctx->pc = 0x161938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
label_16193c:
    // 0x16193c: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x16193cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x161940: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x161940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x161944: 0xa4530042  sh          $s3, 0x42($v0)
    ctx->pc = 0x161944u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 66), (uint16_t)GPR_U32(ctx, 19));
    // 0x161948: 0x82030003  lb          $v1, 0x3($s0)
    ctx->pc = 0x161948u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x16194c: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x16194cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x161950: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x161950u;
    {
        const bool branch_taken_0x161950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x161954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161950u;
        // 0x161954: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161950) {
            ctx->pc = 0x161970u;
            goto label_161970;
        }
    }
    ctx->pc = 0x161958u;
    // 0x161958: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x161958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16195c: 0xc057234  jal         func_15C8D0
    ctx->pc = 0x16195Cu;
    SET_GPR_U32(ctx, 31, 0x161964u);
    ctx->pc = 0x161960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16195Cu;
    // 0x161960: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C8D0u, 0x16195Cu, 0x161964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161964u;
label_161964:
    // 0x161964: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x161964u;
    {
        const bool branch_taken_0x161964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161964u;
        // 0x161968: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161964) {
            ctx->pc = 0x16197Cu;
            goto label_16197c;
        }
    }
    ctx->pc = 0x16196Cu;
    // 0x16196c: 0x0  nop
    ctx->pc = 0x16196cu;
    // NOP
label_161970:
    // 0x161970: 0xc055a16  jal         func_156858
    ctx->pc = 0x161970u;
    SET_GPR_U32(ctx, 31, 0x161978u);
    ctx->pc = 0x161974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161970u;
    // 0x161974: 0x2484ac40  addiu       $a0, $a0, -0x53C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x161970u, 0x161978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161978u;
label_161978:
    // 0x161978: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161978u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16197c:
    // 0x16197c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16197cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161980: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x161980u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161984: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x161984u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x161988: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x161988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16198c: 0x3e00008  jr          $ra
    ctx->pc = 0x16198Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16198Cu;
        // 0x161990: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16198Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161994u;
    // 0x161994: 0x0  nop
    ctx->pc = 0x161994u;
    // NOP
    // 0x161998: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16199c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16199cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1619a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1619a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1619a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1619a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1619a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1619a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1619ac: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1619ACu;
    SET_GPR_U32(ctx, 31, 0x1619B4u);
    ctx->pc = 0x1619B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1619ACu;
    // 0x1619b0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1619ACu, 0x1619B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1619B4u;
label_1619b4:
    // 0x1619b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1619b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1619b8: 0xc058678  jal         func_1619E0
    ctx->pc = 0x1619B8u;
    SET_GPR_U32(ctx, 31, 0x1619C0u);
    ctx->pc = 0x1619BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1619B8u;
    // 0x1619bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1619E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1619E0u, 0x1619B8u, 0x1619C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1619C0u;
label_1619c0:
    // 0x1619c0: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x1619C0u;
    SET_GPR_U32(ctx, 31, 0x1619C8u);
    ctx->pc = 0x1619C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1619C0u;
    // 0x1619c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x1619C0u, 0x1619C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1619C8u;
label_1619c8:
    // 0x1619c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1619c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1619cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1619ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1619d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1619d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1619d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1619d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1619d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1619D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1619DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619D8u;
        // 0x1619dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1619D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1619E0u;
}
