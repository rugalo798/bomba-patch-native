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

// Function: sub_00172158
// Address: 0x172158 - 0x172238
void sub_00172158_0x172158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172158_0x172158");
#endif

    switch (ctx->pc) {
        case 0x172158u: goto label_172158;
        case 0x17215cu: goto label_17215c;
        case 0x172160u: goto label_172160;
        case 0x172164u: goto label_172164;
        case 0x172168u: goto label_172168;
        case 0x17216cu: goto label_17216c;
        case 0x172170u: goto label_172170;
        case 0x172174u: goto label_172174;
        case 0x172178u: goto label_172178;
        case 0x17217cu: goto label_17217c;
        case 0x172180u: goto label_172180;
        case 0x172184u: goto label_172184;
        case 0x172188u: goto label_172188;
        case 0x17218cu: goto label_17218c;
        case 0x172190u: goto label_172190;
        case 0x172194u: goto label_172194;
        case 0x172198u: goto label_172198;
        case 0x17219cu: goto label_17219c;
        case 0x1721a0u: goto label_1721a0;
        case 0x1721a4u: goto label_1721a4;
        case 0x1721a8u: goto label_1721a8;
        case 0x1721acu: goto label_1721ac;
        case 0x1721b0u: goto label_1721b0;
        case 0x1721b4u: goto label_1721b4;
        case 0x1721b8u: goto label_1721b8;
        case 0x1721bcu: goto label_1721bc;
        case 0x1721c0u: goto label_1721c0;
        case 0x1721c4u: goto label_1721c4;
        case 0x1721c8u: goto label_1721c8;
        case 0x1721ccu: goto label_1721cc;
        case 0x1721d0u: goto label_1721d0;
        case 0x1721d4u: goto label_1721d4;
        case 0x1721d8u: goto label_1721d8;
        case 0x1721dcu: goto label_1721dc;
        case 0x1721e0u: goto label_1721e0;
        case 0x1721e4u: goto label_1721e4;
        case 0x1721e8u: goto label_1721e8;
        case 0x1721ecu: goto label_1721ec;
        case 0x1721f0u: goto label_1721f0;
        case 0x1721f4u: goto label_1721f4;
        case 0x1721f8u: goto label_1721f8;
        case 0x1721fcu: goto label_1721fc;
        case 0x172200u: goto label_172200;
        case 0x172204u: goto label_172204;
        case 0x172208u: goto label_172208;
        case 0x17220cu: goto label_17220c;
        case 0x172210u: goto label_172210;
        case 0x172214u: goto label_172214;
        case 0x172218u: goto label_172218;
        case 0x17221cu: goto label_17221c;
        case 0x172220u: goto label_172220;
        case 0x172224u: goto label_172224;
        case 0x172228u: goto label_172228;
        case 0x17222cu: goto label_17222c;
        case 0x172230u: goto label_172230;
        case 0x172234u: goto label_172234;
        default: break;
    }

    ctx->pc = 0x172158u;

label_172158:
    // 0x172158: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x172158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_17215c:
    // 0x17215c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x17215cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_172160:
    // 0x172160: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x172160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_172164:
    // 0x172164: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x172164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_172168:
    // 0x172168: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x172168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_17216c:
    // 0x17216c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17216cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_172170:
    // 0x172170: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_172174:
    if (ctx->pc == 0x172174u) {
        ctx->pc = 0x172174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172170u;
        // 0x172174: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172178u;
        goto label_172178;
    }
    ctx->pc = 0x172170u;
    {
        const bool branch_taken_0x172170 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x172174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172170u;
        // 0x172174: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172170) {
            ctx->pc = 0x172190u;
            goto label_172190;
        }
    }
    ctx->pc = 0x172178u;
label_172178:
    // 0x172178: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x172178u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_17217c:
    // 0x17217c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x17217cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_172180:
    // 0x172180: 0x2484e3c0  addiu       $a0, $a0, -0x1C40
    ctx->pc = 0x172180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960064));
label_172184:
    // 0x172184: 0x10000009  b           . + 4 + (0x9 << 2)
label_172188:
    if (ctx->pc == 0x172188u) {
        ctx->pc = 0x172188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172184u;
        // 0x172188: 0x24a5e2b0  addiu       $a1, $a1, -0x1D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17218Cu;
        goto label_17218c;
    }
    ctx->pc = 0x172184u;
    {
        const bool branch_taken_0x172184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x172188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172184u;
        // 0x172188: 0x24a5e2b0  addiu       $a1, $a1, -0x1D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172184) {
            ctx->pc = 0x1721ACu;
            goto label_1721ac;
        }
    }
    ctx->pc = 0x17218Cu;
label_17218c:
    // 0x17218c: 0x0  nop
    ctx->pc = 0x17218cu;
    // NOP
label_172190:
    // 0x172190: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x172190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_172194:
    // 0x172194: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_172198:
    if (ctx->pc == 0x172198u) {
        ctx->pc = 0x17219Cu;
        goto label_17219c;
    }
    ctx->pc = 0x172194u;
    {
        const bool branch_taken_0x172194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x172194) {
            ctx->pc = 0x1721C0u;
            goto label_1721c0;
        }
    }
    ctx->pc = 0x17219Cu;
label_17219c:
    // 0x17219c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17219cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1721a0:
    // 0x1721a0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1721a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_1721a4:
    // 0x1721a4: 0x2484e3d0  addiu       $a0, $a0, -0x1C30
    ctx->pc = 0x1721a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960080));
label_1721a8:
    // 0x1721a8: 0x24a5e2e0  addiu       $a1, $a1, -0x1D20
    ctx->pc = 0x1721a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959840));
label_1721ac:
    // 0x1721ac: 0xc05c610  jal         func_171840
label_1721b0:
    if (ctx->pc == 0x1721B0u) {
        ctx->pc = 0x1721B4u;
        goto label_1721b4;
    }
    ctx->pc = 0x1721ACu;
    SET_GPR_U32(ctx, 31, 0x1721B4u);
    ctx->pc = 0x171840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171840u, 0x1721ACu, 0x1721B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1721B4u;
label_1721b4:
    // 0x1721b4: 0x10000016  b           . + 4 + (0x16 << 2)
label_1721b8:
    if (ctx->pc == 0x1721B8u) {
        ctx->pc = 0x1721B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721B4u;
        // 0x1721b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1721BCu;
        goto label_1721bc;
    }
    ctx->pc = 0x1721B4u;
    {
        const bool branch_taken_0x1721b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1721B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721B4u;
        // 0x1721b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1721b4) {
            ctx->pc = 0x172210u;
            goto label_172210;
        }
    }
    ctx->pc = 0x1721BCu;
label_1721bc:
    // 0x1721bc: 0x0  nop
    ctx->pc = 0x1721bcu;
    // NOP
label_1721c0:
    // 0x1721c0: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
label_1721c4:
    if (ctx->pc == 0x1721C4u) {
        ctx->pc = 0x1721C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721C0u;
        // 0x1721c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1721C8u;
        goto label_1721c8;
    }
    ctx->pc = 0x1721C0u;
    {
        const bool branch_taken_0x1721c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1721C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721C0u;
        // 0x1721c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1721c0) {
            ctx->pc = 0x172204u;
            goto label_172204;
        }
    }
    ctx->pc = 0x1721C8u;
label_1721c8:
    // 0x1721c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1721c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1721cc:
    // 0x1721cc: 0x54a20008  bnel        $a1, $v0, . + 4 + (0x8 << 2)
label_1721d0:
    if (ctx->pc == 0x1721D0u) {
        ctx->pc = 0x1721D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721CCu;
        // 0x1721d0: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1721D4u;
        goto label_1721d4;
    }
    ctx->pc = 0x1721CCu;
    {
        const bool branch_taken_0x1721cc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1721cc) {
            ctx->pc = 0x1721D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1721CCu;
            // 0x1721d0: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1721F0u;
            goto label_1721f0;
        }
    }
    ctx->pc = 0x1721D4u;
label_1721d4:
    // 0x1721d4: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1721d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1721d8:
    // 0x1721d8: 0x91102a  slt         $v0, $a0, $s1
    ctx->pc = 0x1721d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_1721dc:
    // 0x1721dc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1721e0:
    if (ctx->pc == 0x1721E0u) {
        ctx->pc = 0x1721E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721DCu;
        // 0x1721e0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1721E4u;
        goto label_1721e4;
    }
    ctx->pc = 0x1721DCu;
    {
        const bool branch_taken_0x1721dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1721E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721DCu;
        // 0x1721e0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1721dc) {
            ctx->pc = 0x172204u;
            goto label_172204;
        }
    }
    ctx->pc = 0x1721E4u;
label_1721e4:
    // 0x1721e4: 0x10000007  b           . + 4 + (0x7 << 2)
label_1721e8:
    if (ctx->pc == 0x1721E8u) {
        ctx->pc = 0x1721E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721E4u;
        // 0x1721e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1721ECu;
        goto label_1721ec;
    }
    ctx->pc = 0x1721E4u;
    {
        const bool branch_taken_0x1721e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1721E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721E4u;
        // 0x1721e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1721e4) {
            ctx->pc = 0x172204u;
            goto label_172204;
        }
    }
    ctx->pc = 0x1721ECu;
label_1721ec:
    // 0x1721ec: 0x0  nop
    ctx->pc = 0x1721ecu;
    // NOP
label_1721f0:
    // 0x1721f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1721f4:
    if (ctx->pc == 0x1721F4u) {
        ctx->pc = 0x1721F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721F0u;
        // 0x1721f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1721F8u;
        goto label_1721f8;
    }
    ctx->pc = 0x1721F0u;
    {
        const bool branch_taken_0x1721f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1721F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721F0u;
        // 0x1721f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1721f0) {
            ctx->pc = 0x172204u;
            goto label_172204;
        }
    }
    ctx->pc = 0x1721F8u;
label_1721f8:
    // 0x1721f8: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x1721f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_1721fc:
    // 0x1721fc: 0x40f809  jalr        $v0
label_172200:
    if (ctx->pc == 0x172200u) {
        ctx->pc = 0x172200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721FCu;
        // 0x172200: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172204u;
        goto label_172204;
    }
    ctx->pc = 0x1721FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x172204u);
        ctx->pc = 0x172200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1721FCu;
        // 0x172200: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1721FCu, 0x172204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x172204u;
label_172204:
    // 0x172204: 0x2111026  xor         $v0, $s0, $s1
    ctx->pc = 0x172204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 17));
label_172208:
    // 0x172208: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x172208u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_17220c:
    // 0x17220c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x17220cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_172210:
    // 0x172210: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172210u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172214:
    // 0x172214: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172214u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_172218:
    // 0x172218: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x172218u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_17221c:
    // 0x17221c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17221cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_172220:
    // 0x172220: 0x3e00008  jr          $ra
label_172224:
    if (ctx->pc == 0x172224u) {
        ctx->pc = 0x172224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172220u;
        // 0x172224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172228u;
        goto label_172228;
    }
    ctx->pc = 0x172220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172220u;
        // 0x172224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172228u;
label_172228:
    // 0x172228: 0x3e00008  jr          $ra
label_17222c:
    if (ctx->pc == 0x17222Cu) {
        ctx->pc = 0x17222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172228u;
        // 0x17222c: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172230u;
        goto label_172230;
    }
    ctx->pc = 0x172228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172228u;
        // 0x17222c: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172230u;
label_172230:
    // 0x172230: 0x3e00008  jr          $ra
label_172234:
    if (ctx->pc == 0x172234u) {
        ctx->pc = 0x172234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172230u;
        // 0x172234: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x172238u;
        goto label_fallthrough_0x172230;
    }
    ctx->pc = 0x172230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172230u;
        // 0x172234: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x172230:
    ctx->pc = 0x172238u;
}
